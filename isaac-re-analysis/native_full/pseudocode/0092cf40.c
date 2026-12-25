/* Static decompiler output; not original source. Address 0x0092cf40 */

void FUN_0092cf40(int param_1)

{
  int *in_ECX;
  int iVar1;
  
  if (-1 < param_1) {
    if (param_1 < (in_ECX[1] - *in_ECX) / 0x1b8) {
      iVar1 = param_1 * 0x1b8 + *in_ECX;
      if (*(char *)(iVar1 + 0x198) == '\0') {
        FUN_00a112c0(1,"Preload sound %d.\n",param_1);
        FUN_0092cfb0();
        in_ECX[3] = in_ECX[3] + 1;
      }
      *(undefined1 *)(iVar1 + 0x199) = 0;
    }
  }
  return;
}

