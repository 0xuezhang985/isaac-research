/* Static decompiler output; not original source. Address 0x00a5b6a0 */

void FUN_00a5b6a0(void)

{
  int iVar1;
  int in_ECX;
  
  if (DAT_00c74cc0 == 0) {
    SetThreadExecutionState(0x80000002);
    SystemParametersInfoW(0x5e,0,&DAT_00c75a78,0);
    SystemParametersInfoW(0x5d,0,(PVOID)0x0,0);
  }
  if (*(int *)(*(int *)(in_ECX + 0x40) + 0x8c) == 0) {
    DAT_00c74cc0 = DAT_00c74cc0 + 1;
  }
  FUN_00a81cd0();
  iVar1 = *(int *)(in_ECX + 0x40);
  if (iVar1 == 0) {
    _wassert(L"monitor != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\monitor.c"
             ,0xa0);
  }
  *(int *)(iVar1 + 0x8c) = in_ECX;
  return;
}

