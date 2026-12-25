/* Static decompiler output; not original source. Address 0x00959d00 */

void FUN_00959d00(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c3b7;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(char *)(in_ECX + 0x4b288) != '\0') {
    if ((*(int *)(in_ECX + 8) == 2) &&
       (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))) {
      if ((*(int *)(DAT_00c71678 + 0x26584) != 0) ||
         (local_14 = 1, *(int *)(DAT_00c71678 + 0x26630) != 0)) {
        local_14 = 0;
      }
      FUN_0090cd10(0,local_14);
      uVar6 = 1;
      uVar5 = 0x959d8c;
      FUN_0090a8a0(1);
      if (*(int *)(in_ECX + 0x4b28c) != 0x11) {
        FUN_00907690(uVar5,uVar6);
      }
    }
    FUN_00959670(uVar3);
    FUN_0091c770();
    iVar4 = DAT_00c72a20;
    *(undefined4 *)(in_ECX + 8) = 1;
    if (iVar4 == 0) {
      iVar4 = FUN_00a0f4c0(0xf930);
      local_8 = 0;
      if (iVar4 == 0) {
        DAT_00c72a20 = 0;
      }
      else {
        DAT_00c72a20 = FUN_00986450();
      }
      local_8 = 0xffffffff;
      FUN_00987450();
    }
    FUN_0098aa30(*(undefined4 *)(in_ECX + 0x4b28c),1);
    iVar4 = DAT_00c72a20;
    uVar5 = *(undefined4 *)(in_ECX + 0x4b294);
    uVar6 = *(undefined4 *)(in_ECX + 0x4b298);
    uVar1 = *(undefined4 *)(in_ECX + 0x4b29c);
    uVar2 = *(undefined4 *)(in_ECX + 0x4b2a0);
    *(undefined4 *)(DAT_00c72a20 + 0x1c) = *(undefined4 *)(in_ECX + 0x4b290);
    *(undefined4 *)(iVar4 + 0x20) = uVar5;
    *(undefined4 *)(iVar4 + 0x24) = uVar6;
    *(undefined4 *)(iVar4 + 0x28) = uVar1;
    *(undefined4 *)(iVar4 + 0x2c) = uVar2;
    *(undefined1 *)(iVar4 + 0x14) = 1;
    *(undefined1 *)(in_ECX + 0x4b288) = 0;
  }
  ExceptionList = local_10;
  return;
}

