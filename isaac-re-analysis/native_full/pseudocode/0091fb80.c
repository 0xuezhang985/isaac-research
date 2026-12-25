/* Static decompiler output; not original source. Address 0x0091fb80 */

void FUN_0091fb80(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0a5eb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = *param_1;
  in_ECX[1] = KAGE::System::UserProfileBase::vftable;
  in_ECX[2] = param_1[2];
  in_ECX[1] = KAGE::System::UserProfile::vftable;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  local_8 = 1;
  FUN_00a55e20(param_1 + 3);
  uVar1 = param_1[8];
  in_ECX[7] = param_1[7];
  in_ECX[8] = uVar1;
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  ExceptionList = local_10;
  return;
}

