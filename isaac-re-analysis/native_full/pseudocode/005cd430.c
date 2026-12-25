/* Static decompiler output; not original source. Address 0x005cd430 */

void FUN_005cd430(uint *param_1)

{
  uint *in_ECX;
  
  *in_ECX = *in_ECX & *param_1;
  in_ECX[1] = in_ECX[1] & param_1[1];
  in_ECX[2] = in_ECX[2] & param_1[2];
  in_ECX[3] = in_ECX[3] & param_1[3];
  return;
}

