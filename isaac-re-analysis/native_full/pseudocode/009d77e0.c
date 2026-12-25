/* Static decompiler output; not original source. Address 0x009d77e0 */

void FUN_009d77e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int *piVar3;
  int local_14;
  uint local_10;
  int local_c;
  undefined1 local_8 [4];
  
  puVar2 = param_1;
  (**(code **)(*(int *)*param_1 + 0x1c))();
  param_1 = (undefined4 *)*in_ECX;
  FUN_00683410(&param_1,4);
  (**(code **)(*(int *)*puVar2 + 0x1c))(in_ECX + 1,4,1);
  param_1 = (undefined4 *)in_ECX[1];
  FUN_00683410(&param_1,4);
  (**(code **)(*(int *)*puVar2 + 0x1c))(in_ECX + 2,4,1);
  param_1 = (undefined4 *)in_ECX[2];
  FUN_00683410(&param_1,4);
  (**(code **)(*(int *)*puVar2 + 0x1c))(in_ECX + 3,4,1);
  param_1 = (undefined4 *)in_ECX[3];
  FUN_00683410(&param_1,4);
  (**(code **)(*(int *)*puVar2 + 0x1c))(in_ECX + 4,4,1);
  param_1 = (undefined4 *)in_ECX[4];
  FUN_00683410(&param_1,4);
  (**(code **)(*(int *)*puVar2 + 0x1c))(in_ECX + 5,4,1);
  param_1 = (undefined4 *)in_ECX[5];
  FUN_00683410(&param_1,4);
  param_1 = (undefined4 *)((int)(in_ECX[10] - in_ECX[9]) / 0xc);
  (**(code **)(*(int *)*puVar2 + 0x1c))(&param_1,4,1);
  local_10 = (uint)param_1;
  FUN_00683410(&local_10,4);
  local_10 = 0;
  iVar1 = (int)(in_ECX[10] - in_ECX[9]) >> 0x1f;
  if ((int)(in_ECX[10] - in_ECX[9]) / 0xc + iVar1 != iVar1) {
    local_c = 0;
    do {
      piVar3 = (int *)(in_ECX[9] + local_c);
      (**(code **)(*(int *)*puVar2 + 0x1c))(piVar3,4,1);
      local_14 = *piVar3;
      FUN_00683410(&local_14,4);
      param_1 = (undefined4 *)CONCAT13(*(char *)(local_c + 4 + in_ECX[9]) != '\0',param_1._0_3_);
      (**(code **)(*(int *)*puVar2 + 0x1c))((int)&param_1 + 3,1,1);
      local_8[0] = param_1._3_1_;
      FUN_00683410(local_8,1);
      piVar3 = (int *)(in_ECX[9] + local_c + 8);
      (**(code **)(*(int *)*puVar2 + 0x1c))(piVar3,4,1);
      local_14 = *piVar3;
      FUN_00683410(&local_14,4);
      local_c = local_c + 0xc;
      local_10 = local_10 + 1;
    } while (local_10 < (uint)((int)(in_ECX[10] - in_ECX[9]) / 0xc));
  }
  param_1 = (undefined4 *)((int)(in_ECX[7] - in_ECX[6]) / 0xc);
  (**(code **)(*(int *)*puVar2 + 0x1c))(&param_1,4,1);
  local_14 = (int)param_1;
  FUN_00683410(&local_14,4);
  local_10 = 0;
  iVar1 = (int)(in_ECX[7] - in_ECX[6]) >> 0x1f;
  if ((int)(in_ECX[7] - in_ECX[6]) / 0xc + iVar1 != iVar1) {
    local_c = 0;
    do {
      piVar3 = (int *)(in_ECX[6] + local_c);
      (**(code **)(*(int *)*puVar2 + 0x1c))(piVar3,4,1);
      local_14 = *piVar3;
      FUN_00683410(&local_14,4);
      param_1 = (undefined4 *)CONCAT13(*(char *)(in_ECX[6] + 4 + local_c) != '\0',param_1._0_3_);
      (**(code **)(*(int *)*puVar2 + 0x1c))((int)&param_1 + 3,1,1);
      local_8[0] = param_1._3_1_;
      FUN_00683410(local_8,1);
      piVar3 = (int *)(local_c + 8 + in_ECX[6]);
      (**(code **)(*(int *)*puVar2 + 0x1c))(piVar3,4,1);
      local_14 = *piVar3;
      FUN_00683410(&local_14,4);
      local_c = local_c + 0xc;
      local_10 = local_10 + 1;
    } while (local_10 < (uint)((int)(in_ECX[7] - in_ECX[6]) / 0xc));
  }
  (**(code **)(*(int *)*puVar2 + 0x1c))(in_ECX + 0xc,4,1);
  param_1 = (undefined4 *)in_ECX[0xc];
  FUN_00683410(&param_1,4);
  (**(code **)(*(int *)*puVar2 + 0x1c))(in_ECX + 0xd,4,1);
  param_1 = (undefined4 *)in_ECX[0xd];
  FUN_00683410(&param_1,4);
  param_1 = (undefined4 *)((int)(in_ECX[0x12] - in_ECX[0x11]) / 0xc);
  (**(code **)(*(int *)*puVar2 + 0x1c))(&param_1,4,1);
  local_14 = (int)param_1;
  FUN_00683410(&local_14,4);
  local_10 = 0;
  iVar1 = (int)(in_ECX[0x12] - in_ECX[0x11]) >> 0x1f;
  if ((int)(in_ECX[0x12] - in_ECX[0x11]) / 0xc + iVar1 != iVar1) {
    local_c = 0;
    do {
      piVar3 = (int *)(in_ECX[0x11] + local_c);
      (**(code **)(*(int *)*puVar2 + 0x1c))(piVar3,4,1);
      local_14 = *piVar3;
      FUN_00683410(&local_14,4);
      piVar3 = (int *)(in_ECX[0x11] + local_c + 4);
      (**(code **)(*(int *)*puVar2 + 0x1c))(piVar3,4,1);
      local_14 = *piVar3;
      FUN_00683410(&local_14,4);
      param_1 = (undefined4 *)CONCAT13(*(char *)(local_c + 8 + in_ECX[0x11]) != '\0',param_1._0_3_);
      (**(code **)(*(int *)*puVar2 + 0x1c))((int)&param_1 + 3,1,1);
      local_8[0] = param_1._3_1_;
      FUN_00683410(local_8,1);
      local_c = local_c + 0xc;
      local_10 = local_10 + 1;
    } while (local_10 < (uint)((int)(in_ECX[0x12] - in_ECX[0x11]) / 0xc));
  }
  param_1 = (undefined4 *)((int)(in_ECX[0xf] - in_ECX[0xe]) / 0xc);
  (**(code **)(*(int *)*puVar2 + 0x1c))(&param_1,4,1);
  local_14 = (int)param_1;
  FUN_00683410(&local_14,4);
  local_10 = 0;
  iVar1 = (int)(in_ECX[0xf] - in_ECX[0xe]) >> 0x1f;
  if ((int)(in_ECX[0xf] - in_ECX[0xe]) / 0xc + iVar1 != iVar1) {
    local_c = 0;
    do {
      piVar3 = (int *)(in_ECX[0xe] + local_c);
      (**(code **)(*(int *)*puVar2 + 0x1c))(piVar3,4,1);
      local_14 = *piVar3;
      FUN_00683410(&local_14,4);
      piVar3 = (int *)(in_ECX[0xe] + local_c + 4);
      (**(code **)(*(int *)*puVar2 + 0x1c))(piVar3,4,1);
      local_14 = *piVar3;
      FUN_00683410(&local_14,4);
      param_1 = (undefined4 *)CONCAT13(*(char *)(local_c + 8 + in_ECX[0xe]) != '\0',param_1._0_3_);
      (**(code **)(*(int *)*puVar2 + 0x1c))((int)&param_1 + 3,1,1);
      local_8[0] = param_1._3_1_;
      FUN_00683410(local_8,1);
      local_c = local_c + 0xc;
      local_10 = local_10 + 1;
    } while (local_10 < (uint)((int)(in_ECX[0xf] - in_ECX[0xe]) / 0xc));
  }
  return;
}

