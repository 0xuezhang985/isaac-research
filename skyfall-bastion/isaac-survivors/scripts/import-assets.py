"""Copy selected verified Isaac assets; preserve source bytes and original ANM2 timelines.
The game runtime reads only the generated local files, never the Steam installation.
"""
from pathlib import Path
import hashlib
import json
import struct
import xml.etree.ElementTree as ET

OUT = Path(__file__).resolve().parents[1]
SOURCE = Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack')
# Explicit demo selection, NOT a claim about the original engine's mount priority.
ROOTS = [SOURCE/'afterbirthp/resources', SOURCE/'afterbirth/resources', SOURCE/'graphics/resources']
RECORDS = {}


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def resolve(relative):
    for root in ROOTS:
        p = root/relative
        if p.is_file(): return p
    raise FileNotFoundError(relative)


def copy(path):
    key = str(path.relative_to(SOURCE)).replace('\\', '/')
    name = sha(path)[:12] + '-' + path.name.lower().replace(' ', '_')
    target = OUT/'assets'/name
    target.write_bytes(path.read_bytes())
    assert sha(target) == sha(path)
    RECORDS[key] = {'source':key, 'output':'assets/'+name, 'bytes':path.stat().st_size, 'sha256':sha(path)}
    return 'assets/'+name


def attrs(node):
    result = {}
    for key,value in node.attrib.items():
        if value.lower() in ('true','false'): result[key] = value.lower() == 'true'
        else:
            try: result[key] = float(value)
            except ValueError: result[key] = value
    return result


def actor(relative):
    path = resolve('gfx/'+relative)
    root = ET.parse(path).getroot()
    sheets = {}
    for s in root.findall('./Content/Spritesheets/Spritesheet'):
        rel = s.get('Path').replace('\\','/')
        candidates = [path.parent/rel]
        candidates += [r/'gfx'/rel for r in ROOTS]
        candidates += [r/'gfx'/Path(relative).parent/rel for r in ROOTS]
        source = next((c for c in candidates if c.is_file()), None)
        if source is None: raise FileNotFoundError((relative,rel))
        sheets[s.get('Id')] = copy(source)
    animations = {}
    for a in root.findall('./Animations/Animation'):
        animations[a.get('Name')] = {
            'length':int(a.get('FrameNum')), 'loop':a.get('Loop','false').lower()=='true',
            'root':[attrs(f) for f in a.findall('./RootAnimation/Frame')],
            'layers':[{'id':l.get('LayerId'),'visible':l.get('Visible','true').lower()!='false',
                       'frames':[attrs(f) for f in l.findall('Frame')]}
                      for l in a.findall('./LayerAnimations/LayerAnimation')],
            'events':[attrs(f) for f in a.findall('./Triggers/Trigger')],
        }
    info = root.find('Info')
    fps = info.get('Fps') if info is not None else None
    return {'source':str(path.relative_to(SOURCE)).replace('\\','/'), 'sha256':sha(path),
            'fps':int(fps or 30), 'fpsSource':'declared' if fps else 'demo-default', 'sheets':sheets,
            'layers':{l.get('Id'):l.attrib for l in root.findall('./Content/Layers/Layer')},
            'eventNames':{e.get('Id'):e.get('Name') for e in root.findall('./Content/Events/Event')},
            'animations':animations}


def bmfont(relative, keep=None):
    """Parse a binary BMFont v3 file. Pages are copied byte-for-byte; `keep` limits the glyph table only."""
    path = resolve('font/'+relative)
    data = path.read_bytes(); pos = 4
    assert data[:4] == b'BMF\x03', relative
    font = {'source':str(path.relative_to(SOURCE)).replace('\\','/'), 'sha256':sha(path), 'chars':{}, 'kerning':{}}
    while pos < len(data):
        kind, size = data[pos], struct.unpack_from('<I', data, pos+1)[0]
        body = data[pos+5:pos+5+size]; pos += 5+size
        if kind == 1: font['face'] = body[14:].split(b'\0')[0].decode('latin-1'); font['size'] = struct.unpack_from('<h', body)[0]
        elif kind == 2: font['lineHeight'], font['base'] = struct.unpack_from('<HH', body)
        elif kind == 3: names = [n.decode('latin-1') for n in body.split(b'\0') if n]
        elif kind == 4:
            for i in range(0, len(body), 20):
                code, x, y, w, h, xo, yo, xa, page, _ = struct.unpack_from('<IHHHHhhhBB', body, i)
                if keep is None or code in keep: font['chars'][str(code)] = [x, y, w, h, xo, yo, xa, page]
        elif kind == 5:
            for i in range(0, len(body), 10):
                a, b, amount = struct.unpack_from('<IIh', body, i)
                if amount and (keep is None or a in keep and b in keep): font['kerning'][f'{a},{b}'] = amount
    font['glyphsInSource'] = None if keep is None else len(font['chars'])
    # Page names in the .fnt differ in case from the files; take the real file name.
    font['pages'] = [copy(next(p for p in path.parent.iterdir() if p.name.lower() == n.lower())) for n in names]
    return font


