/* Static decompiler output; not original source. Address 0x009b1a90 */

void FUN_009b1a90(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(in_ECX + 0xc);
  if (((uVar5 & 3) == 0) && (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 4U >> 2)) {
    FUN_0044be50(in_ECX);
    uVar5 = *(uint *)(in_ECX + 0xc);
  }
  uVar1 = *(int *)(in_ECX + 8) * 4;
  uVar5 = uVar1 - 1 & uVar5;
  *(uint *)(in_ECX + 0xc) = uVar5;
  if (uVar5 == 0) {
    uVar5 = uVar1;
  }
  uVar5 = uVar5 - 1;
  iVar2 = (*(int *)(in_ECX + 8) - 1U & uVar5 >> 2) * 4;
  iVar4 = *(int *)(in_ECX + 4);
  if (*(int *)(iVar4 + iVar2) == 0) {
    uVar3 = FUN_00a0f4c0(0x10);
    *(undefined4 *)(iVar2 + *(int *)(in_ECX + 4)) = uVar3;
    iVar4 = *(int *)(in_ECX + 4);
  }
  *(undefined4 *)(*(int *)(iVar2 + iVar4) + (uVar5 & 3) * 4) = *param_1;
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  *(uint *)(in_ECX + 0xc) = uVar5;
  return;
}

