/* Static decompiler output; not original source. Address 0x00a6c480 */

void FUN_00a6c480(void)

{
  int *piVar1;
  void *_Src;
  int iVar2;
  int in_ECX;
  uint uVar3;
  void *_Dst;
  size_t _Size;
  
  iVar2 = DAT_00c799fc;
  _Src = DAT_00c799f8;
  piVar1 = (int *)(in_ECX + 0x10);
  if ((void **)piVar1 != &DAT_00c799f8) {
    _Dst = (void *)*piVar1;
    uVar3 = DAT_00c799fc - (int)DAT_00c799f8 >> 4;
    if ((uint)(*(int *)(in_ECX + 0x18) - (int)_Dst >> 4) < uVar3) {
      FUN_007defc0(uVar3);
      _Dst = (void *)*piVar1;
    }
    _Size = iVar2 - (int)_Src;
    memmove(_Dst,_Src,_Size);
    *(size_t *)(in_ECX + 0x14) = (int)_Dst + _Size;
  }
  return;
}

