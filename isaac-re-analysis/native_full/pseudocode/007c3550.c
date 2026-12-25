/* Static decompiler output; not original source. Address 0x007c3550 */

bool FUN_007c3550(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    return *(int *)(in_ECX + 0x1340) < 0xa0;
  }
  do {
    while (iVar4 = in_ECX, *(int *)(iVar4 + 0x13c0) != 0x28) {
      if ((*(int *)(iVar4 + 0x13c0) != 0x10) ||
         (in_ECX = *(int *)(iVar4 + 0x1d98), *(int *)(iVar4 + 0x1d98) == 0)) goto LAB_007c359c;
    }
    in_ECX = *(int *)(iVar4 + 0x1e68);
  } while (*(int *)(iVar4 + 0x1e68) != 0);
LAB_007c359c:
  cVar2 = FUN_007c3460();
  if (cVar2 != '\0') {
    return true;
  }
  iVar1 = *(int *)(iVar4 + 0x134c);
  uVar5 = 1;
  if (1 < iVar1) {
    if (iVar1 < 1) {
      return true;
    }
    do {
      if ((int)uVar5 < 1) {
        return true;
      }
      uVar3 = uVar5 & 0x80000001;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      if (uVar3 != 1) {
        return true;
      }
      if ((*(uint *)(iVar4 + 0x1350) & 1 << ((byte)((int)(uVar5 - 1) / 2) & 0x1f)) == 0) {
        return true;
      }
      uVar5 = uVar5 + 2;
    } while ((int)uVar5 < iVar1);
  }
  return false;
}

