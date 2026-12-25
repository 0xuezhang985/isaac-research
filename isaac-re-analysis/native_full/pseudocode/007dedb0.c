/* Static decompiler output; not original source. Address 0x007dedb0 */

void FUN_007dedb0(uint param_1)

{
  code *pcVar1;
  void *_Dst;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  
  if (param_1 < 0x80000000) {
    iVar3 = in_ECX[1] - *in_ECX;
    uVar2 = in_ECX[2] - *in_ECX;
    if (0x7fffffff - (uVar2 >> 1) < uVar2) {
      uVar2 = 0x7fffffff;
    }
    else {
      uVar2 = (uVar2 >> 1) + uVar2;
      if (uVar2 < param_1) {
        uVar2 = param_1;
      }
    }
    _Dst = (void *)FUN_0040cf00();
    memset((void *)((int)_Dst + iVar3),0,param_1 - iVar3);
    memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
    FUN_007df050(_Dst,param_1,uVar2);
    return;
  }
  FUN_00415bc0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

