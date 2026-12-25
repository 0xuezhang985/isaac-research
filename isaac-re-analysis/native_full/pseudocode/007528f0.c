/* Static decompiler output; not original source. Address 0x007528f0 */

void FUN_007528f0(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)*in_ECX;
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    iVar4 = piVar1[1];
    if (iVar3 != iVar4) {
      do {
        FUN_004d6ee0();
        iVar3 = iVar3 + 0x78;
      } while (iVar3 != iVar4);
      iVar3 = *piVar1;
    }
    uVar2 = ((piVar1[2] - iVar3) / 0x78) * 0x78;
    iVar4 = iVar3;
    if (0xfff < uVar2) {
      iVar4 = *(int *)(iVar3 + -4);
      uVar2 = uVar2 + 0x23;
      if (0x1f < (iVar3 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar2);
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
  }
  return;
}

