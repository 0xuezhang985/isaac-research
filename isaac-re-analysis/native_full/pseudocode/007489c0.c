/* Static decompiler output; not original source. Address 0x007489c0 */

void FUN_007489c0(void)

{
  uint uVar1;
  int in_ECX;
  uint *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x182cc)) {
    puVar2 = (uint *)(in_ECX + 0x50);
    do {
      uVar1 = puVar2[-0xb];
      if (uVar1 == 0) {
        FUN_00a112c0(0x10,"[error] Room %d is not initialized\n",iVar3);
        uVar1 = puVar2[-0xb];
      }
      if ((*(int *)(uVar1 + 8) != 8) && (*(int *)(uVar1 + 8) != 0x1d)) {
        *puVar2 = *puVar2 | 5;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0x2e;
    } while (iVar3 < *(int *)(in_ECX + 0x182cc));
  }
  FUN_0098db50();
  *(uint *)(in_ECX + 0x1839c) = *(uint *)(in_ECX + 0x1839c) | 0x400;
  return;
}

