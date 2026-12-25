/* Static decompiler output; not original source. Address 0x007e3340 */

undefined4 FUN_007e3340(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    return 0;
  }
  if (((*(uint *)(iVar1 + 0x168) & 0x100) == 0) && (iVar2 = *(int *)(iVar1 + 0x28), iVar2 != 0x322))
  {
    if ((*(int *)(iVar1 + 0x3c4) != 0) && (cVar3 = FUN_00417430(0,0x100000), cVar3 != '\0')) {
      return 1;
    }
    if (iVar2 < 10) {
      return 0;
    }
    if (999 < iVar2) {
      return 0;
    }
    if ((*(int *)(iVar1 + 0xf1c) == -1) && (*(int *)(iVar1 + 0xf38) == 0)) {
      return 0;
    }
  }
  return 1;
}

