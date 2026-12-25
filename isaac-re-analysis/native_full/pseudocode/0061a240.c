/* Static decompiler output; not original source. Address 0x0061a240 */

void FUN_0061a240(void)

{
  float *pfVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_00779620(&local_10);
  fVar2 = local_10;
  if (*(char *)(in_ECX + 400) != '\0') {
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * 0.88;
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 0.88;
  }
  fVar3 = 0.0;
  if (local_10 == 0.0) {
    if (local_c == 0.0) goto LAB_0061a315;
LAB_0061a2e5:
    if (local_10 != 0.0) goto LAB_0061a315;
    fVar3 = *(float *)(in_ECX + 0x364);
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * 0.5;
  }
  else {
    if (local_c != 0.0) goto LAB_0061a2e5;
    fVar3 = *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 0.5;
  }
  fVar3 = ABS(fVar3);
LAB_0061a315:
  local_18 = 0.0;
  local_10 = -(*(float *)(in_ECX + 0x364) * local_c + *(float *)(in_ECX + 0x360) * local_10) * 0.2;
  pfVar1 = &local_10;
  if (local_10 <= 0.0) {
    pfVar1 = &local_18;
  }
  fVar3 = (fVar3 * 0.3 * 0.1 + *pfVar1 + 3.0) * 0.8;
  *(float *)(in_ECX + 0x364) = (fVar3 * local_c + *(float *)(in_ECX + 0x364)) * 0.775;
  *(float *)(in_ECX + 0x360) = (fVar3 * fVar2 + *(float *)(in_ECX + 0x360)) * 0.775;
  FUN_00812f50(&local_18,(float *)(in_ECX + 0x33c),0,0,0);
  local_10 = local_18 - *(float *)(in_ECX + 0x33c);
  local_18 = local_14 - *(float *)(in_ECX + 0x340);
  if ((local_10 != DAT_00c7b640) || (local_18 != DAT_00c7b644)) {
    fVar2 = local_18 * local_18 + local_10 * local_10;
    FUN_00435a50();
    if (0.0 < fVar2) {
      local_10 = local_10 * (1.0 / fVar2);
      local_18 = local_18 * (1.0 / fVar2);
    }
    fVar2 = -(local_18 * *(float *)(in_ECX + 0x364) + *(float *)(in_ECX + 0x360) * local_10);
    if (fVar2 <= 1.0) {
      fVar2 = 1.0;
    }
    if (10.0 <= fVar2) {
      fVar2 = 10.0;
    }
    *(float *)(in_ECX + 0x360) =
         local_10 * fVar2 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) =
         local_18 * fVar2 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
  }
  return;
}

