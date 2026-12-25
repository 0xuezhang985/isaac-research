/* Static decompiler output; not original source. Address 0x00aedf80 */

void FUN_00aedf80(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined1 local_144 [256];
  uint local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  uint local_34;
  int local_30;
  undefined8 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15150;
  local_10 = ExceptionList;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = local_144;
  local_18 = 0;
  local_14 = 0xff;
  ExceptionList = &local_10;
  FUN_00ae76c0(FUN_00aee560,&local_24,"%10s: %10s %10s %10s %10s %10s %10s\n","heap stats","peak   "
               ,"total   ","freed   ","current   ","unit   ","count   ");
  iVar4 = param_1;
  FUN_00aee850(param_1 + 0x40,"reserved",1,0,FUN_00aee560,&local_24);
  FUN_00aee850(iVar4 + 0x60,"committed",1,0,FUN_00aee560,&local_24);
  FUN_00aee850(iVar4 + 0x80,"reset",1,0,FUN_00aee560,&local_24);
  FUN_00aee850(iVar4 + 0xa0,"touched",1,0,FUN_00aee560,&local_24);
  FUN_00aee850(iVar4,"segments",0xffffffff,0xffffffff,FUN_00aee560,&local_24);
  FUN_00aee850(iVar4 + 0xc0,"-abandoned",0xffffffff,0xffffffff,FUN_00aee560,&local_24);
  FUN_00aee850(iVar4 + 0x1a0,"-cached",0xffffffff,0xffffffff,FUN_00aee560,&local_24);
  FUN_00aee850(iVar4 + 0x20,"pages",0xffffffff,0xffffffff,FUN_00aee560,&local_24);
  FUN_00aee850(iVar4 + 0xe0,"-abandoned",0xffffffff,0xffffffff,FUN_00aee560,&local_24);
  FUN_00ae76c0(FUN_00aee560,&local_24,"%10s:","-extended");
  FUN_00aee5f0(*(undefined4 *)(iVar4 + 0x1c0),*(undefined4 *)(iVar4 + 0x1c4),0xffffffff,0xffffffff,
               FUN_00aee560,&local_24,0);
  FUN_00ae76c0(FUN_00aee560,&local_24,&DAT_00b66310);
  FUN_00ae76c0(FUN_00aee560,&local_24,"%10s:","-noretire");
  FUN_00aee5f0(*(undefined4 *)(iVar4 + 0x1f0),*(undefined4 *)(iVar4 + 500),0xffffffff,0xffffffff,
               FUN_00aee560,&local_24,0);
  FUN_00ae76c0(FUN_00aee560,&local_24,&DAT_00b66310);
  FUN_00ae76c0(FUN_00aee560,&local_24,"%10s:","mmaps");
  FUN_00aee5f0(*(undefined4 *)(iVar4 + 0x1d0),*(undefined4 *)(iVar4 + 0x1d4),0xffffffff,0xffffffff,
               FUN_00aee560,&local_24,0);
  FUN_00ae76c0(FUN_00aee560,&local_24,&DAT_00b66310);
  FUN_00ae76c0(FUN_00aee560,&local_24,"%10s:","commits");
  FUN_00aee5f0(*(undefined4 *)(iVar4 + 0x1e0),*(undefined4 *)(iVar4 + 0x1e4),0xffffffff,0xffffffff,
               FUN_00aee560,&local_24,0);
  FUN_00ae76c0(FUN_00aee560,&local_24,&DAT_00b66310);
  FUN_00aee850(iVar4 + 0x100,"threads",0xffffffff,0xffffffff,FUN_00aee560,&local_24);
  if (*(int *)(iVar4 + 0x208) == 0 && *(int *)(iVar4 + 0x20c) == 0) {
    local_2c = 0;
    uVar6 = 0;
  }
  else {
    uVar1 = *(uint *)(iVar4 + 0x200);
    uVar6 = __alldiv(uVar1 * 10,
                     (*(int *)(iVar4 + 0x204) + (*(int *)(iVar4 + 0x204) << 2 | uVar1 >> 0x1e) +
                     (uint)CARRY4(uVar1,uVar1 * 4)) * 2 | uVar1 * 5 >> 0x1f,
                     *(undefined4 *)(iVar4 + 0x208),*(int *)(iVar4 + 0x20c));
  }
  iVar4 = __alldiv(uVar6,10,0);
  FUN_00ae76c0(FUN_00aee560,&local_24,"%10s: %5ld.%ld avg\n","searches",iVar4,
               (int)uVar6 + iVar4 * -10);
  iVar4 = DAT_00c69da8;
  if (DAT_00c69da8 == 0) {
    iVar4 = FUN_00ae8820();
  }
  FUN_00ae76c0(FUN_00aee560,&local_24,"%10s: %7zu\n","numa nodes",iVar4);
  FUN_00aeead0(&local_44,&local_34,&local_2c,&param_1,&local_38,&param_3,&local_3c,&param_2);
  uVar6 = __alldiv(local_44,local_40,1000,0);
  uVar7 = __allmul(uVar6,1000,0);
  FUN_00ae76c0(FUN_00aee560,&local_24,"%10s: %7ld.%03ld s\n","elapsed",uVar6,local_44 - (uint)uVar7,
               (local_40 - (int)((ulonglong)uVar7 >> 0x20)) - (uint)(local_44 < (uint)uVar7));
  uVar1 = (uint)local_2c;
  uVar6 = __alldiv((uint)local_2c,local_2c._4_4_,1000,0);
  uVar7 = __alldiv(local_34,local_30,1000,0);
  param_3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  param_1 = (int)uVar7;
  uVar8 = param_2;
  uVar7 = __allmul(uVar6,1000,0);
  uVar3 = param_3;
  uVar2 = param_1;
  iVar5 = uVar1 - (uint)uVar7;
  iVar4 = (local_2c._4_4_ - (int)((ulonglong)uVar7 >> 0x20)) - (uint)(uVar1 < (uint)uVar7);
  uVar7 = __allmul(param_1,param_3,1000,0);
  FUN_00ae76c0(FUN_00aee560,&local_24,
               "%10s: user: %ld.%03ld s, system: %ld.%03ld s, faults: %lu, rss: ","process",uVar2,
               uVar3,local_34 - (uint)uVar7,
               (local_30 - (int)((ulonglong)uVar7 >> 0x20)) - (uint)(local_34 < (uint)uVar7),uVar6,
               iVar5,iVar4,uVar8);
  FUN_00aee5f0(local_38,0,1,0,FUN_00aee560,&local_24,&DAT_00b62fdc);
  if (local_3c != 0) {
    FUN_00ae76c0(FUN_00aee560,&local_24,", commit: ");
    FUN_00aee5f0(local_3c,0,1,0,FUN_00aee560,&local_24,&DAT_00b62fdc);
  }
  FUN_00ae76c0(FUN_00aee560,&local_24,&DAT_00b66310);
  ExceptionList = local_10;
  return;
}

