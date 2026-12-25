/* Static decompiler output; not original source. Address 0x00a5d4e0 */

void FUN_00a5d4e0(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00a5b720();
  }
  if (*(code **)(param_1 + 0x240) != (code *)0x0) {
    (**(code **)(param_1 + 0x240))(param_1);
  }
  if (DAT_00c75a68 == param_1) {
    FUN_00a5b1d0();
  }
  if (DAT_00c75a6c == param_1) {
    ClipCursor((RECT *)0x0);
    DAT_00c75a6c = 0;
  }
  if (*(HWND *)(param_1 + 0x2b4) != (HWND)0x0) {
    RemovePropW(*(HWND *)(param_1 + 0x2b4),L"GLFW");
    DestroyWindow(*(HWND *)(param_1 + 0x2b4));
    *(undefined4 *)(param_1 + 0x2b4) = 0;
  }
  if (*(HICON *)(param_1 + 0x2b8) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0x2b8));
  }
  if (*(HICON *)(param_1 + 700) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 700));
  }
  return;
}

