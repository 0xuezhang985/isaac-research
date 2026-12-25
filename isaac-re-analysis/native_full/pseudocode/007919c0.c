/* Static decompiler output; not original source. Address 0x007919c0 */

int FUN_007919c0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 1;
  uVar2 = 0;
  do {
    if (iVar3 < 1) {
      return iVar4;
    }
    iVar1 = FUN_007915a0(iVar3,uVar2,0,0,0);
    iVar4 = iVar4 + iVar1;
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 - iVar4;
  } while (uVar2 < 4);
  if (0 < iVar3) {
    uVar2 = 0;
    do {
      if (iVar3 < 1) {
        return iVar4;
      }
      iVar1 = FUN_007915a0(iVar3,uVar2,0,1,0);
      iVar4 = iVar4 + iVar1;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 - iVar4;
    } while (uVar2 < 4);
  }
  return iVar4;
}

