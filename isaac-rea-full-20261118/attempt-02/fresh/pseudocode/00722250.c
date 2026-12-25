/* Static decompiler output; not original source. Address 0x00722250 */

undefined4 * FUN_00722250(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (puVar2 == *(undefined4 **)(in_ECX + 8)) {
    uVar11 = FUN_00722330(param_2,param_3);
    *param_1 = uVar11;
    return param_1;
  }
  if (param_2 == puVar2) {
    uVar11 = param_3[1];
    uVar3 = param_3[2];
    uVar4 = param_3[3];
    *puVar2 = *param_3;
    puVar2[1] = uVar11;
    puVar2[2] = uVar3;
    puVar2[3] = uVar4;
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_3 + 4);
    puVar2[6] = param_3[6];
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x1c;
    *param_1 = param_2;
    return param_1;
  }
  uVar11 = param_3[6];
  uVar3 = *param_3;
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[3];
  uVar1 = *(undefined8 *)(param_3 + 4);
  *puVar2 = puVar2[-7];
  puVar2[1] = puVar2[-6];
  puVar2[2] = puVar2[-5];
  puVar2[3] = puVar2[-4];
  *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(puVar2 + -3);
  puVar2[6] = puVar2[-1];
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x1c;
  puVar10 = puVar2;
  while (puVar2 = puVar2 + -7, puVar2 != param_2) {
    uVar7 = puVar2[-6];
    uVar8 = puVar2[-5];
    uVar9 = puVar2[-4];
    puVar10[-7] = puVar2[-7];
    puVar10[-6] = uVar7;
    puVar10[-5] = uVar8;
    puVar10[-4] = uVar9;
    *(undefined8 *)(puVar10 + -3) = *(undefined8 *)(puVar2 + -3);
    puVar10[-1] = puVar2[-1];
    puVar10 = puVar10 + -7;
  }
  *param_2 = uVar3;
  param_2[1] = uVar4;
  param_2[2] = uVar5;
  param_2[3] = uVar6;
  *(undefined8 *)(param_2 + 4) = uVar1;
  param_2[6] = uVar11;
  *param_1 = param_2;
  return param_1;
}

