/* Static decompiler output; not original source. Address 0x00a53e50 */

undefined4 * FUN_00a53e50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  size_t _Size;
  undefined4 uVar6;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (puVar2 == *(undefined4 **)(in_ECX + 8)) {
    uVar6 = FUN_00a53f00(param_2,param_3);
    *param_1 = uVar6;
    return param_1;
  }
  uVar6 = *param_3;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  if (param_2 == puVar2) {
    *puVar2 = uVar6;
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar5;
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_3 + 4);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x18;
    *param_1 = param_2;
    return param_1;
  }
  uVar1 = *(undefined8 *)(param_3 + 4);
  _Size = (int)puVar2 + (-0x18 - (int)param_2);
  *puVar2 = puVar2[-6];
  puVar2[1] = puVar2[-5];
  puVar2[2] = puVar2[-4];
  puVar2[3] = puVar2[-3];
  *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(puVar2 + -2);
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x18;
  memmove((void *)((int)puVar2 - _Size),param_2,_Size);
  *param_2 = uVar6;
  param_2[1] = uVar3;
  param_2[2] = uVar4;
  param_2[3] = uVar5;
  *(undefined8 *)(param_2 + 4) = uVar1;
  *param_1 = param_2;
  return param_1;
}

