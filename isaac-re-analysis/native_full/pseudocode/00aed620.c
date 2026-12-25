/* Static decompiler output; not original source. Address 0x00aed620 */

uint FUN_00aed620(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = param_1 + 3U >> 2;
  if (uVar3 < 2) {
    return 1;
  }
  if (uVar3 < 5) {
    return uVar3 + 1 & 0xfffffffe;
  }
  if (0x4000 < uVar3) {
    return 0x49;
  }
  if (uVar3 < 0x11) {
    uVar3 = uVar3 + 3 & 0xfffffffc;
  }
  uVar3 = uVar3 - 1;
  if (uVar3 == 0) {
    return 0x7d;
  }
  iVar1 = 0x1f;
  if (uVar3 != 0) {
    for (; uVar3 >> iVar1 == 0; iVar1 = iVar1 + -1) {
    }
  }
  cVar2 = -('\x1f' - (char)iVar1);
  return (uint)(byte)((cVar2 + '\x1f') * '\x04' + -3 + ((byte)(uVar3 >> (cVar2 + 0x1dU & 0x1f)) & 3)
                     );
}

