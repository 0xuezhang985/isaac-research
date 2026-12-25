/* Static decompiler output; not original source. Address 0x008fc560 */

void thunk_FUN_008fc570(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = 0x8000;
  do {
    iVar1 = *in_ECX;
    if (iVar1 != 0) {
      FUN_0040d040();
      FUN_00aef15c(iVar1,0x24);
      *in_ECX = 0;
    }
    in_ECX = in_ECX + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

