/* Static decompiler output; not original source. Address 0x007d3180 */

bool FUN_007d3180(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    return *(int *)(in_ECX + 0x1340) < 0xa0;
  }
  do {
    while (iVar3 = in_ECX, *(int *)(iVar3 + 0x13c0) != 0x28) {
      if ((*(int *)(iVar3 + 0x13c0) != 0x11) ||
         (in_ECX = *(int *)(iVar3 + 0x1d98), *(int *)(iVar3 + 0x1d98) == 0)) goto LAB_007d31bd;
    }
    in_ECX = *(int *)(iVar3 + 0x1e68);
  } while (*(int *)(iVar3 + 0x1e68) != 0);
LAB_007d31bd:
  iVar2 = FUN_007cafe0();
  if ((iVar2 != 3) &&
     ((cVar1 = FUN_006dacd0(), cVar1 == '\0' ||
      (iVar2 = FUN_007cb060(), *(int *)(iVar3 + 0x1da4) * 2 < iVar2)))) {
    return true;
  }
  return false;
}

