/* Static decompiler output; not original source. Address 0x00731070 */

void FUN_00731070(void)

{
  size_t _Size;
  void *_Dst;
  int iVar1;
  int *in_ECX;
  uint uVar2;
  undefined4 in_stack_fffffff0;
  undefined4 in_stack_fffffff4;
  
  _Dst = (void *)in_ECX[1];
  iVar1 = *in_ECX;
  uVar2 = (int)_Dst - iVar1 >> 2;
  if (0x62 < uVar2) {
    in_ECX[1] = iVar1 + 0x188;
    return;
  }
  if (uVar2 < 0x62) {
    if ((uint)(in_ECX[2] - iVar1 >> 2) < 0x62) {
      FUN_007321a0(in_stack_fffffff0,in_stack_fffffff4);
      return;
    }
    _Size = (0x62 - uVar2) * 4;
    memset(_Dst,0,_Size);
    in_ECX[1] = (int)(_Size + (int)_Dst);
  }
  return;
}

