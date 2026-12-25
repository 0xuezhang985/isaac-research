/* Static decompiler output; not original source. Address 0x007db2d0 */

undefined4 FUN_007db2d0(void)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_007cb6e0(0x79);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (iVar2 == 1) {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
  }
  bVar1 = *(byte *)(in_ECX + 0x1eec);
  iVar2 = iVar2 - (bVar1 & 0xf);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (iVar2 != 0) {
    *(byte *)(in_ECX + 0x1eec) = ((bVar1 >> 4) - 1) * '\x10' | bVar1 + 1 & 0xf;
    return 1;
  }
  return 0;
}

