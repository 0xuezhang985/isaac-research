/* Static decompiler output; not original source. Address 0x00a74d10 */

void FUN_00a74d10(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined1 local_1c [4];
  undefined4 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13c5c;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  cVar2 = FUN_00a791d0(param_1);
  if (cVar2 != '\0') {
    FUN_00a112c0(0x10,"Trying to add a redundant network connection\n",uVar3);
  }
  piVar1 = (int *)(in_ECX + 0x10);
  local_14 = piVar1;
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified",uVar3);
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff);
  }
  local_8 = 0;
  local_24 = (undefined4 *)FUN_00a0f4c0(0x40);
  local_8._0_1_ = 1;
  local_18 = local_24;
  if (local_24 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    FUN_00a58740(param_1);
    *local_24 = KAGE::Network::Multiplayer::ConnectionLocalhost::vftable;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  local_2c = *param_1;
  local_28 = param_1[1];
  FUN_00a75050(local_1c,&local_2c);
  local_8 = 2;
  (**(code **)(*piVar1 + 0x10))();
  ExceptionList = local_10;
  return;
}

