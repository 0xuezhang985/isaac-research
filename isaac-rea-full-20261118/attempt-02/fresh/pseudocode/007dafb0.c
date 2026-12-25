/* Static decompiler output; not original source. Address 0x007dafb0 */

int FUN_007dafb0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_007cb6e0(0x79);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (iVar1 == 1) {
    iVar1 = 1;
  }
  else {
    iVar1 = 2;
  }
  iVar1 = iVar1 - (*(byte *)(in_ECX + 0x1eec) & 0xf);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}

