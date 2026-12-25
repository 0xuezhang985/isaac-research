/* Static decompiler output; not original source. Address 0x009c0760 */

float * FUN_009c0760(float *param_1)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  float local_18;
  float afStack_14 [4];
  
  iVar1 = *(int *)(in_ECX + 200);
  param_1[1] = 0.0;
  *param_1 = 0.0;
  (**(code **)(iVar1 + 8))(&local_18);
  (**(code **)(*(int *)(in_ECX + 0xf0) + 8))(afStack_14);
  fVar2 = local_18 * *(float *)(in_ECX + 0x40);
  FUN_008370b0();
  fVar3 = afStack_14[0] * *(float *)(in_ECX + 0x44);
  FUN_008370b0();
  *param_1 = fVar2;
  param_1[1] = fVar3;
  return param_1;
}

