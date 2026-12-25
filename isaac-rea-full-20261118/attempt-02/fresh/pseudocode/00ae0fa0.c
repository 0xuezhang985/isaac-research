/* Static decompiler output; not original source. Address 0x00ae0fa0 */

void FUN_00ae0fa0(int param_1,int param_2,int param_3)

{
  size_t _Size;
  int iVar1;
  void *_Src;
  void *_Src_00;
  void *pvVar2;
  int iVar3;
  
  iVar1 = param_3;
  if ((param_3 == 0) || ((*(byte *)(param_1 + 0x30) & 1) != 0)) {
    iVar3 = 0x10;
    if (param_3 != 0) goto LAB_00ae0fc6;
  }
  else {
    iVar3 = 8;
LAB_00ae0fc6:
    param_3 = 8;
    if ((*(byte *)(param_1 + 0x30) & 2) == 0) goto LAB_00ae0fda;
  }
  param_3 = 0x10;
LAB_00ae0fda:
  param_1 = param_1 + iVar1 * 0x10 + param_2 * 0x30;
  iVar1 = *(int *)(param_1 + 0x11c);
  _Size = *(int *)(param_1 + 0x114) + iVar3 * 2;
  pvVar2 = (void *)(*(int *)(param_1 + 0x120) - iVar3);
  _Src = (void *)(((*(int *)(param_1 + 0x118) + -1) * iVar1 - iVar3) + *(int *)(param_1 + 0x120));
  _Src_00 = pvVar2;
  while (_Src_00 != (void *)((int)pvVar2 - param_3 * iVar1)) {
    memcpy((void *)((int)_Src_00 - iVar1),_Src_00,_Size);
    memcpy((void *)(iVar1 + (int)_Src),_Src,_Size);
    _Src = (void *)(iVar1 + (int)_Src);
    _Src_00 = (void *)((int)_Src_00 - iVar1);
  }
  return;
}

