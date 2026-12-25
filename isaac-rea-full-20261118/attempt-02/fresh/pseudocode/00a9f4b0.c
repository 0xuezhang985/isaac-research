/* Static decompiler output; not original source. Address 0x00a9f4b0 */

void * FUN_00a9f4b0(size_t *param_1)

{
  uint uVar1;
  void *_Dst;
  int *in_ECX;
  int *in_EDX;
  size_t local_3c;
  void *local_34;
  void *local_28;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14e3d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a58040(0);
  local_8 = 0;
  FUN_00a583e0(&DAT_00ba232c,4,1);
  local_14 = in_ECX[1] - *in_ECX >> 3;
  (**(code **)(local_18 + 0x1c))(&local_14,4,1,uVar1);
  FUN_00a583e0(*in_ECX,8,in_ECX[1] - *in_ECX >> 3);
  local_14 = *in_EDX;
  (**(code **)(local_18 + 0x1c))(&local_14,4,1);
  _Dst = (void *)FUN_00a0f4e0();
  if (local_28 != (void *)0x0) {
    local_34 = local_28;
  }
  memcpy(_Dst,local_34,local_3c);
  *param_1 = local_3c;
  FUN_007dcd30();
  ExceptionList = local_10;
  return _Dst;
}

