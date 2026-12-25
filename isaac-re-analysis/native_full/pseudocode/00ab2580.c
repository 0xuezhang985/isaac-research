/* Static decompiler output; not original source. Address 0x00ab2580 */

void FUN_00ab2580(void)

{
  byte bVar1;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0x114);
  if ((((byte)(bVar1 - 0x29) < 0x52) &&
      ((((bVar1 < 0x5b || (0x60 < bVar1)) &&
        (bVar1 = *(byte *)(in_ECX + 0x115), (byte)(bVar1 - 0x29) < 0x52)) &&
       ((bVar1 < 0x5b || (0x60 < bVar1)))))) &&
     ((bVar1 = *(byte *)(in_ECX + 0x116), (byte)(bVar1 - 0x29) < 0x52 &&
      (((bVar1 < 0x5b || (0x60 < bVar1)) &&
       ((bVar1 = *(byte *)(in_ECX + 0x117), (byte)(bVar1 - 0x29) < 0x52 &&
        ((bVar1 < 0x5b || (0x60 < bVar1)))))))))) {
    if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
      FUN_00a64710();
      return;
    }
    if ((*(uint *)(in_ECX + 0x60) & 4) != 0) {
      *(uint *)(in_ECX + 0x60) = *(uint *)(in_ECX + 0x60) | 8;
    }
    FUN_00aafed0();
    return;
  }
  FUN_00a64710();
  return;
}

