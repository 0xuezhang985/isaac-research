/* Static decompiler output; not original source. Address 0x00906100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00906100(int param_1)

{
  int iVar1;
  int *in_ECX;
  uint local_610;
  undefined1 *local_60c;
  undefined4 local_608;
  undefined4 local_604;
  undefined1 local_600;
  undefined4 local_5fc;
  undefined4 local_5f8;
  undefined1 local_5f4 [1320];
  undefined4 local_cc;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08850;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 == 0) {
    *in_ECX = 0x29;
    in_ECX[1] = 0;
    (**(code **)(in_ECX[2] + 4))(0,0xffffffff,local_14);
    ExceptionList = local_10;
    return;
  }
  *in_ECX = *(int *)(param_1 + 0x13c0);
  in_ECX[1] = *DAT_00c71678;
  (**(code **)(in_ECX[2] + 4))();
  local_60c = &DAT_00b1a4ec;
  local_608 = 0;
  local_5f8 = 1;
  local_604 = 0;
  local_610 = -(uint)(in_ECX != (int *)0xfffffff8) & (uint)(in_ECX + 0xc);
  local_600 = 0;
  local_5fc = 0xfedcba76;
  FUN_00754980();
  local_8 = 0;
  FUN_009cf050();
  FUN_007b0be0(local_5f4,1);
  if (*(int *)(param_1 + 0x1e6c) != 0) {
    local_cc = *(undefined4 *)(*(int *)(param_1 + 0x1e6c) + 0x13c0);
  }
  FUN_009d45c0(&local_610);
  iVar1 = *in_ECX;
  if (iVar1 != 0xb) {
    if (iVar1 == 0xc) {
      *in_ECX = 3;
      FUN_00754d90();
      ExceptionList = local_10;
      return;
    }
    if (iVar1 != 0x23) goto LAB_0090620f;
  }
  *in_ECX = 8;
LAB_0090620f:
  FUN_00754d90();
  ExceptionList = local_10;
  return;
}

