/* Static decompiler output; not original source. Address 0x00a232c0 */

void FUN_00a232c0(uint param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  int local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1197d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::System::UserProfileBase::vftable;
  in_ECX[1] = 0;
  local_20 = in_ECX;
  _Find_lower_bound<>(&local_28,&param_1);
  if (((*(char *)((int)local_20 + 0xd) == '\0') && ((uint)local_20[4] <= uVar1)) &&
     (local_20 != DAT_00c5ac08)) {
    FUN_00a23df0(local_20 + 5);
  }
  else {
    FUN_00a23d40(extraout_ECX);
  }
  local_8 = 0;
  if (local_30 != 0) {
    local_28 = *(undefined4 *)(local_30 + 8);
    local_24 = *(undefined4 *)(local_30 + 0xc);
    uVar4 = FUN_00a23ae0(uVar3);
    FUN_00a23c50(&local_30);
    in_ECX[1] = uVar4;
  }
  local_8 = 1;
  if (local_2c != (int *)0x0) {
    cVar2 = (**(code **)(*local_2c + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(&local_30);
    }
  }
  *in_ECX = KAGE::System::UserProfile::vftable;
  ExceptionList = local_10;
  return;
}

