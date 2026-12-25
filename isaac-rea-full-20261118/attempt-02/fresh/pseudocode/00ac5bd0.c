/* Static decompiler output; not original source. Address 0x00ac5bd0 */

void FUN_00ac5bd0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x198);
  if (1 < *(int *)(in_ECX + 0x128)) {
    *(undefined4 *)(iVar1 + 0x30) = 1;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    return;
  }
  if (*(uint *)(in_ECX + 0x80) < *(int *)(in_ECX + 0x120) - 1U) {
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(*(int *)(in_ECX + 300) + 0xc);
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(*(int *)(in_ECX + 300) + 0x4c);
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  return;
}

