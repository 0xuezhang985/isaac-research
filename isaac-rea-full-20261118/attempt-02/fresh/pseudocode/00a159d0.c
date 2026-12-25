/* Static decompiler output; not original source. Address 0x00a159d0 */

int FUN_00a159d0(void)

{
  byte bVar1;
  int iVar2;
  byte *in_ECX;
  uint uVar3;
  byte bVar4;
  
  if (in_ECX == (byte *)0x0) {
    return 0;
  }
  iVar2 = 0x1505;
  bVar1 = *in_ECX;
  while (bVar1 != 0) {
    in_ECX = in_ECX + 1;
    bVar4 = bVar1 + 0x20;
    if (0x19 < (byte)(bVar1 + 0xbf)) {
      bVar4 = bVar1;
    }
    uVar3 = (uint)bVar4;
    if (bVar4 == 0x5c) {
      uVar3 = 0x2f;
    }
    iVar2 = iVar2 * 0x21 + uVar3;
    bVar1 = *in_ECX;
  }
  return iVar2;
}

