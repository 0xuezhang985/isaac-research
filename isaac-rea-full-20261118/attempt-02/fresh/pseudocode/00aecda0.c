/* Static decompiler output; not original source. Address 0x00aecda0 */

int FUN_00aecda0(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (1 < param_1) {
    uVar1 = param_1 - 1;
    if (uVar1 == 0) {
      uVar3 = param_1 + 0x1f;
    }
    else {
      iVar2 = 0x1f;
      if (uVar1 != 0) {
        for (; uVar1 >> iVar2 == 0; iVar2 = iVar2 + -1) {
        }
      }
      uVar3 = 0x1f - (0x1f - iVar2);
      if (uVar3 < 3) goto LAB_00aecde4;
    }
    param_1 = (uVar1 >> ((char)uVar3 - 2U & 0x1f) & 3 | uVar3 * 4) - 4;
  }
LAB_00aecde4:
  return param_2 + param_1 * 0xc;
}

