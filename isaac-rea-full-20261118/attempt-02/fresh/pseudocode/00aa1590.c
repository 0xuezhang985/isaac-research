/* Static decompiler output; not original source. Address 0x00aa1590 */

undefined4 FUN_00aa1590(void)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint in_EDX;
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
    *(undefined4 *)(in_ECX + 0x70) = 0;
    if (*(int *)(in_ECX + 0x20) == 0) {
      uVar1 = *(int *)(in_ECX + 0x18) + in_EDX;
      if ((uVar1 < in_EDX) || (0x7fffffff < in_EDX)) {
        uVar1 = 0x7fffffff;
        *(undefined4 *)(in_ECX + 0x70) = 1;
      }
      (**(code **)(**(int **)(in_ECX + 0x14) + 0xc))(uVar1,0);
      uVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 8))();
      if (uVar2 == uVar1) {
        return 1;
      }
    }
    else {
      uVar1 = *(int *)(in_ECX + 0x24) + in_EDX;
      if (uVar1 < *(uint *)(in_ECX + 0x28)) {
        *(uint *)(in_ECX + 0x20) = uVar1;
        return 1;
      }
      *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x28);
    }
    *(undefined4 *)(in_ECX + 0x70) = 1;
  }
  return 0;
}

