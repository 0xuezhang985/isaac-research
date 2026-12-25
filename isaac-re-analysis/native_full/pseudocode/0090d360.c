/* Static decompiler output; not original source. Address 0x0090d360 */

void FUN_0090d360(int param_1)

{
  int *piVar1;
  void *_Src;
  int in_ECX;
  uint _Size;
  void *_Dst;
  
  piVar1 = (int *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  if (piVar1 != (int *)(param_1 + 0xc)) {
    _Src = *(void **)(param_1 + 0xc);
    _Dst = (void *)*piVar1;
    _Size = *(int *)(param_1 + 0x10) - (int)_Src;
    if ((uint)(*(int *)(in_ECX + 0x14) - (int)_Dst) < _Size) {
      FUN_00915f50(_Size);
      _Dst = (void *)*piVar1;
    }
    memmove(_Dst,_Src,_Size);
    *(uint *)(in_ECX + 0x10) = _Size + (int)_Dst;
  }
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}

