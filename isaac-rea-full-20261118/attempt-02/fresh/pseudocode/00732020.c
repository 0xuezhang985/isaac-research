/* Static decompiler output; not original source. Address 0x00732020 */

void FUN_00732020(void)

{
  code *pcVar1;
  void *_Dst;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = in_ECX[2] - *in_ECX >> 2;
  iVar5 = in_ECX[1] - *in_ECX >> 2;
  if (0x3fffffff - (uVar3 >> 1) < uVar3) {
    uVar3 = 0x3fffffff;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    if (uVar3 < 0x10) {
      uVar3 = 0x10;
    }
    else if (0x3fffffff < uVar3) {
      FUN_0040cee0();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  _Dst = (void *)FUN_0040cf00();
  memset((void *)((int)_Dst + iVar5 * 4),0,(0x10 - iVar5) * 4);
  memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
  iVar5 = *in_ECX;
  if (iVar5 != 0) {
    uVar4 = in_ECX[2] - iVar5 & 0xfffffffc;
    iVar2 = iVar5;
    if (0xfff < uVar4) {
      iVar2 = *(int *)(iVar5 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (iVar5 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar4);
  }
  *in_ECX = (int)_Dst;
  in_ECX[1] = (int)_Dst + 0x40;
  in_ECX[2] = (int)(uVar3 * 4 + (int)_Dst);
  return;
}

