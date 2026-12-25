/* Static decompiler output; not original source. Address 0x00826f80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00826f80(float *param_1)

{
  code *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float fVar4;
  undefined4 in_stack_ffffff10;
  undefined4 in_stack_ffffff14;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined1 local_bc [132];
  undefined4 local_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_e0;
  local_e0 = *(float *)(in_ECX + 0x6ae8) - *(float *)(in_ECX + 0x6ae0);
  local_dc = *(float *)(in_ECX + 0x6aec) - *(float *)(in_ECX + 0x6ae4);
  puVar2 = &DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    puVar2 = DAT_00c379b8;
  }
  DAT_00c79904 = 1;
  if (((byte)DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  local_38 = 0x3f800000;
  uStack_34 = 0x3f800000;
  fStack_30 = 1.0;
  uStack_2c = 0x3f800000;
  DAT_00c79900 = 0;
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  local_28 = 0;
  fStack_24 = 0.0;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  DAT_00c379b8 = puVar2;
  FUN_0040c550(&DAT_00c7981c);
  FUN_00683060(1,in_stack_ffffff10,in_stack_ffffff14);
  pcVar1 = *(code **)(*DAT_00c7981c + 0x14);
  FUN_00a0f550(0xffffffff);
  FUN_00a0f550(0xffffffff);
  fVar4 = 52.0;
  local_d8 = *param_1 + 52.0;
  local_d4 = param_1[1] + 52.0;
  uVar3 = FUN_00a10e70(&local_d8,&local_e0,extraout_ECX);
  fStack_30 = local_e0 + fVar4;
  fStack_24 = local_dc + fVar4;
  local_28 = 0x42500000;
  uStack_2c = 0x42500000;
  local_38 = 0x42500000;
  uStack_34 = 0x42500000;
  local_18 = CONCAT31(local_18._1_3_,1);
  fStack_20 = fStack_30;
  fStack_1c = fStack_24;
  (*pcVar1)(&local_38,uVar3,local_bc);
  FUN_00a14050(extraout_ECX_00);
  return;
}

