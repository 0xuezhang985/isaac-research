/* Static decompiler output; not original source. Address 0x006d48a0 */

float * FUN_006d48a0(float *param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  float fVar4;
  
  fVar1 = DAT_00c7b644;
  if ((*(float *)(in_ECX + 0xf30) != DAT_00c7b640) || (*(float *)(in_ECX + 0xf34) != DAT_00c7b644))
  {
    fVar1 = *(float *)(in_ECX + 0xf34);
    *param_1 = *(float *)(in_ECX + 0xf30);
    param_1[1] = fVar1;
    return param_1;
  }
  iVar2 = *(int *)(in_ECX + 0x28);
  if (iVar2 == 0x2d) {
    *param_1 = DAT_00c7b640;
    param_1[1] = fVar1;
    return param_1;
  }
  if ((iVar2 != 0x106) && (iVar2 != 0x107)) {
    if (*(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
        *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) <= 0.01) {
      *param_1 = 0.0;
      param_1[1] = 1.0;
    }
    else {
      fVar3 = *(float *)(in_ECX + 0x360);
      param_1[1] = *(float *)(in_ECX + 0x364);
      fVar1 = param_1[1];
      *param_1 = fVar3;
      fVar3 = *param_1;
      fVar4 = fVar1 * fVar1 + fVar3 * fVar3;
      FUN_00435a50();
      if (0.0 < fVar4) {
        *param_1 = fVar3 * (1.0 / fVar4);
        param_1[1] = fVar1 * (1.0 / fVar4);
        return param_1;
      }
    }
    return param_1;
  }
  *param_1 = 0.0;
  param_1[1] = 1.0;
  return param_1;
}

