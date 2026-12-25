/* Static decompiler output; not original source. Address 0x00571170 */

void FUN_00571170(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  if (iVar2 != iVar1) {
    do {
      FUN_004d6ee0();
      iVar2 = iVar2 + 0x78;
    } while (iVar2 != iVar1);
    in_ECX[1] = *in_ECX;
    return;
  }
  in_ECX[1] = iVar2;
  return;
}

