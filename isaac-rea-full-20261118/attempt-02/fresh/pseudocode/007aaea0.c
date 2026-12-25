/* Static decompiler output; not original source. Address 0x007aaea0 */

void FUN_007aaea0(float *param_1,float *param_2,char param_3)

{
  char cVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_20;
  float local_1c;
  float local_18;
  
  if ((param_3 == '\0') &&
     (((cVar1 = FUN_007706e0(0x18a,0), cVar1 != '\0' && (*(int *)(in_ECX + 0x140c) != 0)) ||
      (((*(float *)(in_ECX + 0x164c) != DAT_00c7b640 ||
        (*(float *)(in_ECX + 0x1650) != DAT_00c7b644)) &&
       ((cVar1 = FUN_009305f0(0x145), cVar1 != '\0' || (cVar1 = FUN_009305f0(0x2d9), cVar1 != '\0'))
       )))))) {
    *param_1 = DAT_00c7b640;
    param_1[1] = DAT_00c7b644;
    return;
  }
  fVar4 = *(float *)(in_ECX + 0x1660) * 0.6;
  fVar5 = *(float *)(in_ECX + 0x1664) * 0.6;
  fVar4 = fVar4 + fVar4;
  fVar5 = fVar5 + fVar5;
  if ((*param_2 != DAT_00c7b640) || (param_2[1] != DAT_00c7b644)) {
    local_1c = *param_2;
    local_18 = param_2[1];
    fVar2 = local_1c * local_1c + local_18 * local_18;
    FUN_00435a50();
    if (0.0 < fVar2) {
      local_1c = *param_2 * (1.0 / fVar2);
      local_18 = param_2[1] * (1.0 / fVar2);
    }
    fVar2 = *param_2;
    local_20 = param_2[1];
    fVar3 = fVar2 * fVar2 + local_20 * local_20;
    FUN_00435a50();
    if (0.0 < fVar3) {
      local_20 = param_2[1] * (1.0 / fVar3);
      fVar2 = *param_2 * (1.0 / fVar3);
    }
    fVar2 = fVar4 * fVar2 + fVar5 * local_20;
    local_1c = local_1c * fVar2;
    local_18 = local_18 * fVar2;
    if (local_18 * param_2[1] + local_1c * *param_2 < 0.0) {
      fVar4 = fVar4 - local_1c;
      fVar5 = fVar5 - local_18;
    }
  }
  *param_1 = fVar4;
  param_1[1] = fVar5;
  return;
}

