/* Static decompiler output; not original source. Address 0x0074ea50 */

undefined4 FUN_0074ea50(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  
  if (((*(int *)(DAT_00c71678 + 0x269c8) != 2) && (*(int *)(DAT_00c71678 + 0x269c8) != 3)) &&
     ((iVar1 = *in_ECX, 5 < iVar1 - 1U || ((*(uint *)(DAT_00c71678 + 0x2654c) & 0x10000) == 0)))) {
    uVar2 = *(uint *)(DAT_00c71678 + 0x26550);
    uVar3 = in_ECX[3];
    uVar5 = FUN_006f9400();
    uVar6 = FUN_006f95a0();
    iVar7 = iVar1 + 1;
    if ((~uVar6 & (uVar5 | uVar2 | uVar3) & 2) == 0) {
      iVar7 = iVar1;
    }
    if ((iVar7 == 6) && ((in_ECX[1] == 4 || (in_ECX[1] == 5)))) {
      cVar4 = FUN_004217a0(0x2f);
      if (cVar4 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}

