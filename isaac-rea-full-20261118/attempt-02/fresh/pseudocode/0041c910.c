/* Static decompiler output; not original source. Address 0x0041c910 */

void FUN_0041c910(int param_1)

{
  int *in_ECX;
  uint uVar1;
  
  if ((param_1 < 0) && ((uint)in_ECX[1] < (uint)-param_1)) {
    uVar1 = in_ECX[1] + param_1;
    in_ECX[1] = uVar1;
    *in_ECX = *in_ECX + (~uVar1 >> 5) * -4 + -4;
    in_ECX[1] = uVar1 & 0x1f;
    return;
  }
  uVar1 = in_ECX[1] + param_1;
  in_ECX[1] = uVar1;
  *in_ECX = *in_ECX + (uVar1 >> 5) * 4;
  in_ECX[1] = uVar1 & 0x1f;
  return;
}

