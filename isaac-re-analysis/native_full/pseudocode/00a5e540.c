/* Static decompiler output; not original source. Address 0x00a5e540 */

float10 FUN_00a5e540(uint param_1)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  uint local_8;
  
  uVar1 = param_1;
  uVar2 = GetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x14);
  if ((uVar2 & 0x80000) != 0) {
    BVar3 = GetLayeredWindowAttributes
                      (*(HWND *)(uVar1 + 0x2b4),(COLORREF *)0x0,(BYTE *)((int)&param_1 + 3),&local_8
                      );
    if ((BVar3 != 0) && ((local_8 & 2) != 0)) {
      return (float10)((float)(param_1 >> 0x18) / 255.0);
    }
  }
  return (float10)1;
}

