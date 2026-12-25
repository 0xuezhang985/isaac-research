/* Static decompiler output; not original source. Address 0x007c40e0 */

bool FUN_007c40e0(int param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  if (param_1 == 1) {
    cVar1 = FUN_007db6b0();
    if (cVar1 == '\0') {
      iVar3 = (*(int *)(in_ECX + 0x1d88) - *(int *)(in_ECX + 0x1da4)) + *(int *)(in_ECX + 0x134c) +
              *(int *)(in_ECX + 0x1344);
LAB_007c410f:
      iVar2 = 0x10;
      if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
        iVar2 = 2;
      }
      return iVar2 < iVar3;
    }
  }
  else {
    if (param_1 != 6) {
      return true;
    }
    cVar1 = FUN_007db6b0();
    if (cVar1 == '\0') {
      iVar3 = FUN_007cafe0();
      if (iVar3 == 1) {
        iVar3 = *(int *)(in_ECX + 0x134c);
      }
      else {
        if (iVar3 == 3) {
          return false;
        }
        if (iVar3 == 4) {
          iVar3 = *(int *)(in_ECX + 0x1d88) * 2;
        }
        else {
          iVar3 = *(int *)(in_ECX + 0x1340);
        }
      }
      goto LAB_007c410f;
    }
  }
  return false;
}

