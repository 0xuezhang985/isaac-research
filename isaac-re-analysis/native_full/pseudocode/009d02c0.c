/* Static decompiler output; not original source. Address 0x009d02c0 */

void FUN_009d02c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint *in_ECX;
  uint local_10;
  ushort local_c [2];
  undefined1 local_8 [4];
  
  puVar1 = param_1;
  (**(code **)(*(int *)*param_1 + 0x14))(local_c,2,1);
  local_10 = (uint)local_c[0];
  FUN_00683410(&local_10,2);
  *in_ECX = (uint)local_c[0];
  (**(code **)(*(int *)*puVar1 + 0x14))(local_c,2,1);
  local_10 = (uint)local_c[0];
  FUN_00683410(&local_10,2);
  in_ECX[1] = (uint)local_c[0];
  (**(code **)(*(int *)*puVar1 + 0x14))(local_c,2,1);
  local_10 = (uint)local_c[0];
  FUN_00683410(&local_10,2);
  in_ECX[2] = (uint)local_c[0];
  (**(code **)(*(int *)*puVar1 + 0x14))((int)&param_1 + 3,1,1);
  local_8[0] = param_1._3_1_;
  FUN_00683410(local_8,1);
  *(byte *)(in_ECX + 3) = param_1._3_1_ & 1;
  *(byte *)((int)in_ECX + 0xd) = param_1._3_1_ >> 1 & 1;
  (**(code **)(*(int *)*puVar1 + 0x14))(local_c,2,1);
  local_10 = (uint)local_c[0];
  FUN_00683410(&local_10,2);
  in_ECX[4] = (uint)local_c[0];
  (**(code **)(*(int *)*puVar1 + 0x14))(local_c,2,1);
  local_10 = (uint)local_c[0];
  FUN_00683410(&local_10,2);
  in_ECX[5] = (uint)local_c[0];
  (**(code **)(*(int *)*puVar1 + 0x14))(local_c,2,1);
  local_10 = (uint)local_c[0];
  FUN_00683410(&local_10,2);
  in_ECX[6] = (uint)local_c[0];
  (**(code **)(*(int *)*puVar1 + 0x14))(local_c,2,1);
  local_10 = (uint)local_c[0];
  FUN_00683410(&local_10,2);
  in_ECX[7] = (uint)local_c[0];
  return;
}

