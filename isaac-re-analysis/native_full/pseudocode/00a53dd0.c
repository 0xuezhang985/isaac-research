/* Static decompiler output; not original source. Address 0x00a53dd0 */

undefined4 * FUN_00a53dd0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  size_t _Size;
  undefined4 uVar5;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == *(undefined4 **)(in_ECX + 8)) {
    uVar5 = FUN_009148c0(param_2,param_3);
    *param_1 = uVar5;
    return param_1;
  }
  uVar5 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  if (param_2 == puVar1) {
    *puVar1 = uVar5;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x10;
    *param_1 = param_2;
    return param_1;
  }
  _Size = (int)puVar1 + (-0x10 - (int)param_2);
  *puVar1 = puVar1[-4];
  puVar1[1] = puVar1[-3];
  puVar1[2] = puVar1[-2];
  puVar1[3] = puVar1[-1];
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x10;
  memmove((void *)((int)puVar1 - _Size),param_2,_Size);
  *param_2 = uVar5;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  *param_1 = param_2;
  return param_1;
}

