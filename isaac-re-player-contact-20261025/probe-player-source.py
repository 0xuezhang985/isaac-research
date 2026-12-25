"""Prepared non-null player EntityRef through original NPC damage and Update.

No original game process is launched. Original gameplay bytecode is executed;
heap allocation/free, memset, memcpy and QPC/QPF are explicit environment services.
No full engine, special NPC, full death, mod callback or live clock claim.
"""
from pathlib import Path
import copy, hashlib, importlib.util, json, struct, sys

sys.dont_write_bytecode = True
E = Path(__file__).resolve().parent
R = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
s = importlib.util.spec_from_file_location('contact_queue', R / 'scripts/verify-native-damage-queue.py')
D = importlib.util.module_from_spec(s); s.loader.exec_module(D)
# Imported definitions use their original paths for dependency identity; redirect
# all diagnostic sinks before constructing/running any harness.
for m in [D, D.T, D.P, D.C, D.P.TR, D.P.TR.INV]:
    if hasattr(m, 'O'): m.O = E
P, C, A, U, X = D.P, D.C, D.A, D.U, D.X
from capstone import Cs, CS_ARCH_X86, CS_MODE_32

EXTRA = [0x6a9140, 0x42c8e0, 0x416440, 0x6b7d20, 0x425ac0,
         0x4264c0, 0x425a70, 0x4259b0, 0x426560, 0xaefca0,
         0x9e01b0, 0x414a80, 0x6b7e00, 0x415f80, 0x415fe0,
         0x9305f0, 0x930980, 0x7c7960]

