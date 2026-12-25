/* Static decompiler output; not original source. Address 0x00abaa50 */

void FUN_00abaa50(undefined4 *param_1)

{
  uint uVar1;
  size_t _Size;
  int iVar2;
  int in_ECX;
  int iVar3;
  void *_Src;
  void *_Dst;
  int local_8;
  
  _Src = (void *)*param_1;
  if (_Src == (void *)0x0) {
    param_1[4] = *(undefined4 *)(in_ECX + 0x18);
    iVar3 = *(int *)(in_ECX + 0x14);
    iVar2 = *(int *)(iVar3 + 0x60) / 2;
    if (*(char *)(iVar3 + 0x40) == '\0') {
      iVar2 = *(int *)(iVar3 + 0x60);
    }
    param_1[5] = iVar2;
    uVar1 = *(uint *)(*(int *)(in_ECX + 0x14) + 0x68);
    param_1[7] = uVar1;
    iVar3 = *(int *)(in_ECX + 0x14);
    if (*(char *)(iVar3 + 0x40) != '\0') {
      param_1[7] = uVar1 >> 1;
      iVar3 = *(int *)(in_ECX + 0x14);
    }
    param_1[6] = *(undefined4 *)(iVar3 + 100);
    (**(code **)(&DAT_00b55d38 + *(int *)(*(int *)(in_ECX + 0x14) + 0x50) * 4))(param_1);
  }
  else {
    iVar3 = *(int *)(*(int *)(in_ECX + 0x14) + 0x60);
    iVar2 = iVar3 / 2;
    if (*(char *)(*(int *)(in_ECX + 0x14) + 0x40) == '\0') {
      iVar2 = iVar3;
    }
    _Size = iVar2 * *(int *)(in_ECX + 0x10);
    local_8 = *(int *)(*(int *)(in_ECX + 0x14) + 100);
    if (_Size - param_1[7] == 0) {
      memcpy(*(void **)(in_ECX + 0x18),_Src,local_8 * param_1[7]);
      *(undefined1 *)(in_ECX + 8) = 1;
      return;
    }
    _Dst = *(void **)(in_ECX + 0x18);
    if (0 < local_8) {
      do {
        memcpy(_Dst,_Src,_Size);
        _Dst = (void *)((int)_Dst + _Size);
        _Src = (void *)((int)_Src + param_1[7]);
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      *(undefined1 *)(in_ECX + 8) = 1;
      return;
    }
  }
  *(undefined1 *)(in_ECX + 8) = 1;
  return;
}

