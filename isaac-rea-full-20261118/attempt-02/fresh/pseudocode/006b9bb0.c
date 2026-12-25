/* Static decompiler output; not original source. Address 0x006b9bb0 */

int FUN_006b9bb0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18);
  if ((iVar2 == 0x1f) || (iVar2 == 0x24)) {
    iVar2 = 0x1b;
  }
  else {
    if (iVar2 == 0x2d) {
      return 0x1c;
    }
    iVar2 = FUN_00738470(DAT_00c71678);
    if ((iVar2 == 0x1a) &&
       (iVar1 = **(int **)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10), iVar1 != 0)) {
      return iVar1;
    }
  }
  return iVar2;
}

