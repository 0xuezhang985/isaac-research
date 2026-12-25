/* Static decompiler output; not original source. Address 0x007df130 */

void FUN_007df130(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *in_ECX;
  
  piVar3 = (int *)*in_ECX;
  if (piVar3 == (int *)0x0) {
    return;
  }
  uVar1 = piVar3[5];
  if (0xf < uVar1) {
    iVar2 = *piVar3;
    uVar5 = uVar1 + 1;
    iVar4 = iVar2;
    if (0xfff < uVar5) {
      iVar4 = *(int *)(iVar2 + -4);
      uVar5 = uVar1 + 0x24;
      if (0x1f < (iVar2 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar5);
  }
  piVar3[4] = 0;
  piVar3[5] = 0xf;
  *(undefined1 *)piVar3 = 0;
  return;
}

