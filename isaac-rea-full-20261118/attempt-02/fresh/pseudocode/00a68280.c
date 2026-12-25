/* Static decompiler output; not original source. Address 0x00a68280 */

int FUN_00a68280(int param_1)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int in_ECX;
  int iVar3;
  int iVar4;
  int local_10 [3];
  
  iVar3 = *(int *)(*(int *)(in_ECX + 4) + 8 + *(int *)(in_ECX + 8) * 0x14);
  iVar1 = *(int *)(in_ECX + 4) + *(int *)(in_ECX + 8) * 0x14;
  iVar4 = *(int *)(iVar1 + 0xc);
  iVar2 = ((iVar4 - iVar3) - *(int *)(iVar1 + 4)) + param_1;
  if (0 < iVar2) {
    local_10[1] = 0;
    iVar3 = iVar2 * 0x30 + iVar3;
    local_10[0] = iVar3;
    _Dst = (void *)FUN_00a230b0(1,local_10);
    if (*(size_t *)(iVar1 + 8) != 0) {
      memcpy(_Dst,*(void **)(iVar1 + 4),*(size_t *)(iVar1 + 8));
      FUN_00a23160(1,*(undefined4 *)(iVar1 + 4));
    }
    iVar4 = *(int *)(iVar1 + 4);
    *(void **)(iVar1 + 4) = _Dst;
    *(int *)(iVar1 + 0x10) = (int)_Dst + (*(int *)(iVar1 + 0x10) - iVar4);
    iVar4 = (int)_Dst + (*(int *)(iVar1 + 0xc) - iVar4);
    *(int *)(iVar1 + 8) = iVar3;
  }
  *(int *)(iVar1 + 0xc) = param_1 + iVar4;
  return iVar4;
}

