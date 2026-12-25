/* Static decompiler output; not original source. Address 0x0091ad50 */

void FUN_0091ad50(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00a614d0();
  if (0x10000 < uVar1) {
    FUN_00a112c0(0x10,"Buffer overflow");
  }
  (**(code **)(param_1[8] + 8))();
  (**(code **)(param_1[8] + 4))(uVar1,0xffffffff);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  (**(code **)(param_1[0x12] + 0x1c))(&DAT_00c82c10,1,uVar1);
  (**(code **)(param_1[0x12] + 0xc))(0xffffffe0,2);
  (**(code **)(param_1[0x12] + 0x14))(param_1,8,4);
  (**(code **)(param_1[0x12] + 0xc))(0,0);
  return;
}

