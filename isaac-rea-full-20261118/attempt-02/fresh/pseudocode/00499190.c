/* Static decompiler output; not original source. Address 0x00499190 */

void FUN_00499190(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int local_8;
  
  uVar4 = *(uint *)(in_ECX + 0xc);
  if (((uVar4 & 1) == 0) && (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 2U >> 1)) {
    FUN_00499410(in_ECX);
    uVar4 = *(uint *)(in_ECX + 0xc);
  }
  uVar3 = *(int *)(in_ECX + 8) * 2;
  uVar4 = uVar3 - 1 & uVar4;
  *(uint *)(in_ECX + 0xc) = uVar4;
  if (uVar4 == 0) {
    uVar4 = uVar3;
  }
  uVar4 = uVar4 - 1;
  uVar3 = *(int *)(in_ECX + 8) - 1U & uVar4 >> 1;
  local_8 = *(int *)(in_ECX + 4);
  iVar1 = uVar3 * 4;
  if (*(int *)(local_8 + uVar3 * 4) == 0) {
    uVar2 = FUN_00a0f4c0(0x10);
    *(undefined4 *)(iVar1 + *(int *)(in_ECX + 4)) = uVar2;
    local_8 = *(int *)(in_ECX + 4);
  }
  uVar2 = param_1[1];
  iVar1 = *(int *)(iVar1 + local_8);
  *(undefined4 *)(iVar1 + (uVar4 & 1) * 8) = *param_1;
  *(undefined4 *)(iVar1 + 4 + (uVar4 & 1) * 8) = uVar2;
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  *(uint *)(in_ECX + 0xc) = uVar4;
  return;
}

