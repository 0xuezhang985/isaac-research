/* Static decompiler output; not original source. Address 0x00aa8270 */

void FUN_00aa8270(void)

{
  int *piVar1;
  void *in_ECX;
  
  if (in_ECX == (void *)0x0) {
    _wassert(L"js != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x1a2);
  }
  *(undefined4 *)((int)in_ECX + 4) = 0;
  if (DAT_00c74ca8 != (code *)0x0) {
    (*DAT_00c74ca8)(((int)in_ECX + -0xc73cb0) / 0xec,0x40002);
  }
  piVar1 = *(int **)((int)in_ECX + 0xd4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
    (**(code **)(**(int **)((int)in_ECX + 0xd4) + 8))(*(int **)((int)in_ECX + 0xd4));
  }
  if (*(int *)((int)in_ECX + 0xcc) != 0) {
    (*DAT_00c7368c)(*(int *)((int)in_ECX + 0xcc),DAT_00c73690);
  }
  if (*(int *)((int)in_ECX + 8) != 0) {
    (*DAT_00c7368c)(*(int *)((int)in_ECX + 8),DAT_00c73690);
  }
  if (*(int *)((int)in_ECX + 0x10) != 0) {
    (*DAT_00c7368c)(*(int *)((int)in_ECX + 0x10),DAT_00c73690);
  }
  if (*(int *)((int)in_ECX + 0x18) != 0) {
    (*DAT_00c7368c)(*(int *)((int)in_ECX + 0x18),DAT_00c73690);
  }
  memset(in_ECX,0,0xec);
  return;
}

