/* Static decompiler output; not original source. Address 0x0084bab0 */

void FUN_0084bab0(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int *in_ECX;
  undefined4 extraout_ECX;
  float in_XMM2_Da;
  undefined1 *puVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined1 local_b8 [112];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  puVar1 = &DAT_42000000;
  local_48 = DAT_00c7b640;
  if (*in_ECX == 0x14) {
    local_48 = DAT_00c7b640 + (float)(3 - *(int *)(param_3 + 0x1394)) * 32.0;
  }
  local_40 = local_48 + 32.0;
  local_3c = DAT_00c7b644;
  local_44 = DAT_00c7b644;
  local_34 = DAT_00c7b644 + 32.0;
  local_28 = 1;
  local_38 = local_48;
  local_30 = local_40;
  local_2c = local_34;
  FUN_00a0f550(0xffffffff);
  local_24 = in_XMM2_Da * (float)puVar1;
  pfVar2 = &local_24;
  uVar3 = extraout_ECX;
  local_20 = local_24;
  FUN_00a10e70(param_1,pfVar2,extraout_ECX);
  FUN_0040c550(in_ECX + 2);
  FUN_00683060(1,pfVar2,uVar3);
  local_1c = *param_2;
  uStack_18 = param_2[1];
  uStack_14 = param_2[2];
  uStack_10 = param_2[3];
  local_c = 0;
  (**(code **)(*(int *)in_ECX[2] + 0x14))(&local_48,local_b8,&local_1c);
  return;
}

