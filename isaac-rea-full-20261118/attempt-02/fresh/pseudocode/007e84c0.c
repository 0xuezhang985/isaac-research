/* Static decompiler output; not original source. Address 0x007e84c0 */

void FUN_007e84c0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  undefined1 local_3c [20];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00b15;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = *in_ECX;
  iVar2 = in_ECX[1];
  local_14 = iVar1;
  FUN_007e48b0(in_ECX + 3);
  local_8 = 0;
  if (1 < (iVar2 - iVar1) / 0x14) {
    local_28 = *(undefined4 *)(iVar2 + -0x14);
    local_24 = *(undefined4 *)(iVar2 + -0x10);
    local_18 = *(undefined4 *)(iVar2 + -4);
    local_1c = *(undefined4 *)(iVar2 + -8);
    local_20 = *(undefined4 *)(iVar2 + -0xc);
    *(undefined4 *)(iVar2 + -4) = 0;
    *(undefined4 *)(iVar2 + -8) = 0;
    *(undefined4 *)(iVar2 + -0xc) = 0;
    local_8 = 1;
    FUN_007e8d60(iVar2 + -0x14,&local_28,local_3c,uVar3);
    FID_conflict__Tidy();
  }
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  in_ECX[1] = in_ECX[1] + -0x14;
  ExceptionList = local_10;
  return;
}

