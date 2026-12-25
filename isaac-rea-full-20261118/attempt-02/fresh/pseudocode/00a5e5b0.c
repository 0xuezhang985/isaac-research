/* Static decompiler output; not original source. Address 0x00a5e5b0 */

void FUN_00a5e5b0(int param_1,float param_2)

{
  uint uVar1;
  
  uVar1 = GetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x14);
  if ((1.0 <= param_2) && ((uVar1 & 0x20) == 0)) {
    SetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x14,uVar1 & 0xfff7ffff);
    return;
  }
  SetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x14,uVar1 | 0x80000);
  SetLayeredWindowAttributes(*(HWND *)(param_1 + 0x2b4),0,(BYTE)(int)(param_2 * 255.0),2);
  return;
}

