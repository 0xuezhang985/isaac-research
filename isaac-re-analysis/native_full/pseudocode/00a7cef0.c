/* Static decompiler output; not original source. Address 0x00a7cef0 */

int FUN_00a7cef0(void *param_1)

{
  void *_Src;
  int in_ECX;
  uint uVar1;
  void *pvVar2;
  uint _Size;
  int local_c;
  int local_8;
  
  uVar1 = 0x10000;
  local_c = 0;
  local_8 = 0;
  _Src = *(void **)(in_ECX + 0x20738);
  do {
    if ((_Src == (void *)0x0) || (pvVar2 = *(void **)(in_ECX + 0x2073c), pvVar2 == _Src)) {
      _Src = (void *)FUN_00a7ab90(&local_8);
      *(void **)(in_ECX + 0x20738) = _Src;
      pvVar2 = (void *)((int)_Src + local_8);
      *(void **)(in_ECX + 0x2073c) = pvVar2;
      if (local_8 == 0) {
        if (*(char *)(in_ECX + 9) != '\0') {
          FUN_00a7b4c0(*(undefined4 *)(in_ECX + 0xa4));
          _Src = (void *)FUN_00a7ab90(&local_8);
          *(void **)(in_ECX + 0x20738) = _Src;
          pvVar2 = (void *)((int)_Src + local_8);
          *(void **)(in_ECX + 0x2073c) = pvVar2;
        }
        if (local_8 == 0) {
          return local_c;
        }
      }
    }
    _Size = (int)pvVar2 - (int)_Src;
    if (uVar1 <= (uint)((int)pvVar2 - (int)_Src)) {
      _Size = uVar1;
    }
    memcpy(param_1,_Src,_Size);
    *(int *)(in_ECX + 0x20738) = *(int *)(in_ECX + 0x20738) + _Size;
    local_c = local_c + _Size;
    param_1 = (void *)((int)param_1 + _Size);
    _Src = *(void **)(in_ECX + 0x20738);
    uVar1 = uVar1 - _Size;
  } while (uVar1 != 0);
  return local_c;
}

