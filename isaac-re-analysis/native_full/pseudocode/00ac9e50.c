/* Static decompiler output; not original source. Address 0x00ac9e50 */

void FUN_00ac9e50(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x198);
  if (1 < *(int *)(in_ECX + 0x128)) {
    *(undefined4 *)(iVar1 + 0x34) = 1;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    return;
  }
  if (*(uint *)(in_ECX + 0x80) < *(int *)(in_ECX + 0x120) - 1U) {
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(*(int *)(in_ECX + 300) + 0xc);
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(*(int *)(in_ECX + 300) + 0x4c);
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  return;
}

