/* Static decompiler output; not original source. Address 0x00a5b720 */

void FUN_00a5b720(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(*(int *)(in_ECX + 0x40) + 0x8c) == in_ECX) {
    DAT_00c74cc0 = DAT_00c74cc0 + -1;
    if (DAT_00c74cc0 == 0) {
      SetThreadExecutionState(0x80000000);
      SystemParametersInfoW(0x5d,DAT_00c75a78,(PVOID)0x0,0);
    }
    iVar1 = *(int *)(in_ECX + 0x40);
    if (iVar1 == 0) {
      _wassert(L"monitor != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\monitor.c"
               ,0xa0);
    }
    *(undefined4 *)(iVar1 + 0x8c) = 0;
    iVar1 = *(int *)(in_ECX + 0x40);
    if (*(int *)(iVar1 + 0x198) != 0) {
      ChangeDisplaySettingsExW((LPCWSTR)(iVar1 + 0xd4),(DEVMODEW *)0x0,(HWND)0x0,4,(LPVOID)0x0);
      *(undefined4 *)(iVar1 + 0x198) = 0;
    }
  }
  return;
}

