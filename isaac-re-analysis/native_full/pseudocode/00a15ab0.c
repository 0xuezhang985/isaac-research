/* Static decompiler output; not original source. Address 0x00a15ab0 */

uint FUN_00a15ab0(void)

{
  byte bVar1;
  uint uVar2;
  byte *in_ECX;
  byte bVar3;
  uint uVar4;
  
  if (in_ECX == (byte *)0x0) {
    return 0;
  }
  uVar4 = 0x5bb2220e;
  bVar1 = *in_ECX;
  while (bVar1 != 0) {
    in_ECX = in_ECX + 1;
    bVar3 = bVar1 + 0x20;
    if (0x19 < (byte)(bVar1 + 0xbf)) {
      bVar3 = bVar1;
    }
    uVar2 = (uint)bVar3;
    if (bVar3 == 0x5c) {
      uVar2 = 0x2f;
    }
    uVar4 = (uVar2 ^ uVar4) * 0x1000193;
    bVar1 = *in_ECX;
  }
  return uVar4;
}

