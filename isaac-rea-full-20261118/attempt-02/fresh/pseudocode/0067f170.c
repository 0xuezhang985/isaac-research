/* Static decompiler output; not original source. Address 0x0067f170 */

void FUN_0067f170(void)

{
  float fVar1;
  float fVar2;
  undefined4 *in_ECX;
  float *in_EDX;
  
  fVar1 = *in_EDX;
  fVar2 = in_EDX[1];
  if (ABS(fVar1) <= ABS(fVar2)) {
    *in_ECX = 0;
    if (fVar2 < 0.0) {
      in_ECX[1] = &DAT_bf800000;
      return;
    }
    in_ECX[1] = 0x3f800000;
    return;
  }
  in_ECX[1] = 0;
  if (fVar1 < 0.0) {
    *in_ECX = &DAT_bf800000;
    return;
  }
  *in_ECX = 0x3f800000;
  return;
}

