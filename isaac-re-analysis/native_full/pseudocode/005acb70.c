/* Static decompiler output; not original source. Address 0x005acb70 */

void FUN_005acb70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x3c0);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x28) != 7)) {
    iVar2 = 0;
  }
  iVar1 = *(int *)(param_1 + 0x3c4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) != 7)) {
    iVar1 = 0;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x4c0) = 1;
    *(undefined4 *)(iVar2 + 0x4c4) = 0;
    *(undefined4 *)(iVar2 + 0x4c8) = 0xc1a00000;
    *(undefined4 *)(iVar2 + 0x4cc) = 0xc0000000;
  }
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x4c0) = 1;
    *(undefined4 *)(iVar1 + 0x4c4) = 0;
    *(undefined4 *)(iVar1 + 0x4c8) = 0x41a00000;
    *(undefined4 *)(iVar1 + 0x4cc) = 0x40000000;
  }
  return;
}

