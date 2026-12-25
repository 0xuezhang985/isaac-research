/* Static decompiler output; not original source. Address 0x0055c6a0 */

undefined4 FUN_0055c6a0(float *param_1)

{
  int in_ECX;
  float fVar1;
  
  fVar1 = *(float *)(in_ECX + 0xbb0);
  if (360.0 < ABS(fVar1)) {
    FUN_00499d20();
  }
  if (fVar1 <= 180.0) {
    if (fVar1 < -180.0) {
      fVar1 = fVar1 + 360.0;
    }
  }
  else {
    fVar1 = fVar1 - 360.0;
  }
  if ((-135.0 <= fVar1) && (fVar1 < -45.0)) {
    *param_1 = fVar1 + 90.0;
    return 1;
  }
  if ((-45.0 <= fVar1) && (fVar1 < 45.0)) {
    *param_1 = fVar1;
    return 2;
  }
  if ((45.0 <= fVar1) && (fVar1 < 135.0)) {
    *param_1 = fVar1 - 90.0;
    return 3;
  }
  fVar1 = fVar1 - 180.0;
  if (360.0 < ABS(fVar1)) {
    FUN_00499d20();
  }
  if (180.0 < fVar1) {
    *param_1 = fVar1 - 360.0;
    return 0;
  }
  if (fVar1 < -180.0) {
    fVar1 = fVar1 + 360.0;
  }
  *param_1 = fVar1;
  return 0;
}

