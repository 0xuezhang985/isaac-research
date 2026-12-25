/* Static decompiler output; not original source. Address 0x00682a50 */

void FUN_00682a50(void)

{
  float in_XMM0_Da;
  float in_XMM1_Da;
  float in_XMM2_Da;
  float fVar1;
  
  fVar1 = in_XMM1_Da - in_XMM0_Da;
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
  if (ABS(fVar1) <= in_XMM2_Da) {
    return;
  }
  if (fVar1 <= 0.0) {
    fVar1 = in_XMM0_Da - in_XMM2_Da;
    if (360.0 < ABS(fVar1)) {
      FUN_00499d20();
    }
  }
  else {
    fVar1 = in_XMM0_Da + in_XMM2_Da;
    if (360.0 < ABS(fVar1)) {
      FUN_00499d20();
    }
  }
  if (fVar1 <= 180.0) {
    return;
  }
  return;
}

