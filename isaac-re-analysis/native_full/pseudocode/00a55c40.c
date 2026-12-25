/* Static decompiler output; not original source. Address 0x00a55c40 */

void FUN_00a55c40(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  byte *pbVar1;
  void *_Dst;
  byte *in_ECX;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1283d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a55d60(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_1c = param_2;
  local_18 = param_4;
  pbVar1 = in_ECX + 4;
  local_8 = 0;
  FUN_00a56350(pbVar1,FUN_00a56750,&local_1c);
  local_8 = 0xffffffff;
  if (param_5 == '\0') {
    *in_ECX = *in_ECX | 1;
    ExceptionList = local_10;
    return;
  }
  _param_5 = 0;
  *in_ECX = *in_ECX & 0xfe;
  iVar2 = *(int *)(in_ECX + 8) - *(int *)pbVar1 >> 0x1f;
  if ((*(int *)(in_ECX + 8) - *(int *)pbVar1) / 0xc + iVar2 != iVar2) {
    param_2 = 0;
    do {
      iVar2 = *(int *)pbVar1 + param_2;
      _Dst = (void *)FUN_00a0f4e0();
      memcpy(_Dst,*(void **)(iVar2 + 4),(uint)*(ushort *)(iVar2 + 8));
      *(void **)(iVar2 + 4) = _Dst;
      _param_5 = _param_5 + 1;
      param_2 = param_2 + 0xc;
    } while (_param_5 < (uint)((*(int *)(in_ECX + 8) - *(int *)pbVar1) / 0xc));
  }
  ExceptionList = local_10;
  return;
}

