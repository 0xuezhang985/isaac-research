/* Static decompiler output; not original source. Address 0x00820720 */

undefined4 FUN_00820720(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  piVar1 = DAT_00c71678;
  if ((*DAT_00c71678 != 0xd) || (DAT_00c71678[1] != 1)) {
    iVar2 = FUN_0074bae0();
    if ((iVar2 != 4) || (piVar1[0x60c1] != -10)) {
      if ((*(int *)(piVar1[0x60c0] + 8) == 6) || (*(char *)(piVar1[0x60c0] + 0x7228) != '\0')) {
        return 0x5c;
      }
      if ((piVar1[1] != 4) && (piVar1[1] != 5)) {
        uVar3 = 0x53;
        if ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 6 & 1) != 0) {
          uVar3 = 0x61;
        }
        return uVar3;
      }
      return 0x2a;
    }
  }
  return 0;
}

