/* Static decompiler output; not original source. Address 0x00708380 */

void FUN_00708380(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc4ed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a112c0(1,"[Frame: %d] Victory lap vote finished \n",*(undefined4 *)(DAT_00c7169c + 0x4b3e4),
               DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar1 = *(int *)(DAT_00c7169c + 0x4b3e4);
  uVar2 = FUN_0091ca00();
  local_8 = 0;
  if (DAT_00c73674 == 0) {
    uStack_14 = 0;
    local_18 = 0;
  }
  else {
    local_18 = *(undefined4 *)(DAT_00c73674 + 8);
    uStack_14 = *(undefined4 *)(DAT_00c73674 + 0xc);
  }
  FUN_0090a4b0(local_18,uStack_14,uVar2,iVar1 + 1);
  ExceptionList = local_10;
  return;
}

