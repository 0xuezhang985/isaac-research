/* Static decompiler output; not original source. Address 0x00a1cea0 */

void FUN_00a1cea0(uint param_1)

{
  code *pcVar1;
  void *_Dst;
  int iVar2;
  int *in_ECX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (0xfffffff < param_1) {
    FUN_00415bc0();
LAB_00a1cf95:
    FUN_0040cee0();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = in_ECX[1] - *in_ECX >> 4;
  uVar4 = in_ECX[2] - *in_ECX >> 4;
  if (0xfffffff - (uVar4 >> 1) < uVar4) {
    uVar5 = 0xfffffff;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar5 = param_1;
    if ((param_1 <= uVar4) && (uVar5 = uVar4, 0xfffffff < uVar4)) goto LAB_00a1cf95;
  }
  _Dst = (void *)FUN_0040cf00();
  iVar2 = param_1 - iVar3;
  if (iVar2 != 0) {
    memset((void *)(iVar3 * 0x10 + (int)_Dst),0,iVar2 * 0x10);
  }
  memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
  iVar3 = *in_ECX;
  if (iVar3 != 0) {
    uVar4 = in_ECX[2] - iVar3 & 0xfffffff0;
    iVar2 = iVar3;
    if (0xfff < uVar4) {
      iVar2 = *(int *)(iVar3 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (iVar3 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar4);
  }
  *in_ECX = (int)_Dst;
  in_ECX[1] = (int)(param_1 * 0x10 + (int)_Dst);
  in_ECX[2] = (int)((int)_Dst + uVar5 * 0x10);
  return;
}

