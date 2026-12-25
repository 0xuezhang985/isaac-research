/* Static decompiler output; not original source. Address 0x0091b580 */

void FUN_0091b580(int param_1,uint param_2)

{
  uint uVar1;
  void *_Dst;
  int in_ECX;
  uint *puVar2;
  size_t _Size;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _Size = (param_2 >> 3) + 1;
  _Dst = (void *)FUN_00a0f4e0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  memset(_Dst,0,_Size);
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      if (*(char *)(uVar3 + param_1) != '\0') {
        *(byte *)((uVar3 >> 3) + (int)_Dst) =
             *(byte *)((uVar3 >> 3) + (int)_Dst) | (byte)(1 << (uVar3 & 7));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  (**(code **)(*(int *)(in_ECX + 0x48) + 0x1c))(_Dst,1,_Size);
  if (_Dst != (void *)0x0) {
    if (DAT_00c7de78 == 0) {
      puVar2 = &DAT_00c7f618;
    }
    else {
      puVar2 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)((int)_Dst + -4);
    uVar3 = *puVar2;
    *puVar2 = *puVar2 - uVar1;
    puVar2[1] = puVar2[1] - (uint)(uVar3 < uVar1);
    free((void *)((int)_Dst + -4));
  }
  ExceptionList = local_10;
  return;
}

