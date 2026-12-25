/* Static decompiler output; not original source. Address 0x0074f030 */

undefined4 FUN_0074f030(void)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  
  if ((((*(int *)(DAT_00c71678 + 0x269c8) != 2) && (*(int *)(DAT_00c71678 + 0x269c8) != 3)) &&
      ((iVar1 = *in_ECX, 5 < iVar1 - 1U || ((*(uint *)(DAT_00c71678 + 0x2654c) & 0x10000) == 0))))
     && ((in_ECX[1] != 4 && (in_ECX[1] != 5)))) {
    if (iVar1 == 6) {
      return 1;
    }
    if ((iVar1 == 5) && (uVar2 = FUN_00748490(), (uVar2 & 2) != 0)) {
      return 1;
    }
  }
  return 0;
}

