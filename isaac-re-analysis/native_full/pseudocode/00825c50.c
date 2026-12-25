/* Static decompiler output; not original source. Address 0x00825c50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00825c50(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  undefined1 local_140 [284];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b019c0;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_160 = 0;
  uStack_15c = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  local_150 = 0x16a9de81;
  uStack_14c = 0;
  uStack_148 = uStack_148 & 0xffffff00;
  uStack_144 = 0x16a9de81;
  FUN_004074c0(local_24);
  local_14 = 0;
  cVar1 = FUN_008257a0(param_1,&local_160,local_140);
  if (cVar1 == '\0') {
    iVar3 = 0;
  }
  else {
    uVar2 = FUN_006eef60();
    iVar3 = FUN_00428b20(1000,0x88,&DAT_00c7b640,&DAT_00c7b640,0,0,uVar2);
    FUN_00407ae0();
    *(undefined4 *)(iVar3 + 0x420) = local_160;
    *(undefined4 *)(iVar3 + 0x424) = uStack_15c;
    *(undefined4 *)(iVar3 + 0x428) = uStack_158;
    *(undefined4 *)(iVar3 + 0x42c) = uStack_154;
    *(undefined4 *)(iVar3 + 0x430) = local_150;
    *(undefined4 *)(iVar3 + 0x434) = uStack_14c;
    *(uint *)(iVar3 + 0x438) = uStack_148;
    *(undefined4 *)(iVar3 + 0x43c) = uStack_144;
    *(undefined4 *)(iVar3 + 0x450) = *(undefined4 *)(in_ECX + 0x1d18);
  }
  local_14 = 1;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_1c;
  return iVar3;
}

