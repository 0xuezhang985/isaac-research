/* Static decompiler output; not original source. Address 0x007ed240 */

undefined4 FUN_007ed240(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  piVar3 = DAT_00c71678;
  if (*DAT_00c71678 != 6) {
    if (*DAT_00c71678 != 5) {
      return 0;
    }
    uVar1 = DAT_00c71678[0x9954];
    uVar2 = DAT_00c71678[3];
    uVar4 = FUN_006f9400();
    uVar5 = FUN_006f95a0();
    if ((~uVar5 & (uVar4 | uVar1 | uVar2) & 2) == 0) {
      return 0;
    }
  }
  iVar6 = FUN_00740bc0(piVar3[0x60c1],0xffffffff);
  if (*(int *)(iVar6 + 8) != DAT_00c71678[0x60c5]) {
    return 0;
  }
  return 1;
}

