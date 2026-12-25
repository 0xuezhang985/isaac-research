/* Static decompiler output; not original source. Address 0x00737f40 */

void FUN_00737f40(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  void *_Dst;
  int *in_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (0x1fffffff < param_1) {
    FUN_00415bc0();
LAB_0073802f:
    FUN_0040cee0();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = in_ECX[1] - *in_ECX >> 3;
  uVar4 = in_ECX[2] - *in_ECX >> 3;
  if (0x1fffffff - (uVar4 >> 1) < uVar4) {
    uVar2 = 0x1fffffff;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar2 = param_1;
    if ((param_1 <= uVar4) && (uVar2 = uVar4, 0x1fffffff < uVar4)) goto LAB_0073802f;
  }
  _Dst = (void *)FUN_0040cf00();
  iVar5 = param_1 - iVar3;
  if (iVar5 != 0) {
    memset((void *)((int)_Dst + iVar3 * 8),0,iVar5 * 8);
  }
  memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
  iVar3 = *in_ECX;
  if (iVar3 != 0) {
    uVar4 = in_ECX[2] - iVar3 & 0xfffffff8;
    iVar5 = iVar3;
    if (0xfff < uVar4) {
      iVar5 = *(int *)(iVar3 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (iVar3 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar4);
  }
  *in_ECX = (int)_Dst;
  in_ECX[1] = (int)((int)_Dst + param_1 * 8);
  in_ECX[2] = (int)(uVar2 * 8 + (int)_Dst);
  return;
}

