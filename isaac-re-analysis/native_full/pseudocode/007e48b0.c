/* Static decompiler output; not original source. Address 0x007e48b0 */

void FUN_007e48b0(undefined4 *param_1)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  code *pcVar2;
  size_t _Size;
  uint uVar3;
  int iVar4;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  _Src = (void *)param_1[2];
  if (_Src != (void *)param_1[3]) {
    _Size = (int)param_1[3] - (int)_Src;
    uVar3 = (int)_Size >> 2;
    if (0x3fffffff < uVar3) {
      FUN_0040cee0();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar1 = uVar3 * 4;
    iVar4 = FUN_0040cf00();
    in_ECX[2] = iVar4;
    in_ECX[3] = iVar4;
    in_ECX[4] = iVar4 + iVar1;
    _Dst = (void *)in_ECX[2];
    memmove(_Dst,_Src,_Size);
    in_ECX[3] = (void *)(iVar1 + (int)_Dst);
  }
  return;
}