def read_rooms(path):
    data=path.read_bytes(); pos=0
    def read(fmt):
        nonlocal pos
        size=struct.calcsize('<'+fmt); result=struct.unpack_from('<'+fmt,data,pos);pos+=size;return result
    assert data[:4]==b'STB1';pos=4
    result=[]
    for i in range(read('I')[0]):
        typ,var,sub,difficulty,n=read('IIIBH')
        name=data[pos:pos+n].decode('utf-8');pos+=n
        weight,w,h,shape,nd,ns=read('fBBBBH')
        doors=[read('hhB') for _ in range(nd)];spawns=[]
        for _ in range(ns):
            x,y,ne=read('hhB'); entities=[read('HHHf') for _ in range(ne)]
            spawns.append({'x':x,'y':y,'entities':entities})
        result.append({'index':i,'name':name,'type':typ,'variant':var,'width':w,'height':h,
                       'shape':shape,'doors':doors,'spawns':spawns})
    assert pos==len(data)
    return result


def main():
    definitions={
        'famLittleChad':'003.022_Little C.H.A.D..anm2','famTheRelic':'003.023_The Relic.anm2',
        'famGuardianAngel':'003.032_Guardian Angel.anm2','famForeverAlone':'003.030_Forever Alone.anm2','famBigFan':'003.279_BigFan.anm2','famFriendZone':'003.084_Friend Zone.anm2',
        'famDistantAdmiration':'003.031_Distant Admiration.anm2','player':'001.000_player.anm2','gaper':'010.001_gaper.anm2','fly':'013.000_fly.anm2',
        'pooter':'014.000_pooter.anm2','clotty':'015.000_clotty.anm2','hopper':'029.000_hopper.anm2','pon':'840.000_pon.anm2','stickyLeaper':'034.001_sticky leaper.anm2',
        'horf':'012.000_horf.anm2','soyCreep':'240.001_soi creep.anm2','theThing':'304.000_TheThing.anm2','flyTrap':'873.000_fly trap.anm2','dump':'876.000_dump.anm2','level2Fly':'213.000_Level2Fly.anm2','nerveEnding':'231.000_NerveEnding.anm2','fullFly':'249.000_Full Fly.anm2','darkBall':'404.001_DarkBall.anm2','blackGlobinsHead':'279.000_Black Globins Head.anm2','babyLongLegs':'205.000_Baby Long Legs.anm2','crazyLongLegs':'206.000_Crazy Long Legs.anm2','smallCrazyLongLegs':'206.001_Small Crazy Long Legs.anm2','brain':'032.000_Brain.anm2','maggot':'021.000_Maggot.anm2','cloggy':'872.000_residuum.anm2','myShadow':'023.000.001_My Shadow.anm2','necro':'828.000_necro.anm2','floast':'859.000_floating host.anm2','psychicHorf':'248.000_Psychic Horf.anm2','spitty':'031.000_Spity.anm2','charger':'023.000_charger.anm2','dankCharger':'023.002_Dank Charger.anm2','host':'027.000_host.anm2','redHost':'027.001_Red Host.anm2','chub':'028.000_chub.anm2',
        'boomFly':'025.000_boom fly.anm2',
        'attackFly':'018.000_attack fly.anm2','frowningGaper':'010.000_frowning gaper.anm2',
        'clot':'015.001_clot.anm2','leaper':'034.000_leaper.anm2','superPooter':'014.001_super pooter.anm2',
        'flamingHopper':'054.000_flaming hopper.anm2','grilledClotty':'015.003_grilled clotty.anm2','spider':'085.000_spider.anm2','egg':'003.124_mystery egg.anm2',
        'bony':'227.000_boney.anm2','megaClotty':'282.000_megaclotty.anm2','rageCreep':'241.000_rage creep.anm2',
        'bigSpider':'094.000_big spider.anm2','tickingSpider':'250.000_ticking spider.anm2','migraine':'869.000_migraine.anm2','coalSpider':'818.002_coal spider 1.anm2',
        'swarmSpider':'884.000_swarm spider.anm2','tintedSpider':'818.001_tinted rock spider 1.anm2','splitRageCreep':'241.001_split rage creep.anm2',
        'trite':'029.001_trite.anm2','rockSpider':'818.000_rock spider 1.anm2','blackBony':'277.000_black boney.anm2',
        'iBlob':'015.002_i.blob.anm2','level2Spider':'214.000_level2spider.anm2','eggy':'029.002_eggy.anm2',
        'flamingGaper':'010.002_flaminggaper.anm2','rottenGaper':'010.003_rotten gaper.anm2','holyBony':'227.001_holy bony.anm2',
        'taintedHopper':'029.003_ultra hopper.anm2','wallCreep':'240.000_wall creep.anm2',
        'wrath':'048.000_wrath.anm2','maw':'026.000_maw.anm2','eye':'060.000_Eye.anm2','lilHaunt':'260.010_Lil Haunt.anm2','bishop':'805.000_bishop.anm2','level2Horf':'850.001_level 2 horf.anm2','stoneGrimace':'042.000_Stone Grimace.anm2','vomitGrimace':'042.001_Vomit Grimace.anm2','tripleGrimace':'042.002_Triple Grimace.anm2','bombGrimace':'809.000_bomb grimace.anm2','boil':'030.000_Boil.anm2','gut':'030.001_Gut.anm2','sack':'030.002_Sack.anm2','blueBoil':'298.000_Blue Boil.anm2','blindCreep':'242.000_Blind Creep.anm2','ragCreep':'240.002_rag creep.anm2','psychicMaw':'026.002_Psychic Maw.anm2','redMaw':'026.001_red maw.anm2','blackMaw':'225.000_black maw.anm2',
        # Gaper-walk family (Head+WalkHori+WalkVert): planned as one batch, not one enemy at a time.
        'skinny':'226.000_Skinny.anm2','rotty':'226.001_Rotty.anm2','nulls':'252.000_Nulls.anm2',
        'wraith':'807.000_wraith.anm2','level2Gaper':'850.000_level 2 gaper.anm2',
        # Appear+Fly family (0.54.0): one flying behaviour, six variants.
        'sucker':'061.000_Sucker.anm2','spit':'061.001_Spit.anm2','soulSucker':'061.002_soul sucker.anm2',
        'moter':'080.000_Moter.anm2','ink':'061.003_ink.anm2','taintedSucker':'061.007_ultra sucker.anm2',
        # Appear+Die+Fly family (0.55.0).
        'ringFly':'222.000_Ring Fly.anm2','dartFly':'256.000_DartFly.anm2','swarm':'281.000_Swarm.anm2',
        'hushFly':'296.000_Hush Fly.anm2','armyFly':'868.000_army fly.anm2',
        # Familiar actors (0.63.0): entity 3 variants; they carry Idle/Shoot side sets.
        'famMaggy':'003.007_sister maggy.anm2','famBobby':'003.001_brother bobby.anm2',
        'famLittleSteven':'003.005_little steve.anm2','famLittleGish':'003.004_little gish.anm2',
        'famDemonBaby':'003.002_demon baby.anm2','mrRedMawBody':'035.002_mr. red maw body.anm2','mrMawBody':'035.000_mr. maw body.anm2','mrMineNeck':'311.010_mr. mine neck.anm2','mrMawNeck':'035.010_mr. maw neck.anm2','mrRedMawHead':'035.003_mr. red maw head.anm2','mrMawHead':'035.001_mr. maw head.anm2','ultraSubHorf':'812.001_ultra sub horf.anm2','subHorf':'812.000_sub horf.anm2','mamaGuts':'057.001_mama guts.anm2','membrain':'057.000_membrain.anm2','mask':'093.000_mask.anm2','deathScythe':'066.010_death scythe.anm2','umbilicalCord':'079.020_umbilical cord.anm2','lump':'056.000_lump.anm2','codWorm':'220.000_cod worm.anm2','scarredGuts':'040.001_scarred guts.anm2','guts':'040.000_guts.anm2','guttedFattyEye':'831.010_gutted fatty eye.anm2','guttedFatty':'831.000_gutted fatty.anm2','ultraFaceless':'827.001_ultra faceless.anm2','ultraMulligan':'022.003_ultra mulligan.anm2','halfHeartR':'092.001_half heart r.anm2','halfHeartL':'092.001_half heart l.anm2','wallHugger':'218.000_wall hugger.anm2','slide':'044.001_slide.anm2','poky':'044.000_poky.anm2','holyLeech':'055.002_holy leech.anm2','kamikazeLeech':'055.001_kamikaze leech.anm2','leech':'055.000_leech.anm2','ultraDeathHead':'951.042_ultra death head.anm2','ultraPestilenceFlyBall':'951.023_ultra pestilence fly ball.anm2','ultraPestilenceFly':'951.021_ultra pestilence fly.anm2','ultraFamineFly':'951.011_ultra famine fly.anm2','beastSoul':'951.003_beast soul.anm2','sirenSkull':'904.001_siren skull.anm2','visagePlasma':'903.020_visage plasma.anm2','visageChain':'903.010_visage chain.anm2','ballAndChain':'893.000_ball and chain.anm2','cultist':'885.000_cultist.anm2','babyBegotten':'883.000_baby begotten.anm2','pasty':'881.001_pasty.anm2','needle':'881.000_needle.anm2','pootMine':'875.000_poot mine.anm2','waterBuoy':'871.000_water buoy.anm2','mockulus':'864.000_mockulus.anm2','pustule':'861.000_pustule.anm2','unborn':'860.000_unborn.anm2','gasbag':'856.000_gasbag.anm2','spikeball':'852.000_spikeball.anm2','henry':'837.000_henry.anm2','peeperFattyEye':'835.010_peeper fatty eye.anm2','candler':'833.000_candler.anm2','guttedFattyGuts':'831.020_gutted fatty guts.anm2','hardy':'826.000_hardy.anm2','kineti':'816.001_kineti.anm2','polty':'816.000_polty.anm2','fissure':'815.000_fissure.anm2','quakegrimaceDown':'804.000_quakegrimace_down.anm2','quakegrimaceRight':'804.000_quakegrimace_right.anm2','quakegrimaceUp':'804.000_quakegrimace_up.anm2','quakegrimaceLeft':'804.000_quakegrimace_left.anm2','lilPortal':'306.001_lil portal.anm2','redskull':'212.004_redskull.anm2','brimstoneDeathHead':'212.003_brimstone death head.anm2','cursedDeathHead':'212.002_cursed death head.anm2','mamaFly':'061.004_mama fly.anm2','coal3':'818.002_coal 3.anm2','coal2':'818.002_coal 2.anm2','coal1':'818.002_coal 1.anm2','holyEye':'060.002_holy eye.anm2','movablePurpleFireplace':'033.013_movable purple fireplace.anm2','movableBlueFireplace':'033.012_movable blue fireplace.anm2','movableFireplace':'033.010_movable fireplace.anm2','purpleball':'409.001_purpleball.anm2','mrMine':'311.000_mr. mine.anm2','leperFlesh':'310.001_leper flesh.anm2','fistuloid':'308.000_fistuloid.anm2','tarBoy':'307.000_tar boy.anm2','portal':'306.000_portal.anm2','cornmine':'295.000_cornmine.anm2','dukie':'288.000_dukie.anm2','fleshdeathshead':'286.000_fleshdeathshead.anm2','brokenGapingmaw':'236.000_broken gapingmaw.anm2','gapingmaw':'235.000_gapingmaw.anm2','nerveending2':'231.001_nerveending2.anm2','dankSquirt':'220.001_dank squirt.anm2','squirt':'220.000_squirt.anm2','dankDeathshead':'212.001_dank deathshead.anm2','deathshead':'212.000_deathshead.anm2','swarmer':'091.000_swarmer.anm2','hardHost':'027.003_hard host.anm2','ultraPooter':'014.002_ultra pooter.anm2','eternalFly':'096.000_eternal fly.anm2','shady':'888.000_shady.anm2','cohort':'857.000_cohort.anm2','ultraMole':'829.001_ultra mole.anm2','mazeRoamer1':'890.000_maze roamer 1.anm2','clicketyClack':'889.000_clickety clack.anm2','fetalDemon':'886.001_fetal demon.anm2','visFatty':'886.000_vis fatty.anm2','bloaty':'879.000_bloaty.anm2','buttSlicker':'878.000_butt_slicker.anm2','dumpHead':'876.001_dump head.anm2','bigCorn':'216.003_big corn.anm2','gasDwarf':'874.000_gas dwarf.anm2','floater':'870.000_floater.anm2','evis':'865.000_evis.anm2','morningstar2':'863.000_morningstar 2.anm2','morningstar':'863.000_morningstar.anm2','elleech':'855.001_elleech.anm2','level2Charger':'855.000_level 2 charger.anm2','smallMaggot':'853.000_small maggot.anm2','level2Gusher':'850.002_level 2 gusher.anm2','foreigner':'843.001_foreigner.anm2','canary':'843.000_canary.anm2','nightwatch':'842.000_nightwatch.anm2','quadRevenant':'841.001_quad revenant.anm2','revenant':'841.000_revenant.anm2','strifer':'839.000_strifer.anm2','visVersa':'836.000_vis versa.anm2','peeperFatty':'835.000_peeper fatty.anm2','lunatic':'834.002_lunatic.anm2','snapper':'834.001_snapper.anm2','whipper':'834.000_whipper.anm2','fanatic':'832.001_fanatic.anm2','exorcist':'832.000_exorcist.anm2','bigBone':'830.010_big bone.anm2','faceless':'827.000_faceless.anm2','bouncer':'822.000_bouncer.anm2','blaster':'821.000_blaster.anm2','coalBoy':'820.001_coal boy.anm2','danny':'820.000_danny.anm2','mullighoul':'817.001_mullighoul.anm2','prey':'817.000_prey.anm2','strider':'814.000_strider.anm2','blurb':'813.000_blurb.anm2','deepGaper04':'811.000_deep gaper04.anm2','deepGaper03':'811.000_deep gaper03.anm2','deepGaper02':'811.000_deep gaper02.anm2','deepGaper01':'811.000_deep gaper01.anm2','deepGaper':'811.000_deep gaper.anm2','crackle':'087.001_crackle.anm2','leper4':'310.000_leper_4.anm2','leper3':'310.000_leper_3.anm2','leperTwo':'310.000_leper_2.anm2','angelicBabySmall':'038.001_angelic baby (small).anm2','ultraSpitty':'031.001_ultra spitty.anm2','cursedGlobin':'024.003_cursed globin.anm2','carrionPrincess':'023.003_carrion princess.anm2','holyMulligan':'022.002_holy mulligan.anm2','ragmega':'409.000_ragmega.anm2','leper':'310.000_leper.anm2','stoney':'302.000_stoney.anm2','poisonmind':'301.000_poisonmind.anm2','cyclopia':'284.000_cyclopia.anm2','blackGlobinsBody':'280.000_black globins body.anm2','blackGlobin':'278.000_black globin.anm2','imp':'259.000_imp.anm2','begotten':'251.000_begotten.anm2','conjoinedSpitty':'243.000_conjoined spitty.anm2','grub':'239.000_grub.anm2','homunculus':'228.000_homunculus.anm2','crispy':'226.002_crispy.anm2','brownieCorn':'216.002_browniecorn.anm2','corn':'216.001_corn.anm2','dip':'216.000_dip.anm2','halfSack':'210.000_half sack.anm2','flamingFatty':'207.002_flamingfatty.anm2','dogmaAngelBaby':'950.010_dogma angel baby.anm2','blackGoat':'891.001_black goat.anm2','goat':'891.000_goat.anm2','darkEsau':'866.000_dark esau.anm2','adultLeech':'854.000_adult leech.anm2','grilledGyro':'824.001_grilled gyro.anm2','gyro':'824.000_gyro.anm2','oob':'224.000_oob.anm2','blubber':'209.000_blubber.anm2','smallBabyLongLegs':'205.001_small baby long legs.anm2','nest':'205.000_nest.anm2','buttlicker':'089.000_buttlicker.anm2','gurgle':'087.000_gurgle.anm2','embryo':'077.000_embryo.anm2','scarredParaBite':'058.001_scarred para-bite.anm2','paraBite':'058.000_para-bite.anm2','evilTwin':'053.001_evil twin.anm2','dople':'053.000_dople.anm2','scarredDoubleVis':'039.003_scarred double vis.anm2','chubber':'039.002_chubber.anm2','doubleVis':'039.001_double vis.anm2','vis':'039.000_vis.anm2','angelicBaby':'038.001_angelic baby.anm2','baby':'038.000_baby.anm2','blindBat':'803.000_blindbat.anm2','carrionRider':'239.101_carrion rider.anm2','bulb':'061.005_bulb.anm2','slog':'040.002_slog.anm2','wrinklyBaby':'038.003_wrinkly baby.anm2','fatBat':'258.000_fat bat.anm2','gurgling':'237.000_gurgling.anm2','oneTooth':'234.000_onetooth.anm2','crossStoney':'302.010_cross stoney.anm2','fleshMobileHost':'247.000_flesh mobile host.anm2','mobileHost':'204.000_mobile host.anm2','level2Willo':'838.000_level 2 willo.anm2','willo':'808.000_willo.anm2','planetoid':'229.001_planetoid.anm2','twitchy':'851.000_twitchy.anm2','bigBony':'830.000_big bony.anm2','quakey':'823.000_quakey.anm2','smallLeech':'810.000_small leech.anm2','mole':'829.000_mole.anm2','ministro':'305.000_ministro.anm2','blister':'303.000_blister.anm2','greedGaper':'299.000_greedgaper.anm2','blueGaper':'297.000_bluegaper.anm2','ragmansRagling':'246.001_ragmans ragling.anm2','ragling':'246.000_ragling.anm2','momsHand':'212.000_moms hand.anm2','fatSack':'208.000_fatsack.anm2','fred':'059.000_fred.anm2','camilloJr':'230.000_camillojr.anm2','psyTumor':'253.000_psytumor.anm2','tumor':'229.000_tumor.anm2','meatball':'290.000_meatball.anm2','cyst':'862.000_cyst.anm2','redGhost':'285.000_red ghost.anm2','wizoob':'219.000_wizoob.anm2','walkingSack':'088.002_walking sack.anm2','walkingGut':'088.001_walking gut.anm2','walkingBoil':'088.000_walking boil.anm2','dankGlobin':'024.002_dank globin.anm2','gazingGlobin':'024.001_gazing globin.anm2','globin':'024.000_globin.anm2','drownedHive':'022.001_drowned hive.anm2','hive':'022.000_hive.anm2','mulliboom':'016.002_mulliboom.anm2','mulligoon':'016.001_mulligoon.anm2','mulligan':'016.000_mulligan.anm2','pacer':'011.001_pacer.anm2','gusher':'011.000_gusher.anm2','famBallOfBandages4':'003.207_ballofbandages l4.anm2','famBallOfBandages3':'003.207_ballofbandages l3.anm2','famBallOfBandages2':'003.207_ballofbandages l2.anm2','famBallOfBandages1':'003.207_ballofbandages l1.anm2','famCubeOfMeat4':'003.047_cube of meat l4.anm2','famCubeOfMeat3':'003.046_cube of meat l3.anm2','famCubeOfMeat2':'003.045_cube of meat l2.anm2','famCubeOfMeat1':'003.044_cube of meat l1.anm2','famBallOfBandages':'003.207_ballofbandages l2.anm2','famCubeOfMeat':'003.045_cube of meat l2.anm2','famLilSpewer':'003.125_lil spewer.anm2','famFatesReward':'003.081_fates reward.anm2','famKingBaby':'003.109_kingbaby.anm2','famFreezerBaby':'003.209_freezer baby.anm2','famLilAbaddon':'003.230_lil abaddon.anm2','famAttackFly':'003.043_attack fly.anm2','famHaloFly':'003.033_fly orbital.anm2',
        # 0.68.0: font-safe shooters picked by scripts/familiar-candidates.py (机/器, 幽/灵, 彩/虹 all ship).
        'famRobobaby':'003.006_robo-baby.anm2','famGhostBaby':'003.009_ghost baby.anm2',
        'famRainbowBaby':'003.011_rainbow baby.anm2',
        # 0.69.0: the batch the old filtered glyph table blocked (丑/伯/腐 now ship with the full table).
        'famHarlequinBaby':'003.010_harlequin baby.anm2','famAbel':'003.008_abel.anm2',
        'famRottenBaby':'003.268_rottenbaby.anm2',
        # 0.70.0: five more shooters from the candidate report.
        'famLittleChubby':'003.003_little chubby.anm2','famRobobaby20':'003.267_robobaby20.anm2','famHeadlessBaby':'003.269_headlessbaby.anm2','famLilBrimstone':'003.275_lilbrimstone.anm2','famIncubus':'003.080_incubus.anm2',
        # 0.72.0: next five shooters from the candidate report.
        'famMongoBaby':'003.322_mongobaby.anm2','famSeraphim':'003.092_seraphim.anm2',
        'famMultidimensionalBaby':'003.101_multidimensional baby.anm2','famLilLoki':'003.097_lilloki.anm2',
        'famLilMonstro':'003.108_lilmonstro.anm2',
        # 1.05.0: the acid tear's pool is the native Effect 1000 variant 53 "Tear Creep (Green)".
        'acidCreep':'1000.023_Creep (Green).anm2',
        'creepRed':'1000.022_Creep (Red).anm2','creepYellow':'1000.024_Creep (Yellow).anm2',
        'creepWhite':'1000.025_Creep (White).anm2','creepBlack':'1000.026_Creep (Black).anm2',
        # Knight family (0.57.0): appears, then walks with Down/Hori/Up navigation animations.
        'knight':'041.000_Knight.anm2','selflessKnight':'041.001_Selfless Knight.anm2','looseKnight':'041.002_loose knight.anm2',
        'brainlessKnight':'041.003_empty knight.anm2','blackKnight':'041.004_black knight.anm2',
        'boneKnight':'283.000_BoneKnight.anm2','floatingKnight':'254.000_Floating Knight.anm2',
        # Digger family (0.58.0): one shared dig cycle.
        'roundWorm':'244.000_Round Worm.anm2','tubeWorm':'244.001_tube worm.anm2','nightCrawler':'255.000_NightCrawler.anm2',
        'roundy':'276.000_Roundy.anm2','ulcer':'289.000_Ulcer.anm2','taintedRoundWorm':'244.002_Ultra Round Worm.anm2',
        'taintedTubeWorm':'244.003_ultra tube worm.anm2','fireWorm':'825.000_fireworm.anm2',
        # Fatty/vessel family (0.59.0): four-way volley on the shared clotty branch.
        'fatty':'207.000_Fatty.anm2','paleFatty':'207.001_Pale Fatty.anm2','conjoinedFatty':'257.000_ConjoinedFatty.anm2',
        'blueConjoinedFatty':'257.001_BlueConjoinedFatty.anm2','bubbles':'806.000_bubbles.anm2','vessel':'858.000_vessel.anm2',
        'monstro':'020.000_monstro.anm2','duke':'067.000_the duke of flies.anm2',
        'chest':'005.050_chest.anm2','goldenChest':'005.057_mega chest.anm2','woodenChest':'005.056_wooden chest.anm2','oldChest':'005.055_old chest.anm2','redChest':'005.360_red chest.anm2','momsChest':'005.390_moms chest.anm2','pedestal':'005.100_collectible.anm2',
        'door':'grid/door_01_normaldoor.anm2','goldDoor':'grid/door_02_treasureroomdoor.anm2',
        'bossDoor':'grid/door_10_bossroomdoor.anm2','trapdoor':'grid/door_11_trapdoor.anm2',
        'poop':'grid/grid_poop.anm2',
        'rock':'grid/grid_rock.anm2','heart':'005.011_heart.anm2','uiHearts':'ui/ui_hearts.anm2','heartEnemy':'092.000_heart.anm2','halfHeartEnemyL':'092.001_half heart l.anm2','halfHeartEnemyR':'092.001_half heart r.anm2',
        'bobby':'003.001_brother bobby.anm2','bomb':'004.000_bomb.anm2',
        'scythe':'002.008_scythe tear.anm2','bloodTear':'002.001_blood tear.anm2',
        # Tear variants 11 / 12 (Cupid's Arrow, plain and blood) chosen by GetTearHitParams 0x7bf6c0.
        'cupidTear':'002.011_cupid tear.anm2','cupidBloodTear':'002.012_cupid blood tear.anm2',
        'brimstone':'007.001_thick red laser.anm2',
        'bloodPoof':'1000.002_blood explosion.anm2','bloodGib':'1000.005_blood particle.anm2',
        'bloodSplat':'1000.007_blood splat.anm2',
        'cainPatch':'characters/character_003_cainseyepatch.anm2',
        'maggyHair':'characters/character_002_magdalenehead.anm2',
        'samsonHair':'characters/character_007_samsonhead.anm2',
        'judasFez':'characters/character_004_judasfez.anm2',
        'shadowShield':'characters/058_book of shadows.anm2',
        # Original HUD sprites (frame order checked against the native stat HUD 0x84c2c0).
        'hudPickups':'ui/hudpickups.anm2','hudStats':'ui/hudstats2.anm2','minimap':'ui/minimap1.anm2',
        'minimapIcons':'ui/minimap_icons.anm2','chargeBar':'ui/ui_chargebar.anm2','streak':'ui/ui_streak.anm2',
        # Boom Fly family 25:1-6, Drowned Charger 23:1, enemy projectiles 9:0/9:1 and their effects.
        'redBoomFly':'025.001_red boom fly.anm2','drownedBoomFly':'025.002_drowned boom fly.anm2',
        'dragonFly':'025.003_dragonfly.anm2','dragonFlyX':'025.003_dragonfly2.anm2','boneFly':'025.004_bone fly.anm2',
        'sickBoomFly':'025.005_sick boom fly.anm2','taintedBoomFly':'025.006_ultra boom fly.anm2',
        'drownedCharger':'023.001_drowned charger.anm2','projectile':'009.000_projectile.anm2',
        'boneProjectile':'009.001_bone projectile.anm2','fireJet':'1000.147_fire jet.anm2',
        'smokeCloud':'1000.141_smoke cloud.anm2','dustCloud':'1000.052_dust cloud.anm2','tracer':'1000.198_generic tracer.anm2',
    }
    # Locate exact package names instead of guessing case/spacing for tear and coin actors.
    gfx=ROOTS[0]/'gfx'
    for key,pattern in [('tear','002.000*.anm2'),('coin','005.021*.anm2')]:
        matches=list(gfx.glob(pattern))
        if len(matches)!=1: raise ValueError((key,[f.name for f in matches]))
        definitions[key]=matches[0].name
    actors={key:actor(rel) for key,rel in definitions.items()}
    # 1.05.26: attach the entities2 row. The same anm2 can be shared by helper rows, so match the "NNN.VVV_" prefix first.
    by_path={}
    for node in ET.parse(resolve('entities2.xml')).getroot():
        rel=(node.get('anm2path') or '').replace('\\','/').split('/')[-1].lower()
        if not rel: continue
        by_path.setdefault(rel,[]).append({'id':node.get('id'),'variant':node.get('variant'),'name':node.get('name'),
            'baseHP':float(node.get('baseHP') or 0),'boss':float(node.get('boss') or 0),
            'collisionRadius':float(node.get('collisionRadius') or 0),
            'collisionDamage':float(node.get('collisionDamage') or 0),
            'collisionMass':float(node.get('collisionMass') or 0),
            'friction':float(node.get('friction') or 1),
            'shadowSize':float(node.get('shadowSize') or 0)})
    for key,record in actors.items():
        name=Path(record['source']).name.lower()
        rows=by_path.get(name)
        if not rows: continue
        head=name.split('_')[0].split('.')
        want_id=float(head[0]) if head and head[0].isdigit() else None
        want_var=int(head[1]) if len(head)>1 and head[1].isdigit() else 0
        exact=next((r for r in rows if want_id is not None and float(r['id'] or -1)==want_id and int(r['variant'] or 0)==want_var),None)
        same=next((r for r in rows if want_id is not None and float(r['id'] or -1)==want_id),None)
        record['entity']=exact or same or rows[0]
    images={
        # Trinket icons (1.05.0): the eight replay-verified trinkets, imported as plain images.
        'trinketIcon9':copy(resolve('gfx/items/trinkets/trinket_009_pulseworm.png')),
        'trinketIcon10':copy(resolve('gfx/items/trinkets/trinket_010_wiggleworm.png')),
        'trinketIcon11':copy(resolve('gfx/items/trinkets/trinket_011_ringworm.png')),
        'trinketIcon12':copy(resolve('gfx/items/trinkets/trinket_012_flatworm.png')),
        'trinketIcon26':copy(resolve('gfx/items/trinkets/trinket_026_hookworm.png')),
        'trinketIcon77':copy(resolve('gfx/items/trinkets/trinket_077_blister.png')),
        'trinketIcon96':copy(resolve('gfx/items/trinkets/trinket_096_ouroborosworm.png')),
        'trinketIcon144':copy(resolve('gfx/items/trinkets/trinket_144_brainworm.png')),
        'isaac':copy(resolve('gfx/characters/costumes/character_001_isaac.png')),
        'cain':copy(resolve('gfx/characters/costumes/character_003_cain.png')),
        'magdalene':copy(resolve('gfx/characters/costumes/character_002_magdalene.png')),
        'samson':copy(resolve('gfx/characters/costumes/character_007_samson.png')),
        'judas':copy(resolve('gfx/characters/costumes/character_004_judas.png')),
        'basement':copy(resolve('gfx/backdrop/01_basement.png')),
        'caves':copy(resolve('gfx/backdrop/03_caves.png')),
        'bossBar':copy(resolve('gfx/ui/ui_bosshealthbar.png')),
    }
    from collectible_sources import build as build_collectibles
    items,pools,items_xml,pools_xml,strings_file=build_collectibles(OUT,SOURCE,copy)
    # Bitmap fonts used by the native HUD (0x84c2c0 stats: LuaMiniOutlined; 0x9a45ec pickups and the
    # streak subtitle: PFTempestaSevenCondensed; streak title: Upheaval). LanaPixel covers CJK text;
    # its glyph table keeps only characters the runtime can show, the page PNG stays byte-identical.
    shown=set()
    for f in OUT.glob('*.js'):shown.update(ord(c) for c in f.read_text(encoding='utf-8'))
    for row in items:shown.update(ord(c) for c in ''.join(row['quote']))
    # 0.69.0: import the whole LanaPixel table instead of only the glyphs today's text happens to use.
    # The filtered table was a standing trap: every new item whose name used a glyph outside the set turned a
    # content change into a test failure. The full table costs a predictable amount of bytes once.
    fonts={'lua':bmfont('luaminioutlined.fnt'),'tempesta':bmfont('pftempestasevencondensed.fnt'),
           'upheaval':bmfont('upheaval.fnt'),'lana':bmfont('cjk/lanapixel.fnt')}
    room_file=resolve('rooms/01.basement.stb')
    rooms=read_rooms(room_file)
    # Keep simple original 13x7 rock-only templates, retaining raw records for review.
    selected=[]
    for room in rooms:
        rocks=[{'x':s['x'],'y':s['y']} for s in room['spawns'] if s['entities'] and all(e[0]==1000 for e in s['entities'])]
        unsupported=[s for s in room['spawns'] if any(e[0]>=1000 and e[0]!=1000 for e in s['entities'])]
        if room['type']==1 and room['width']==13 and room['height']==7 and 2<=len(rocks)<=12 and not unsupported:
            selected.append({**room,'rocks':rocks})
        if len(selected)>=14:break
    if len(selected)<4:raise ValueError('Insufficient original rock room templates')
    sound_names={'shoot':'tear fire 4.wav','splash':'tear block.wav','hit':'animal squish.wav',
                 'hurt':'cute grunt.wav','kill':'death burst small.wav','death':'death burst.wav',
                 'item':'child happy roar short.wav','level':'ding whistle whistle.wav',
                 'chest':'ding whistle whistle.wav','explosion':'boss explosions 0.wav',
                 'slam':'fetus jump.wav','beam':'blood laser long.wav','boss':'boss gurgle roar.wav'}
    sounds={k:copy(SOURCE/'sfx/resources/sfx'/v) for k,v in sound_names.items()}
    sounds['littleChadKiss']=copy(SOURCE/'sfx/resources/sfx/kiss lips .wav')
    sounds.update({key:copy(SOURCE/'afterbirthp/resources/sfx'/name) for key,name in [('telepathyUse','telepathydummy.wav'),('shadowUse','bookofshadows.wav'),('shadowEnd','bookofshadows_end.wav')]})
    result={'actors':actors,'images':images,'sounds':sounds,'items':items,'pools':pools,'rooms':selected,'fonts':fonts,
            'sources':{'items':{'path':str(items_xml.relative_to(SOURCE)),'sha256':sha(items_xml)},
                       'strings':{'path':str(strings_file.relative_to(SOURCE)).replace('\\','/'),'sha256':sha(strings_file)},
                       'pools':{'path':str(pools_xml.relative_to(SOURCE)),'sha256':sha(pools_xml)},
                       'rooms':{'path':str(room_file.relative_to(SOURCE)),'sha256':sha(room_file)}}}
    # 1.05.44: merge hand-verified rows instead of dropping them. The generator only knows its own
    # selection, and running it used to delete items shipped in earlier rounds (round 536).
    # Collectible selection and weights are rebuilt from the registry + XML, not stale previous output.
    from collectible_sources import box_eligible_familiars
    result['boxEligibleFamiliars']=box_eligible_familiars(items,SOURCE/'repentance/resources-dlc3/items_metadata.xml')
    (OUT/'assets/data.json').write_text(json.dumps(result,ensure_ascii=False,separators=(',',':')),encoding='utf-8')
    (OUT/'assets/SOURCE-MANIFEST.json').write_text(json.dumps({'selection':'Explicit demo subset; not original mount priority','files':list(RECORDS.values()),'data_sha256':sha(OUT/'assets/data.json')},indent=2),encoding='utf-8')
    print(json.dumps({'actors':len(actors),'images':len(RECORDS),'items':len(items),'rooms':len(selected),'poolSizes':{k:len(v) for k,v in pools.items()}}))


if __name__=='__main__':main()
