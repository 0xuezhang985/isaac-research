/* Static decompiler output; not original source. Address 0x00a5b590 */

ushort FUN_00a5b590(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar1 = GetKeyState(0x10);
  uVar2 = GetKeyState(0x11);
  uVar4 = uVar1 >> 0xf | 2;
  if ((uVar2 & 0x8000) == 0) {
    uVar4 = uVar1 >> 0xf;
  }
  uVar2 = GetKeyState(0x12);
  uVar1 = uVar4 | 4;
  if ((uVar2 & 0x8000) == 0) {
    uVar1 = uVar4;
  }
  uVar2 = GetKeyState(0x5c);
  uVar3 = GetKeyState(0x5b);
  uVar4 = uVar1 | 8;
  if (-1 < (short)(uVar2 | uVar3)) {
    uVar4 = uVar1;
  }
  uVar2 = GetKeyState(0x14);
  uVar1 = uVar4 | 0x10;
  if ((uVar2 & 1) == 0) {
    uVar1 = uVar4;
  }
  uVar2 = GetKeyState(0x90);
  uVar4 = uVar1 | 0x20;
  if ((uVar2 & 1) == 0) {
    uVar4 = uVar1;
  }
  return uVar4;
}

