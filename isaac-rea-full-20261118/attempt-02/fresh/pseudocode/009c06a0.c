/* Static decompiler output; not original source. Address 0x009c06a0 */

float * FUN_009c06a0(float *param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  float fVar4;
  undefined1 local_20 [8];
  undefined1 local_18 [4];
  float local_14;
  float local_10;
  float local_c;
  
  iVar2 = *(int *)(in_ECX + 200);
  param_1[1] = 0.0;
  *param_1 = 0.0;
  pfVar3 = (float *)(**(code **)(iVar2 + 8))(local_18);
  fVar1 = *pfVar3;
  local_c = *(float *)(in_ECX + 0x48);
  local_10 = pfVar3[1];
  local_14 = *(float *)(in_ECX + 0x4c);
  (**(code **)(*(int *)(in_ECX + 0xf0) + 8))(local_20);
  fVar4 = DAT_00c79980 * 0.5;
  *param_1 = fVar1 + local_c + DAT_00c7997c * 0.5;
  param_1[1] = (local_10 + local_14 + fVar4) - 9.0;
  return param_1;
}

