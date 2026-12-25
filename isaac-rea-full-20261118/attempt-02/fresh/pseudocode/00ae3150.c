/* Static decompiler output; not original source. Address 0x00ae3150 */

void FUN_00ae3150(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00ae4210();
  *(uint *)(param_1 + 0x6c) = uVar1;
  if ((uVar1 & 1) != 0) {
    *(code **)(param_1 + 0x40) = FUN_00ae45c0;
    *(code **)(param_1 + 0x44) = FUN_00ae4530;
    *(code **)(param_1 + 0x48) = FUN_00ae4750;
    *(code **)(param_1 + 0x4c) = FUN_00ae46e0;
    *(code **)(param_1 + 0x50) = FUN_00ae4630;
    *(code **)(param_1 + 0x54) = FUN_00ae4830;
    *(code **)(param_1 + 0x58) = FUN_00ae5260;
    *(code **)(param_1 + 0x5c) = FUN_00ae5240;
    *(code **)(param_1 + 0x60) = FUN_00ae53b0;
    *(undefined1 **)(param_1 + 100) = &LAB_00ae4820;
    *(undefined **)(param_1 + 0x68) = &DAT_00b193d0;
    return;
  }
  FUN_00ae0b30();
  return;
}

