/* Static decompiler output; not original source. Address 0x009d88a0 */

void FUN_009d88a0(uint param_1)

{
  code *pcVar1;
  void *_Dst;
  int iVar2;
  int *in_ECX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (0x1fffffff < param_1) {
LAB_009d894e:
    FUN_00415bc0();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = in_ECX[1] - *in_ECX >> 3;
  uVar4 = in_ECX[2] - *in_ECX >> 3;
  if (0x1fffffff - (uVar4 >> 1) < uVar4) {
    uVar5 = 0x1fffffff;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar5 = param_1;
    if ((param_1 <= uVar4) && (uVar5 = uVar4, 0x1fffffff < uVar4)) {
      FUN_0040cee0();
      goto LAB_009d894e;
    }
  }
  _Dst = (void *)FUN_0040cf00();
  iVar2 = param_1 - iVar3;
  if (iVar2 != 0) {
    memset((void *)((int)_Dst + iVar3 * 8),0,iVar2 * 8);
  }
  memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
  FID_conflict__Change_array(_Dst,param_1,uVar5);
  return;
}

