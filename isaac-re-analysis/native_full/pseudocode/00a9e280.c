/* Static decompiler output; not original source. Address 0x00a9e280 */

int FUN_00a9e280(void)

{
  uint *in_ECX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar2 = 0;
  while( true ) {
    uVar3 = 1 << (uVar2 & 0x1f);
    uVar1 = 0;
    if (0x1f < uVar2) {
      uVar1 = uVar3;
    }
    uVar3 = uVar3 ^ uVar1;
    if (0x3f < uVar2) {
      uVar1 = uVar3;
    }
    if ((uVar3 & *in_ECX) != 0 || (uVar1 & in_ECX[1]) != 0) break;
    uVar2 = uVar2 + 1;
    iVar4 = iVar4 + 1;
    if (0x3f < (int)uVar2) {
      return iVar4;
    }
  }
  return iVar4;
}

