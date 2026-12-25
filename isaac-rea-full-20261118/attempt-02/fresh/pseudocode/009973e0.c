/* Static decompiler output; not original source. Address 0x009973e0 */

void FUN_009973e0(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  if (iVar2 != iVar1) {
    do {
      FUN_009975c0();
      iVar2 = iVar2 + 0x2c;
    } while (iVar2 != iVar1);
    in_ECX[1] = *in_ECX;
    return;
  }
  in_ECX[1] = iVar2;
  return;
}

