/* Static decompiler output; not original source. Address 0x007ad440 */

int FUN_007ad440(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 1;
  cVar1 = FUN_007706e0(0xfb,0);
  if (cVar1 == '\0') {
    cVar1 = FUN_007706e0(0xfc,0);
    if (cVar1 == '\0') {
      cVar1 = FUN_007706e0(0x1c6,0);
      if (cVar1 == '\0') goto LAB_007ad488;
    }
  }
  iVar3 = 2;
LAB_007ad488:
  if ((*(int *)(in_ECX + 0x17a4) == 2) && (0 < *(int *)(in_ECX + 0x17a0))) {
    iVar3 = iVar3 + 1;
  }
  if ((*(int *)(in_ECX + 0x17ac) == 2) && (0 < *(int *)(in_ECX + 0x17a8))) {
    iVar3 = iVar3 + 1;
  }
  if ((*(int *)(in_ECX + 0x17b4) == 2) && (0 < *(int *)(in_ECX + 0x17b0))) {
    iVar3 = iVar3 + 1;
  }
  if ((*(int *)(in_ECX + 0x17bc) != 2) || (iVar2 = iVar3 + 1, *(int *)(in_ECX + 0x17b8) < 1)) {
    iVar2 = iVar3;
  }
  return iVar2;
}

