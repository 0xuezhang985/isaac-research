/* Static decompiler output; not original source. Address 0x0041d400 */

void FUN_0041d400(uint param_1,undefined4 param_2)

{
  code *pcVar1;
  void *_Dst;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (0x3fffffff < param_1) {
LAB_0041d4a5:
    FUN_00415bc0();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = in_ECX[1] - *in_ECX >> 2;
  uVar2 = in_ECX[2] - *in_ECX >> 2;
  if (0x3fffffff - (uVar2 >> 1) < uVar2) {
    uVar4 = 0x3fffffff;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar4 = param_1;
    if ((param_1 <= uVar2) && (uVar4 = uVar2, 0x3fffffff < uVar2)) {
      FUN_0040cee0();
      goto LAB_0041d4a5;
    }
  }
  _Dst = (void *)FUN_0040cf00();
  FUN_0041d1b0((void *)((int)_Dst + iVar3 * 4),param_1 - iVar3,param_2);
  memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
  FID_conflict__Change_array(_Dst,param_1,uVar4);
  return;
}

