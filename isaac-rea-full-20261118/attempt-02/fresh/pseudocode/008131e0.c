/* Static decompiler output; not original source. Address 0x008131e0 */

void FUN_008131e0(float *param_1,float *param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  bool bVar2;
  int in_ECX;
  float in_XMM3_Da;
  float fVar3;
  float fVar4;
  float local_10;
  float local_c;
  
  FUN_00812f50(&local_10,param_2,param_3,param_4,param_5);
  fVar1 = *param_2;
  if ((local_10 == fVar1) && (local_c == param_2[1])) {
    fVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = fVar1;
    return;
  }
  fVar3 = param_2[1];
  if ((local_c - param_2[1] == 0.0) ||
     ((bVar2 = false, local_10 - fVar1 != 0.0 && (ABS(local_10 - fVar1) < ABS(local_c - param_2[1]))
      ))) {
    bVar2 = true;
  }
  fVar4 = in_XMM3_Da + *(float *)(in_ECX + 0x14);
  param_3 = param_3 + *(float *)(in_ECX + 0x18);
  param_4 = *(float *)(in_ECX + 0x1c) - param_4;
  param_5 = *(float *)(in_ECX + 0x20) - param_5;
  if (bVar2) {
    if (fVar1 < local_10) {
      param_1[1] = fVar3;
      *param_1 = fVar1 + (param_4 - fVar4);
      return;
    }
    if (local_10 < fVar1) {
      param_1[1] = fVar3;
      *param_1 = fVar1 - (param_4 - fVar4);
      return;
    }
  }
  else {
    if (fVar3 < local_c) {
      *param_1 = fVar1;
      param_1[1] = fVar3 + (param_5 - param_3);
      return;
    }
    if (local_c < fVar3) {
      fVar3 = fVar3 - (param_5 - param_3);
    }
  }
  *param_1 = fVar1;
  param_1[1] = fVar3;
  return;
}

