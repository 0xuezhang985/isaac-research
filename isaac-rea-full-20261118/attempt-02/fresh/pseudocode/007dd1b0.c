/* Static decompiler output; not original source. Address 0x007dd1b0 */

void FUN_007dd1b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  
  if (*in_ECX != 0) {
    FUN_007ddf80(*in_ECX);
    iVar1 = *in_ECX;
    uVar2 = ((in_ECX[2] - iVar1) / 0x130) * 0x130;
    iVar3 = iVar1;
    if (0xfff < uVar2) {
      iVar3 = *(int *)(iVar1 + -4);
      uVar2 = uVar2 + 0x23;
      if (0x1f < (iVar1 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar2);
  }
  *in_ECX = param_1;
  in_ECX[1] = param_2 * 0x130 + param_1;
  in_ECX[2] = param_3 * 0x130 + param_1;
  return;
}

