/* Static decompiler output; not original source. Address 0x00943610 */

void FUN_00943610(float *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_c = 0.0;
  local_10 = 0.0;
  local_14 = 0.0;
  local_18 = 0.0;
  FUN_009432f0(&local_10,&local_18);
  fVar1 = local_10;
  if ((local_10 < param_2) && (fVar1 = local_18, param_2 < local_18)) {
    if (local_10 == local_18) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    }
    fVar1 = (param_2 - local_10) / (local_18 - local_10);
    fVar1 = (local_18 - local_10) *
            (((fVar1 * 6.0 * fVar1 * fVar1 - fVar1 * 15.0 * fVar1) + fVar1 * 14.0) - 6.0) *
            -(fVar1 * fVar1) + local_10;
  }
  fVar2 = local_c;
  if ((local_c < param_3) && (fVar2 = local_14, param_3 < local_14)) {
    if (local_c == local_14) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    }
    *param_1 = fVar1;
    fVar1 = (param_3 - local_c) / (local_14 - local_c);
    param_1[1] = (local_14 - local_c) *
                 (((fVar1 * 4.0 * fVar1 * fVar1 - fVar1 * 10.0 * fVar1) + fVar1 * 10.0) - 5.0) *
                 -(fVar1 * fVar1) + local_c;
    return;
  }
  *param_1 = fVar1;
  param_1[1] = fVar2;
  return;
}

