/* Static decompiler output; not original source. Address 0x00916f70 */

void FUN_00916f70(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0cf0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = 0;
  iVar2 = FUN_0091acc0(&local_14);
  (**(code **)(*in_ECX + 4))(0,0xffffffff,uVar1);
  if (((DAT_00c71678 == (int *)0x0) || (*DAT_00c71678 == 0)) || (param_4 != '\0')) {
    FUN_00917030(param_1,param_2,iVar2,local_14);
  }
  else {
    FUN_009172f0(param_1,iVar2,local_14);
  }
  if (iVar2 != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0);
  }
  ExceptionList = local_10;
  return;
}

