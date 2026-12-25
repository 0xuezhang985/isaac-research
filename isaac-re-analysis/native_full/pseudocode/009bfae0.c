/* Static decompiler output; not original source. Address 0x009bfae0 */

void FUN_009bfae0(void)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = *in_ECX;
  if (in_ECX[1] - iVar1 >> 2 != 0) {
    do {
      if (*(char *)(*(int *)(iVar1 + uVar2 * 4) + 0x20a9) != '\0') {
        FUN_007d93b0();
        iVar1 = *in_ECX;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(in_ECX[1] - iVar1 >> 2));
  }
  return;
}

