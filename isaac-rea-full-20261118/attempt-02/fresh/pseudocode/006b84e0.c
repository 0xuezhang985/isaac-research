/* Static decompiler output; not original source. Address 0x006b84e0 */

void FUN_006b84e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(in_ECX + 0x10);
  uVar5 = *(uint *)(in_ECX + 8);
  if (uVar5 <= iVar4 + 1U) {
    FUN_006daac0(iVar4);
    uVar5 = *(uint *)(in_ECX + 8);
    iVar4 = *(int *)(in_ECX + 0x10);
  }
  *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & uVar5 - 1;
  uVar5 = iVar4 + *(int *)(in_ECX + 0xc) & uVar5 - 1;
  iVar2 = *(int *)(in_ECX + 4);
  iVar4 = uVar5 * 4;
  if (*(int *)(iVar2 + uVar5 * 4) == 0) {
    uVar1 = FUN_00a0f4c0(0x14);
    *(undefined4 *)(iVar4 + *(int *)(in_ECX + 4)) = uVar1;
    iVar2 = *(int *)(in_ECX + 4);
  }
  puVar3 = *(undefined4 **)(iVar4 + iVar2);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  puVar3 = (undefined4 *)FUN_00435590();
  *puVar3 = param_1;
  puVar3[1] = param_2;
  puVar3[2] = param_3;
  puVar3[3] = param_4;
  puVar3[4] = param_5;
  return;
}

