/* Static decompiler output; not original source. Address 0x009bd010 */

void FUN_009bd010(int param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int local_20 [3];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0eaad;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  FUN_009bc790(local_20,param_1,0);
  iVar2 = 0;
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x19d78)) {
    iVar3 = param_1 + 0x19d7c;
    do {
      if (*(int *)(local_20[0] + iVar2 * 4) != 0) {
        FUN_007b0070(iVar3);
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x5dc;
      in_ECX = local_14;
    } while (iVar2 < *(int *)(param_1 + 0x19d78));
  }
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x14) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x3c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x50) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  FUN_009a8620(uVar1);
  FUN_009a8970(0,0);
  FUN_009a2c70(0);
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

