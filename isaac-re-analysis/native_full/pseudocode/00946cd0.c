/* Static decompiler output; not original source. Address 0x00946cd0 */

undefined4 FUN_00946cd0(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  
  iVar2 = DAT_00c7169c;
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 < 0) ||
     ((*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= iVar1)) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar1 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678);
  }
  if (-1 < *(int *)(iVar4 + 0xe8)) {
    cVar3 = FUN_00929aa0(*(int *)(iVar4 + 0xe8));
    if ((cVar3 == '\0') || (((iVar1 == 9 || (iVar1 == 0x1e)) && (*(int *)(iVar2 + 0x324) == 0)))) {
      return 0;
    }
  }
  return 1;
}

