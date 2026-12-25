/* Static decompiler output; not original source. Address 0x007310e0 */

void FUN_007310e0(uint param_1)

{
  void *_Dst;
  int iVar1;
  int *in_ECX;
  uint uVar2;
  size_t _Size;
  
  _Dst = (void *)in_ECX[1];
  iVar1 = *in_ECX;
  uVar2 = (int)_Dst - iVar1 >> 2;
  if (param_1 < uVar2) {
    in_ECX[1] = iVar1 + param_1 * 4;
    return;
  }
  if (uVar2 < param_1) {
    if ((uint)(in_ECX[2] - iVar1 >> 2) < param_1) {
      FUN_00732240(param_1,uVar2);
      return;
    }
    _Size = (param_1 - uVar2) * 4;
    memset(_Dst,0,_Size);
    in_ECX[1] = (int)(_Size + (int)_Dst);
  }
  return;
}

