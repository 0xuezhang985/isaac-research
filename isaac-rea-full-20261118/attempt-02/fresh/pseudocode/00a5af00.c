/* Static decompiler output; not original source. Address 0x00a5af00 */

void FUN_00a5af00(void)

{
  HCURSOR hCursor;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x70) != 0x34001) && (*(int *)(in_ECX + 0x70) != 0x34004)) {
    SetCursor(DAT_00c75a7c);
    return;
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
    SetCursor(*(HCURSOR *)(*(int *)(in_ECX + 0x44) + 4));
    return;
  }
  hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)&DAT_00007f00);
  SetCursor(hCursor);
  return;
}

