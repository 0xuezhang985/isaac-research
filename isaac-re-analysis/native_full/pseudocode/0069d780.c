/* Static decompiler output; not original source. Address 0x0069d780 */

void FUN_0069d780(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  if (iVar2 != iVar1) {
    do {
      FUN_0040d040();
      FUN_0040d040();
      iVar2 = iVar2 + 0x38;
    } while (iVar2 != iVar1);
    in_ECX[1] = *in_ECX;
    return;
  }
  in_ECX[1] = iVar2;
  return;
}

