/* Static decompiler output; not original source. Address 0x007308d0 */

undefined4 FUN_007308d0(void)

{
  int *in_ECX;
  
  if ((*in_ECX == 3) && ((in_ECX[1] == 0x28f || (in_ECX[1] == 0x146)))) {
    return 2;
  }
  if ((in_ECX[0x2b] != 1) && ((in_ECX[0x2b] != 2 || (in_ECX[0x1d] < 0xd)))) {
    return 0;
  }
  return 1;
}

