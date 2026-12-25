/* Static decompiler output; not original source. Address 0x006828b0 */

void FUN_006828b0(void)

{
  float in_XMM0_Da;
  float in_XMM1_Da;
  float in_XMM2_Da;
  float fVar1;
  
  if (360.0 < ABS(in_XMM0_Da)) {
    FUN_00499d20();
  }
  if (in_XMM0_Da <= 180.0) {
    if (in_XMM0_Da < -180.0) {
      in_XMM0_Da = in_XMM0_Da + 360.0;
    }
  }
  else {
    in_XMM0_Da = in_XMM0_Da - 360.0;
  }
  if (360.0 < ABS(in_XMM1_Da)) {
    FUN_00499d20();
  }
  if (in_XMM1_Da <= 180.0) {
    if (in_XMM1_Da < -180.0) {
      in_XMM1_Da = in_XMM1_Da + 360.0;
    }
  }
  else {
    in_XMM1_Da = in_XMM1_Da - 360.0;
  }
  if (180.0 < ABS(in_XMM1_Da - in_XMM0_Da)) {
    if (in_XMM1_Da <= in_XMM0_Da) {
      in_XMM1_Da = in_XMM1_Da + 360.0;
    }
    else {
      in_XMM0_Da = in_XMM0_Da + 360.0;
    }
  }
  fVar1 = (in_XMM1_Da - in_XMM0_Da) * in_XMM2_Da + in_XMM0_Da;
  if (360.0 < ABS(fVar1)) {
    FUN_00499d20();
  }
  if (180.0 < fVar1) {
    return;
  }
  return;
}

