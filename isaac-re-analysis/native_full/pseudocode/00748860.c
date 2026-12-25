/* Static decompiler output; not original source. Address 0x00748860 */

void FUN_00748860(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x182cc)) {
    puVar3 = (uint *)(in_ECX + 0x50);
    do {
      uVar2 = puVar3[-0xb];
      if (uVar2 == 0) {
        FUN_00a112c0(0x10,"[error] Room %d is not initialized\n",iVar4);
        uVar2 = puVar3[-0xb];
      }
      iVar1 = *(int *)(uVar2 + 8);
      if (((iVar1 != 7) && (iVar1 != 8)) && (iVar1 != 0x1d)) {
        *puVar3 = *puVar3 | 1;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x2e;
    } while (iVar4 < *(int *)(in_ECX + 0x182cc));
  }
  FUN_0098db50();
  *(uint *)(in_ECX + 0x1839c) = *(uint *)(in_ECX + 0x1839c) | 0x100;
  return;
}

