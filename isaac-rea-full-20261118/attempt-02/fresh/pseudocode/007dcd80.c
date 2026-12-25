/* Static decompiler output; not original source. Address 0x007dcd80 */

void FUN_007dcd80(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int iVar4;
  
  piVar2 = (int *)*in_ECX;
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*piVar2 != 0) {
    FUN_00731b90(*piVar2);
    iVar1 = *piVar2;
    uVar3 = ((piVar2[2] - iVar1) / 0xb8) * 0xb8;
    iVar4 = iVar1;
    if (0xfff < uVar3) {
      iVar4 = *(int *)(iVar1 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (iVar1 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar3);
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
  }
  return;
}

