/* Static decompiler output; not original source. Address 0x007dc940 */

void FUN_007dc940(uint param_1)

{
  int *in_ECX;
  uint uVar1;
  void *_Dst;
  int iVar2;
  
  _Dst = (void *)in_ECX[1];
  iVar2 = *in_ECX;
  uVar1 = (int)_Dst - iVar2 >> 3;
  if (param_1 < uVar1) {
    in_ECX[1] = iVar2 + param_1 * 8;
    return;
  }
  if (uVar1 < param_1) {
    if ((uint)(in_ECX[2] - iVar2 >> 3) < param_1) {
      FUN_00737f40(param_1,uVar1);
      return;
    }
    iVar2 = param_1 - uVar1;
    if (iVar2 != 0) {
      memset(_Dst,0,iVar2 * 8);
      _Dst = (void *)((int)_Dst + iVar2 * 8);
    }
    in_ECX[1] = (int)_Dst;
  }
  return;
}

