/* Static decompiler output; not original source. Address 0x00759260 */

int FUN_00759260(void)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (*(int *)(in_ECX + 0x134c) + 1) / 2;
  iVar3 = 0;
  if (0 < iVar2) {
    uVar1 = 1;
    iVar4 = iVar3;
    do {
      iVar3 = iVar4 + 1;
      if ((uVar1 & *(uint *)(in_ECX + 0x1350)) == 0) {
        iVar3 = iVar4;
      }
      uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
      iVar2 = iVar2 + -1;
      iVar4 = iVar3;
    } while (iVar2 != 0);
  }
  return iVar3;
}