class Harness(D.Harness):
    def __init__(self):
        self.extraEntries = set(); self.extraTrace = []; self.heapServices = []
        super().__init__()
        self.extraCode = {}; self.allocations = {}
        self.contactMode = False
        cs = Cs(CS_ARCH_X86, CS_MODE_32)
        for line in (A / 'native_full/functions.jsonl').open(encoding='utf-8'):
            row = json.loads(line)
            if int(row['address'], 16) in EXTRA:
                for i, b in enumerate(row['body']):
                    self.extraCode[row['address'] + '_' + str(i)] = (int(b['start'], 16), int(b['end'], 16) + 1)
        self.extraCode['playerContactWindow'] = (0x78edee, 0x78f35e)
        for name, (lo, hi) in self.extraCode.items():
            raw = self.pe.bytes_at(lo, hi - lo); self.put(lo, raw); self.extraEntries.add(lo)
            self.snippets.append(dict(name=name, start=hex(lo), endExclusive=hex(hi), bytes=len(raw), sha256=hashlib.sha256(raw).hexdigest()))
            for ins in cs.disasm(raw, lo):
                self.pc.add(ins.address)
                if ins.mnemonic.startswith('j') and ins.mnemonic != 'jmp':
                    self.branches[ins.address] = dict(address=hex(ins.address), function=name, target=int(ins.op_str, 16), fallthrough=ins.address + ins.size, taken=0, notTaken=0)
        for address in [0xa0f4c0, 0xaef15c, 0xaf05e5, 0x78f504]: self.put(address, b'\xcc')
        for page in self.pages: self.u.mem_protect(page, 4096, U.UC_PROT_READ | U.UC_PROT_EXEC)
        for page in [0xc79000, 0xc7f000]: self.u.mem_protect(page, 4096, U.UC_PROT_READ | U.UC_PROT_WRITE)

    def hook(self, u, a, size, user):
        if self.contactMode and a == 0x78f504:
            self.done = True; self.previous = None; u.emu_stop(); return
        if a in [0xa0f4c0, 0xaef15c, 0xaf05e5]:
            self.previous = None; sp = u.reg_read(X.UC_X86_REG_ESP)
            if a == 0xa0f4c0:
                n = self.ri(sp + 4); assert 0 < n <= 1024
                ptr = self.allocate(n); self.allocations[ptr] = n; self.colorRegions.append((ptr, ptr + n))
                self.heapServices.append(dict(kind='allocate', bytes=n, address=hex(ptr))); self.ret(ptr)
            elif a == 0xaef15c:
                ptr = self.ri(sp + 4); assert ptr in self.allocations, hex(ptr)
                self.heapServices.append(dict(kind='free', address=hex(ptr))); del self.allocations[ptr]; self.ret()
            else:
                dest, value, n = [self.ri(sp + i) for i in [4, 8, 12]]
                assert C.DATA <= dest < C.DATA + 0x100000 and 0 <= n <= 1024
                u.mem_write(dest, bytes([value & 255]) * n); self.heapServices.append(dict(kind='memset', bytes=n)); self.ret(dest)
            return
        if a in self.extraEntries:
            self.calls[hex(a)] = self.calls.get(hex(a), 0) + 1
        if a in [0x6a9140, 0x6ad2d9, 0x425ac0, 0x9e01b0]:
            sp = u.reg_read(X.UC_X86_REG_ESP)
            event = dict(entry=hex(a))
            if a == 0x6a9140: event['source'] = hex(u.reg_read(X.UC_X86_REG_ECX))
            elif a == 0x6ad2d9: event['resolvedOwner'] = hex(u.reg_read(X.UC_X86_REG_EAX))
            elif a == 0x425ac0: event.update(statsObject=hex(u.reg_read(X.UC_X86_REG_ECX)), stat=self.ri(sp+4), player=hex(self.ri(sp+8)), amountBits=u.reg_read(X.UC_X86_REG_XMM3)&0xffffffff)
            else: event.update(key=self.ri(sp+4), player=hex(self.ri(sp+8)), event=self.ri(sp+12), target=hex(self.ri(sp+16)))
            self.extraTrace.append(event)
        return super().hook(u, a, size, user)

    def prepare(self, q):
        self.extraTrace = []; self.heapServices = []; self.allocations = {}; self.contactMode = False
        after = super().prepare(q)
        context = q.get('sourceContext', {})
        # The inherited AddPoison preparation is an unrelated acyclic fixture.
        # Source ownership cases are prepared explicitly AFTER it has returned.
        for link in context.get('linkOverrides', []):
            actor = P.ACTORS + link['index'] * P.STRIDE
            for key, offset in [('parent', 0x3bc), ('sourceOwner', 0x3c8)]:
                if key in link: self.pi(actor + offset, 0 if link[key] is None else P.ACTORS + link[key] * P.STRIDE)
        self.pi(C.GAME + 0x26614, context.get('mode', 1))
        self.playerIndices = [i for i, row in enumerate(q['setup']['entities']) if row['type'] == 1]
        self.stats = self.allocate(0x68 * 8); self.colorRegions.append((self.stats, self.stats + 0x68 * 8))
        # 0x6ad30d adds 0x1bbe0 to the game pointer before 0x425ac0.
        self.statsOwner = C.GAME + 0x1bbe0
        count = 0 if context.get('emptyStats') else len(self.playerIndices)
        self.pi(self.statsOwner, self.stats); self.pi(self.statsOwner + 4, self.stats + count * 0x68); self.pi(self.statsOwner + 8, self.stats + 0x68 * 8)
        self.pb(self.statsOwner + 0x450, context.get('statsDisabled', False))
        self.writes.add((self.statsOwner + 4, 4))
        for order, i in enumerate(self.playerIndices):
            player = P.ACTORS + i * P.STRIDE
            self.pi(player + 0x1618, order); self.pi(player + 0x1fc8, player)
            self.pi(player + 0x2ecc, context.get('contactCounter', 0))
            self.pi(self.stats + order * 0x68, order); self.pi(self.stats + order * 0x68 + 8, 1)
            for off in [0x16b8, 0x16bc]: self.pi(player + off, context.get('initialCounter', 0)); self.writes.add((player + off, 4))
            keys = context.get('eventKeys', [])
            if keys:
                assert keys == sorted(set(keys)), 'Explicit sorted unique unsigned event keys'
                head = self.ri(player + 0x1fcc); nodes = [self.allocate(24) for _ in keys]
                self.pi(head, nodes[0]); self.pi(head + 4, nodes[0]); self.pi(head + 8, nodes[-1]); self.pi(player + 0x1fd0, len(nodes))
                for j, (node, key) in enumerate(zip(nodes, keys)):
                    self.pi(node, head); self.pi(node + 4, nodes[j-1] if j else head); self.pi(node + 8, nodes[j+1] if j+1<len(nodes) else head); self.pi(node + 0x10, key); self.pb(node + 0xc, 1)
        return after

    def contact(self, playerIndex):
        self.previous = None; self.done = False; self.events = []; self.exit = None; self.prefixMode = False; self.contactMode = True
        sp = C.STACK + 0x18000; target = P.ACTORS + self.target * P.STRIDE; player = P.ACTORS + playerIndex * P.STRIDE
        self.u.mem_write(sp, bytes(0x100)); self.pi(sp + 0x10, target + 0x28)
        for name in ['EAX', 'EBX', 'ECX', 'EDX', 'EBP']: self.u.reg_write(getattr(X, 'UC_X86_REG_' + name), 0)
        for name, value in [('ESP', sp), ('ESI', target), ('EDI', player), ('EFLAGS', 2), ('MXCSR', 0x1f80), ('FPCW', 0x37f), ('FPSW', 0), ('FPTAG', 0xffff)]: self.u.reg_write(getattr(X, 'UC_X86_REG_' + name), value)
        self.u.emu_start(0x78edee, 0x78f505, count=300000)
        assert self.done and self.u.reg_read(X.UC_X86_REG_ESP) == sp
        self.contactMode = False
        return dict(status=D.T.Harness.snapshot(self), damage=self.snapshot_damage(), source=self.source_snapshot())

    def extra_target(self, index, d):
        actor = P.ACTORS + index * P.STRIDE
        for off, key in [(0x380,'health'),(0x384,'maxHealth'),(0x14,'pendingTotal')]: self.pf(actor+off,d[key]); self.writes.add((actor+off,4))
        for off, key in [(0x188,'collisionClass'),(0x210,'counter210'),(0x214,'counter214'),(0x18,'pendingLo'),(0x1c,'pendingHi')]: self.pi(actor+off,d[key]); self.writes.add((actor+off,4))
        self.pb(actor+0x3b0,d['blocked']); self.pb(actor+0x173,d['removed']); self.pf(actor+0x370,10)
        pending = self.allocate(d['capacity']*56); self.pi(actor+8,pending); self.pi(actor+0xc,pending); self.pi(actor+0x10,pending+d['capacity']*56); self.colorRegions.append((pending,pending+d['capacity']*56))
        for off in [8,0xc,0x14,0x18,0x1c]: self.writes.add((actor+off,4))

    def source_snapshot(self):
        return dict(players=[dict(index=i, counter16b8=self.ri(P.ACTORS + i * P.STRIDE + 0x16b8), counter16bc=self.ri(P.ACTORS + i * P.STRIDE + 0x16bc)) for i in self.playerIndices], statsRows=[[self.ri(a + j * 4) for j in range(26)] for a in range(self.ri(self.statsOwner), self.ri(self.statsOwner + 4), 0x68)], callbacks=copy.deepcopy(self.extraTrace), heapServices=copy.deepcopy(self.heapServices))

def fixture():
    q = D.fixture(); q['ticks'] = 1
    q['damage']['health'] = q['damage']['maxHealth'] = 80
    req = q['damage']['requests'][0]; req.update(amount=20, flagsLo=64, cooldown=15)
    req['sourceWords'][0] = 1; req['sourceWords'][9] = P.ACTORS + 2 * P.STRIDE
    return q

def main():
    h = Harness(); q = fixture()
    try:
        result = h.run(q); result['sourceState'] = h.source_snapshot()
        (E / 'first-player-source.json').write_text(json.dumps(result, indent=2) + '\n', encoding='utf-8')
        print(json.dumps(dict(returned=result['native']['requests'][0]['returned'], sourceState=result['sourceState'])))
    except Exception as error:
        p = E / f'probe-failure-{len(list(E.glob("probe-failure-*.json"))) + 1}.json'
        p.write_text(json.dumps(dict(error=str(error), eip=hex(h.u.reg_read(X.UC_X86_REG_EIP)), sourceState=h.source_snapshot(), input=q), indent=2) + '\n', encoding='utf-8')
        raise

if __name__ == '__main__': main()
