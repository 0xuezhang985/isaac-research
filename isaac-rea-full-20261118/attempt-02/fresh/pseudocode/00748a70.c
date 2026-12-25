/* Static decompiler output; not original source. Address 0x00748a70 */

void FUN_00748a70(void)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x182cc)) {
    piVar4 = (int *)(in_ECX + 0x24);
    do {
      iVar2 = *piVar4;
      if (iVar2 == 0) {
        FUN_00a112c0(0x10,"[error] Room %d is not initialized\n",iVar3);
        iVar2 = *piVar4;
      }
      if (*(int *)(iVar2 + 8) == 7) {
        puVar1 = (uint *)(iVar3 * 0xb8 + 0x50 + in_ECX);
        *puVar1 = *puVar1 | 4;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x2e;
    } while (iVar3 < *(int *)(in_ECX + 0x182cc));
  }
  FUN_0098db50();
  *(uint *)(in_ECX + 0x1839c) = *(uint *)(in_ECX + 0x1839c) | 0x100000;
  return;
}

