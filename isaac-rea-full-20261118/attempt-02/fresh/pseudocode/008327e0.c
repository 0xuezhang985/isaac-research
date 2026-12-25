/* Static decompiler output; not original source. Address 0x008327e0 */

void FUN_008327e0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (((iVar1 == 2) || (iVar1 == 3)) &&
     ((((iVar2 = in_ECX[7], iVar2 == 1 ||
        ((((iVar2 == 2 || (in_ECX[4] == -1)) || (iVar2 == 0xb)) ||
         ((iVar2 == 0x10 || (iVar2 == 0x11)))))) || (iVar2 == 0x12)) ||
      ((iVar2 == 0x14 || (iVar2 == 0x13)))))) {
    if (iVar1 == 2) {
      return;
    }
    if (iVar1 == 3) {
      return;
    }
  }
  return;
}

