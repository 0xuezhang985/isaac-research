/* Static decompiler output; not original source. Address 0x00579770 */

int FUN_00579770(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(DAT_00c71678 + 0x18300);
  iVar1 = *(int *)(iVar2 + 0x12c8) + *(int *)(iVar2 + 0x12cc);
  iVar3 = *(int *)(iVar2 + 0x12c4) + *(int *)(iVar2 + 0x12c0);
  iVar2 = 0;
  if (0 < iVar1) {
    iVar2 = iVar1;
  }
  iVar1 = 0;
  if (0 < iVar3) {
    iVar1 = iVar3;
  }
  return iVar1 - iVar2;
}

