/* Static decompiler output; not original source. Address 0x00a26130 */

void FUN_00a26130(byte param_1)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  uint uVar2;
  
  if (in_ECX == 0) {
    _wassert(L"js != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x1cb);
  }
  if (in_EDX < 0) {
    _wassert(L"hat >= 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x1cc);
  }
  if (*(int *)(in_ECX + 0x1c) <= in_EDX) {
    _wassert(L"hat < js->hatCount",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x1cd);
  }
  if ((param_1 & 0xf0) != 0) {
    _wassert(L"(value & 0xf0) == 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x1d0);
  }
  if ((param_1 & 10) == 10) {
    _wassert(L"(value & GLFW_HAT_LEFT) == 0 || (value & GLFW_HAT_RIGHT) == 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x1d2);
  }
  if ((param_1 & 5) == 5) {
    _wassert(L"(value & GLFW_HAT_UP) == 0 || (value & GLFW_HAT_DOWN) == 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x1d3);
  }
  uVar2 = (uint)(char)param_1;
  iVar1 = *(int *)(in_ECX + 0x14) + in_EDX * 4;
  *(byte *)(iVar1 + *(int *)(in_ECX + 0x10)) = param_1 & 1;
  *(byte *)(iVar1 + 1 + *(int *)(in_ECX + 0x10)) = (byte)(uVar2 >> 1) & 1;
  *(byte *)(iVar1 + 2 + *(int *)(in_ECX + 0x10)) = (byte)(uVar2 >> 2) & 1;
  *(byte *)(iVar1 + 3 + *(int *)(in_ECX + 0x10)) = (byte)(uVar2 >> 3) & 1;
  *(byte *)(in_EDX + *(int *)(in_ECX + 0x18)) = param_1;
  return;
}

