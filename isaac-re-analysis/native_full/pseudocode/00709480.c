/* Static decompiler output; not original source. Address 0x00709480 */

void FUN_00709480(uint param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  void *_Dst;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  
  if (0x15555555 < param_1) {
    FUN_00415bc0();
LAB_007095b0:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar1 = (in_ECX[1] - *in_ECX) / 0xc;
  uVar5 = (in_ECX[2] - *in_ECX) / 0xc;
  if (0x15555555 - (uVar5 >> 1) < uVar5) {
    uVar3 = 0x15555555;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar3 = param_1;
    if ((param_1 <= uVar5) && (uVar3 = uVar5, 0x15555555 < uVar5)) goto LAB_007095b0;
  }
  _Dst = (void *)FUN_0040cf00();
  iVar4 = param_1 - iVar1;
  if (iVar4 != 0) {
    memset((void *)((int)_Dst + iVar1 * 0xc),0,iVar4 * 0xc);
  }
  memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    uVar5 = ((in_ECX[2] - iVar1) / 0xc) * 0xc;
    iVar4 = iVar1;
    if (0xfff < uVar5) {
      iVar4 = *(int *)(iVar1 + -4);
      uVar5 = uVar5 + 0x23;
      if (0x1f < (iVar1 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar5);
  }
  *in_ECX = (int)_Dst;
  in_ECX[1] = (int)((int)_Dst + param_1 * 0xc);
  in_ECX[2] = (int)(uVar3 * 0xc + (int)_Dst);
  return;
}

