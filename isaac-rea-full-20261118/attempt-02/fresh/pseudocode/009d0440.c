/* Static decompiler output; not original source. Address 0x009d0440 */

void FUN_009d0440(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort *in_ECX;
  bool bVar3;
  uint local_10;
  uint local_c;
  undefined1 local_8 [4];
  
  puVar1 = param_1;
  local_c = (uint)*in_ECX;
  (**(code **)(*(int *)*param_1 + 0x1c))(&local_c,2,1);
  local_10 = local_c & 0xffff;
  FUN_00683410(&local_10,2);
  local_c = (uint)in_ECX[2];
  (**(code **)(*(int *)*puVar1 + 0x1c))(&local_c,2,1);
  local_10 = local_c & 0xffff;
  FUN_00683410(&local_10,2);
  local_c = (uint)in_ECX[4];
  (**(code **)(*(int *)*puVar1 + 0x1c))(&local_c,2,1);
  local_10 = local_c & 0xffff;
  FUN_00683410(&local_10,2);
  puVar2 = param_1;
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff);
  bVar3 = (char)in_ECX[6] != '\0';
  if (bVar3) {
    param_1._0_3_ = SUB43(puVar2,0);
    param_1 = (undefined4 *)CONCAT13(1,param_1._0_3_);
  }
  if (*(char *)((int)in_ECX + 0xd) != '\0') {
    param_1 = (undefined4 *)(CONCAT13(bVar3,param_1._0_3_) | 0x2000000);
  }
  (**(code **)(*(int *)*puVar1 + 0x1c))((int)&param_1 + 3,1,1);
  local_8[0] = param_1._3_1_;
  FUN_00683410(local_8,1);
  local_c = (uint)in_ECX[8];
  (**(code **)(*(int *)*puVar1 + 0x1c))(&local_c,2,1);
  local_10 = local_c & 0xffff;
  FUN_00683410(&local_10,2);
  local_c = (uint)in_ECX[10];
  (**(code **)(*(int *)*puVar1 + 0x1c))(&local_c,2,1);
  local_10 = local_c & 0xffff;
  FUN_00683410(&local_10,2);
  local_c = (uint)in_ECX[0xc];
  (**(code **)(*(int *)*puVar1 + 0x1c))(&local_c,2,1);
  local_10 = local_c & 0xffff;
  FUN_00683410(&local_10,2);
  local_c = (uint)in_ECX[0xe];
  (**(code **)(*(int *)*puVar1 + 0x1c))(&local_c,2,1);
  local_10 = local_c & 0xffff;
  FUN_00683410(&local_10,2);
  return;
}

