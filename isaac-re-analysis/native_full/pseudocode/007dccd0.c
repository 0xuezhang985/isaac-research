/* Static decompiler output; not original source. Address 0x007dccd0 */

void FUN_007dccd0(uint param_1)

{
  void *_Dst;
  int iVar1;
  int *in_ECX;
  uint uVar2;
  
  _Dst = (void *)in_ECX[1];
  iVar1 = *in_ECX;
  uVar2 = (int)_Dst - iVar1;
  if (param_1 < uVar2) {
    in_ECX[1] = iVar1 + param_1;
    return;
  }
  if (uVar2 < param_1) {
    if ((uint)(in_ECX[2] - iVar1) < param_1) {
      FUN_007dedb0(param_1,uVar2);
      return;
    }
    memset(_Dst,0,param_1 - uVar2);
    in_ECX[1] = (param_1 - uVar2) + (int)_Dst;
  }
  return;
}

