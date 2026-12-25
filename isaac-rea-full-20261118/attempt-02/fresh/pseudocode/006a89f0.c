/* Static decompiler output; not original source. Address 0x006a89f0 */

int FUN_006a89f0(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int extraout_EDX;
  int iVar4;
  
  cVar3 = FUN_006a8db0();
  iVar4 = extraout_EDX;
  if (cVar3 != '\0') {
    iVar2 = *(int *)(extraout_EDX + 0x3bc);
    iVar4 = extraout_EDX;
    while (iVar1 = iVar2, iVar1 != 0) {
      iVar4 = iVar1;
      iVar2 = *(int *)(iVar1 + 0x3bc);
    }
  }
  return iVar4;
}

