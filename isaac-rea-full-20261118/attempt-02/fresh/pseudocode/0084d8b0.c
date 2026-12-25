/* Static decompiler output; not original source. Address 0x0084d8b0 */

undefined1 FUN_0084d8b0(float param_1,float param_2,float param_3,float param_4)

{
  float *in_ECX;
  float *in_EDX;
  float in_XMM0_Da;
  float in_XMM1_Da;
  float fVar1;
  float in_XMM2_Da;
  float fVar2;
  float in_XMM3_Da;
  
  fVar1 = (param_2 - param_4) * (in_XMM0_Da - in_XMM2_Da) -
          (param_1 - param_3) * (in_XMM1_Da - in_XMM3_Da);
  if (1e-05 < ABS(fVar1)) {
    fVar2 = -((in_XMM1_Da - param_2) * (in_XMM0_Da - in_XMM2_Da) -
             (in_XMM0_Da - param_1) * (in_XMM1_Da - in_XMM3_Da)) / fVar1;
    fVar1 = ((in_XMM0_Da - param_1) * (param_2 - param_4) -
            (in_XMM1_Da - param_2) * (param_1 - param_3)) / fVar1;
    if ((((0.0 <= fVar2) && (fVar2 <= 1.0)) && (0.0 <= fVar1)) && (fVar1 <= 1.0)) {
      if (in_ECX != (float *)0x0) {
        if (fVar1 <= fVar2) {
          param_1 = (param_3 - param_1) * fVar2 + param_1;
        }
        else {
          param_1 = (in_XMM2_Da - in_XMM0_Da) * fVar1 + in_XMM0_Da;
        }
        *in_ECX = param_1;
      }
      if (in_EDX != (float *)0x0) {
        if (fVar2 < fVar1) {
          *in_EDX = (in_XMM3_Da - in_XMM1_Da) * fVar1 + in_XMM1_Da;
          return 1;
        }
        *in_EDX = (param_4 - param_2) * fVar2 + param_2;
      }
      return 1;
    }
  }
  return 0;
}

