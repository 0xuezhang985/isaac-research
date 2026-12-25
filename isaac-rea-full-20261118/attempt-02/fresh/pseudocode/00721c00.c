/* Static decompiler output; not original source. Address 0x00721c00 */

undefined4 FUN_00721c00(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = param_1;
  if ((char)in_ECX[3] == '\0') {
    if (param_1 < (in_ECX[1] - *in_ECX) / 0x1c) {
      FUN_00722140(&param_1,*in_ECX + param_1 * 0x1c);
      FUN_007220a0(iVar1);
      FUN_009a8970(0,0);
      return 1;
    }
  }
  return 0;
}

