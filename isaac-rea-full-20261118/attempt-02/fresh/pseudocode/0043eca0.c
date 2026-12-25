/* Static decompiler output; not original source. Address 0x0043eca0 */

void FUN_0043eca0(undefined4 *param_1)

{
  int iVar1;
  void *_Src;
  code *pcVar2;
  size_t _Size;
  uint uVar3;
  void *_Dst;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  _Src = (void *)*param_1;
  if (_Src != (void *)param_1[1]) {
    _Size = (int)param_1[1] - (int)_Src;
    uVar3 = (int)_Size >> 2;
    if (0x3fffffff < uVar3) {
      FUN_0040cee0();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar1 = uVar3 * 4;
    _Dst = (void *)FUN_0040cf00();
    *in_ECX = _Dst;
    in_ECX[1] = _Dst;
    in_ECX[2] = (void *)(iVar1 + (int)_Dst);
    memmove(_Dst,_Src,_Size);
    in_ECX[1] = (void *)(iVar1 + (int)_Dst);
  }
  return;
}

