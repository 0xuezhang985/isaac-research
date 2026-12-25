/* Static decompiler output; not original source. Address 0x009f3180 */

void FUN_009f3180(void)

{
  uint uVar1;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b101f0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = (int)IsaacRepentancePlus::Weapon::vftable;
  in_ECX[2] = 0;
  local_8 = 0;
  in_ECX[6] = 0x3f800000;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[0xb] = 0;
  in_ECX[10] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0xc] = 0;
  if (*(code **)(*in_ECX + 0x14) == FUN_009f3320) {
    FUN_009f3320();
  }
  else {
    (**(code **)(*in_ECX + 0x14))(uVar1);
  }
  in_ECX[7] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0x41200000;
  in_ECX[5] = 0;
  in_ECX[6] = 0x3f800000;
  in_ECX[0xe] = 0;
  in_ECX[8] = DAT_00c7b640;
  in_ECX[9] = DAT_00c7b644;
  ExceptionList = local_10;
  return;
}

