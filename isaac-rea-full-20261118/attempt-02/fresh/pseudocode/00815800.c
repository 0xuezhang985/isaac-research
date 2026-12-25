/* Static decompiler output; not original source. Address 0x00815800 */

void FUN_00815800(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  *(undefined4 *)(in_ECX + 0x706c) = 0x1e;
  iVar4 = *(int *)(in_ECX + 0x7080);
  uVar1 = *(uint *)(in_ECX + 0x707c);
  if (((uVar1 + iVar4 & 1) == 0) && (*(uint *)(in_ECX + 0x7078) <= iVar4 + 2U >> 1)) {
    FUN_00499410(iVar4);
    uVar1 = *(uint *)(in_ECX + 0x707c);
    iVar4 = *(int *)(in_ECX + 0x7080);
  }
  uVar1 = *(int *)(in_ECX + 0x7078) * 2 - 1U & uVar1;
  uVar5 = iVar4 + uVar1;
  *(uint *)(in_ECX + 0x707c) = uVar1;
  uVar1 = *(int *)(in_ECX + 0x7078) - 1U & uVar5 >> 1;
  iVar3 = *(int *)(in_ECX + 0x7074);
  iVar4 = uVar1 * 4;
  if (*(int *)(iVar3 + uVar1 * 4) == 0) {
    uVar2 = FUN_00a0f4c0(0x10);
    *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x7074)) = uVar2;
    iVar3 = *(int *)(in_ECX + 0x7074);
  }
  iVar4 = *(int *)(iVar4 + iVar3);
  uVar5 = uVar5 & 1;
  *(undefined4 *)(iVar4 + uVar5 * 8) = param_1;
  *(undefined4 *)(iVar4 + 4 + uVar5 * 8) = param_2;
  *(int *)(in_ECX + 0x7080) = *(int *)(in_ECX + 0x7080) + 1;
  return;
}

