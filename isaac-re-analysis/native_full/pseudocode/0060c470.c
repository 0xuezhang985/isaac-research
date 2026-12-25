/* Static decompiler output; not original source. Address 0x0060c470 */

void FUN_0060c470(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  
  iVar5 = *(int *)(in_ECX + 0x10);
  uVar6 = *(uint *)(in_ECX + 8);
  if (uVar6 <= iVar5 + 1U) {
    FUN_0060c8a0(uVar6);
    uVar6 = *(uint *)(in_ECX + 8);
    iVar5 = *(int *)(in_ECX + 0x10);
  }
  *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & uVar6 - 1;
  uVar6 = *(int *)(in_ECX + 0xc) + iVar5 & uVar6 - 1;
  iVar5 = *(int *)(in_ECX + 4);
  if (*(int *)(iVar5 + uVar6 * 4) == 0) {
    uVar4 = FUN_00a0f4c0(0x40);
    *(undefined4 *)(*(int *)(in_ECX + 4) + uVar6 * 4) = uVar4;
    iVar5 = *(int *)(in_ECX + 4);
  }
  puVar1 = *(undefined4 **)(iVar5 + uVar6 * 4);
  uVar4 = param_1[1];
  *puVar1 = *param_1;
  puVar1[1] = uVar4;
  uVar4 = param_1[3];
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  puVar1[2] = param_1[2];
  puVar1[3] = uVar4;
  puVar1[4] = uVar2;
  puVar1[5] = uVar3;
  uVar4 = param_1[7];
  uVar2 = param_1[8];
  uVar3 = param_1[9];
  puVar1[6] = param_1[6];
  puVar1[7] = uVar4;
  puVar1[8] = uVar2;
  puVar1[9] = uVar3;
  *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(param_1 + 10);
  puVar1[0xc] = param_1[0xc];
  puVar1[0xd] = param_1[0xd];
  puVar1[0xe] = param_1[0xe];
  puVar1[0xf] = param_1[0xf];
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}

