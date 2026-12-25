/* Static decompiler output; not original source. Address 0x0044bcc0 */

void FUN_0044bcc0(uint param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(in_ECX + 0x10);
  while (uVar5 < param_1) {
    uVar2 = *(uint *)(in_ECX + 0xc);
    if (((uVar2 + uVar5 & 3) == 0) && (*(uint *)(in_ECX + 8) <= uVar5 + 4 >> 2)) {
      FUN_0044be50(uVar5);
      uVar2 = *(uint *)(in_ECX + 0xc);
      uVar5 = *(uint *)(in_ECX + 0x10);
    }
    uVar2 = *(int *)(in_ECX + 8) * 4 - 1U & uVar2;
    uVar5 = uVar5 + uVar2;
    *(uint *)(in_ECX + 0xc) = uVar2;
    iVar1 = (*(int *)(in_ECX + 8) - 1U & uVar5 >> 2) * 4;
    iVar4 = *(int *)(in_ECX + 4);
    if (*(int *)(iVar4 + iVar1) == 0) {
      uVar3 = FUN_00a0f4c0(0x10);
      *(undefined4 *)(iVar1 + *(int *)(in_ECX + 4)) = uVar3;
      iVar4 = *(int *)(in_ECX + 4);
    }
    *(undefined4 *)(*(int *)(iVar1 + iVar4) + (uVar5 & 3) * 4) = *param_2;
    uVar5 = *(int *)(in_ECX + 0x10) + 1;
    *(uint *)(in_ECX + 0x10) = uVar5;
  }
  while (param_1 < uVar5) {
    uVar5 = uVar5 - 1;
    *(uint *)(in_ECX + 0x10) = uVar5;
    if (uVar5 == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  return;
}

