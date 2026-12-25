/* Static decompiler output; not original source. Address 0x00923550 */

void FUN_00923550(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar5 = *(int *)(in_ECX + 0x10);
  uVar6 = *(uint *)(in_ECX + 8);
  if (uVar6 <= iVar5 + 1U) {
    FUN_009236c0(iVar5);
    uVar6 = *(uint *)(in_ECX + 8);
    iVar5 = *(int *)(in_ECX + 0x10);
  }
  *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & uVar6 - 1;
  iVar7 = *(int *)(in_ECX + 4);
  uVar6 = iVar5 + *(int *)(in_ECX + 0xc) & uVar6 - 1;
  iVar5 = uVar6 * 4;
  if (*(int *)(iVar7 + uVar6 * 4) == 0) {
    uVar4 = FUN_00a0f4c0(0x20);
    *(undefined4 *)(iVar5 + *(int *)(in_ECX + 4)) = uVar4;
    iVar7 = *(int *)(in_ECX + 4);
  }
  puVar1 = *(undefined4 **)(iVar5 + iVar7);
  *puVar1 = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  uVar4 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *puVar1 = *param_1;
  puVar1[1] = uVar4;
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param_1 + 4);
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  uVar4 = param_1[7];
  puVar1[6] = param_1[6];
  puVar1[7] = uVar4;
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}

