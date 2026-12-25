/* Static decompiler output; not original source. Address 0x00416dc0 */

void FUN_00416dc0(void)

{
  byte *pbVar1;
  int *in_ECX;
  byte bVar2;
  uint in_EDX;
  
  bVar2 = (byte)in_EDX;
  if (in_EDX < 0x80) {
    pbVar1 = (byte *)*in_ECX;
    *pbVar1 = bVar2;
    *in_ECX = (int)(pbVar1 + 1);
    return;
  }
  if (in_EDX < 0x800) {
    pbVar1 = (byte *)*in_ECX;
    pbVar1[1] = bVar2 & 0x3f | 0x80;
    *in_ECX = (int)(pbVar1 + 2);
    *pbVar1 = (byte)(in_EDX >> 6) | 0xc0;
    return;
  }
  if (in_EDX < 0x10000) {
    pbVar1 = (byte *)*in_ECX;
    pbVar1[2] = bVar2 & 0x3f | 0x80;
    pbVar1[1] = (byte)(in_EDX >> 6) & 0x3f | 0x80;
    *in_ECX = (int)(pbVar1 + 3);
    *pbVar1 = (byte)(in_EDX >> 0xc) | 0xe0;
    return;
  }
  if (in_EDX < 0x110000) {
    pbVar1 = (byte *)*in_ECX;
    pbVar1[3] = bVar2 & 0x3f | 0x80;
    pbVar1[2] = (byte)(in_EDX >> 6) & 0x3f | 0x80;
    pbVar1[1] = (byte)(in_EDX >> 0xc) & 0x3f | 0x80;
    *in_ECX = (int)(pbVar1 + 4);
    *pbVar1 = (byte)(in_EDX >> 0x12) | 0xf0;
    return;
  }
  DAT_00c7de4c = "invalid numeric character entity";
  return;
}

