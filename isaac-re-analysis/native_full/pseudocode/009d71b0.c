/* Static decompiler output; not original source. Address 0x009d71b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009d71b0(undefined4 *param_1)

{
  undefined8 *puVar1;
  uint *in_ECX;
  uint local_28;
  uint local_24;
  uint local_20;
  char local_1c [7];
  char local_15;
  uint local_14;
  uint uStack_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  (**(code **)(*(int *)*param_1 + 0x14))();
  local_24 = *in_ECX;
  FUN_00683410(&local_24,4);
  (**(code **)(*(int *)*param_1 + 0x14))(in_ECX + 1,4,1);
  local_24 = in_ECX[1];
  FUN_00683410(&local_24,4);
  (**(code **)(*(int *)*param_1 + 0x14))(in_ECX + 2,4,1);
  local_24 = in_ECX[2];
  FUN_00683410(&local_24,4);
  (**(code **)(*(int *)*param_1 + 0x14))(in_ECX + 3,4,1);
  local_24 = in_ECX[3];
  FUN_00683410(&local_24,4);
  (**(code **)(*(int *)*param_1 + 0x14))(in_ECX + 4,4,1);
  local_24 = in_ECX[4];
  FUN_00683410(&local_24,4);
  (**(code **)(*(int *)*param_1 + 0x14))(in_ECX + 5,4,1);
  local_24 = in_ECX[5];
  FUN_00683410(&local_24,4);
  local_28 = 0x1f - ((uint)param_1[2] < 0x94);
  if ((uint)param_1[2] < 0xa2) {
    uStack_10 = uStack_10 & 0xffffff00;
    local_c = 0x3f800000;
    local_24 = 0;
    do {
      (**(code **)(*(int *)*param_1 + 0x14))(&local_14,4,1);
      local_20 = local_14;
      FUN_00683410(&local_20,4);
      puVar1 = (undefined8 *)in_ECX[7];
      if (puVar1 == (undefined8 *)in_ECX[8]) {
        FUN_0069ee50(puVar1,&local_14);
      }
      else {
        *puVar1 = CONCAT44(uStack_10,local_14);
        *(uint *)(puVar1 + 1) = local_c;
        in_ECX[7] = in_ECX[7] + 0xc;
      }
      (**(code **)(*(int *)*param_1 + 0x14))(&local_14,4,1);
      local_20 = local_14;
      FUN_00683410(&local_20,4);
      puVar1 = (undefined8 *)in_ECX[10];
      if (puVar1 == (undefined8 *)in_ECX[0xb]) {
        FUN_0069ee50(puVar1,&local_14);
      }
      else {
        *puVar1 = CONCAT44(uStack_10,local_14);
        *(uint *)(puVar1 + 1) = local_c;
        in_ECX[10] = in_ECX[10] + 0xc;
      }
      local_24 = local_24 + 1;
    } while (local_24 < local_28);
  }
  else {
    in_ECX[10] = in_ECX[9];
    local_28 = 0;
    (**(code **)(*(int *)*param_1 + 0x14))(&local_28,4,1);
    local_24 = local_28;
    FUN_00683410(&local_24,4);
    local_24 = 0;
    if (0 < (int)local_28) {
      do {
        (**(code **)(*(int *)*param_1 + 0x14))(&local_14,4,1);
        local_20 = local_14;
        FUN_00683410(&local_20,4);
        local_15 = '\0';
        (**(code **)(*(int *)*param_1 + 0x14))(&local_15,1,1);
        local_1c[0] = local_15;
        FUN_00683410(local_1c,1);
        uStack_10 = CONCAT31(uStack_10._1_3_,local_15 != '\0');
        (**(code **)(*(int *)*param_1 + 0x14))(&local_c,4,1);
        local_20 = local_c;
        FUN_00683410(&local_20,4);
        puVar1 = (undefined8 *)in_ECX[10];
        if (puVar1 == (undefined8 *)in_ECX[0xb]) {
          FUN_0069ee50(puVar1,&local_14);
        }
        else {
          *puVar1 = CONCAT44(uStack_10,local_14);
          *(uint *)(puVar1 + 1) = local_c;
          in_ECX[10] = in_ECX[10] + 0xc;
        }
        local_24 = local_24 + 1;
      } while ((int)local_24 < (int)local_28);
    }
    in_ECX[7] = in_ECX[6];
    local_28 = 0;
    (**(code **)(*(int *)*param_1 + 0x14))(&local_28,4,1);
    local_20 = local_28;
    FUN_00683410(&local_20,4);
    local_24 = 0;
    if (0 < (int)local_28) {
      do {
        (**(code **)(*(int *)*param_1 + 0x14))(&local_14,4,1);
        local_20 = local_14;
        FUN_00683410(&local_20,4);
        local_15 = '\0';
        (**(code **)(*(int *)*param_1 + 0x14))(&local_15,1,1);
        local_1c[0] = local_15;
        FUN_00683410(local_1c,1);
        uStack_10 = CONCAT31(uStack_10._1_3_,local_15 != '\0');
        (**(code **)(*(int *)*param_1 + 0x14))(&local_c,4,1);
        local_20 = local_c;
        FUN_00683410(&local_20,4);
        puVar1 = (undefined8 *)in_ECX[7];
        if (puVar1 == (undefined8 *)in_ECX[8]) {
          FUN_0069ee50(puVar1,&local_14);
        }
        else {
          *puVar1 = CONCAT44(uStack_10,local_14);
          *(uint *)(puVar1 + 1) = local_c;
          in_ECX[7] = in_ECX[7] + 0xc;
        }
        local_24 = local_24 + 1;
      } while ((int)local_24 < (int)local_28);
    }
  }
  (**(code **)(*(int *)*param_1 + 0x14))(in_ECX + 0xc,4,1);
  local_20 = in_ECX[0xc];
  FUN_00683410(&local_20,4);
  (**(code **)(*(int *)*param_1 + 0x14))(in_ECX + 0xd,4,1);
  local_20 = in_ECX[0xd];
  FUN_00683410(&local_20,4);
  in_ECX[0x12] = in_ECX[0x11];
  if (0x9e < (uint)param_1[2]) {
    (**(code **)(*(int *)*param_1 + 0x14))(&local_28,4,1);
    local_20 = local_28;
    FUN_00683410(&local_20,4);
    local_24 = 0;
    if (local_28 != 0) {
      do {
        local_14 = 0;
        uStack_10 = 0;
        local_c = local_c & 0xffffff00;
        (**(code **)(*(int *)*param_1 + 0x14))(&local_14,4,1);
        local_20 = local_14;
        FUN_00683410(&local_20,4);
        (**(code **)(*(int *)*param_1 + 0x14))(&uStack_10,4,1);
        local_20 = uStack_10;
        FUN_00683410(&local_20,4);
        local_15 = '\0';
        (**(code **)(*(int *)*param_1 + 0x14))(&local_15,1,1);
        local_1c[0] = local_15;
        FUN_00683410(local_1c,1);
        puVar1 = (undefined8 *)in_ECX[0x12];
        local_c = CONCAT31(local_c._1_3_,local_15 != '\0');
        if (puVar1 == (undefined8 *)in_ECX[0x13]) {
          FUN_009d8660(puVar1,&local_14);
        }
        else {
          *puVar1 = CONCAT44(uStack_10,local_14);
          *(uint *)(puVar1 + 1) = local_c;
          in_ECX[0x12] = in_ECX[0x12] + 0xc;
        }
        local_24 = local_24 + 1;
      } while (local_24 < local_28);
    }
  }
  in_ECX[0xf] = in_ECX[0xe];
  if (0xa2 < (uint)param_1[2]) {
    (**(code **)(*(int *)*param_1 + 0x14))(&local_28,4,1);
    local_20 = local_28;
    FUN_00683410(&local_20,4);
    local_24 = 0;
    if (local_28 != 0) {
      do {
        local_14 = 0;
        uStack_10 = 0;
        local_c = local_c & 0xffffff00;
        (**(code **)(*(int *)*param_1 + 0x14))(&local_14,4,1);
        local_20 = local_14;
        FUN_00683410(&local_20,4);
        (**(code **)(*(int *)*param_1 + 0x14))(&uStack_10,4,1);
        local_20 = uStack_10;
        FUN_00683410(&local_20,4);
        local_15 = '\0';
        (**(code **)(*(int *)*param_1 + 0x14))(&local_15,1,1);
        local_1c[0] = local_15;
        FUN_00683410(local_1c,1);
        puVar1 = (undefined8 *)in_ECX[0xf];
        local_c = CONCAT31(local_c._1_3_,local_15 != '\0');
        if (puVar1 == (undefined8 *)in_ECX[0x10]) {
          FUN_009d8660(puVar1,&local_14);
        }
        else {
          *puVar1 = CONCAT44(uStack_10,local_14);
          *(uint *)(puVar1 + 1) = local_c;
          in_ECX[0xf] = in_ECX[0xf] + 0xc;
        }
        local_24 = local_24 + 1;
      } while (local_24 < local_28);
    }
  }
  return;
}

