/* Static decompiler output; not original source. Address 0x00827b70 */

undefined4 FUN_00827b70(void)

{
  uint uVar1;
  
  if ((DAT_00c71678[0x60c3] == 1) && ((DAT_00c71678[1] == 4 || (DAT_00c71678[1] == 5)))) {
    if (*DAT_00c71678 == 2) {
      return 1;
    }
    if ((*DAT_00c71678 == 1) && (uVar1 = FUN_00748490(), (uVar1 & 2) != 0)) {
      return 1;
    }
  }
  return 0;
}

