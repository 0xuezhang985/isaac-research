/* Static decompiler output; not original source. Address 0x0093f000 */

void FUN_0093f000(float *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float fVar4;
  float *pfVar5;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 local_80 [124];
  
  uVar1 = DAT_00c79910;
  uVar2 = 1;
  fVar4 = 52.0;
  local_b0 = DAT_00c79900;
  uStack_ac = DAT_00c79904;
  uStack_a8 = DAT_00c79908;
  uStack_a4 = DAT_00c7990c;
  DAT_00c79900 = 0.0;
  if (((byte)DAT_00c798e4 & 4) == 0) {
    uVar2 = 6;
  }
  DAT_00c79908 = 7;
  puVar3 = &DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    puVar3 = DAT_00c379b8;
  }
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  local_c4 = 0x42500000;
  local_c8 = 0x42500000;
  local_e4 = (*(float *)(in_ECX + 0x4f20) - *(float *)(in_ECX + 0x4f18)) + 0.0;
  local_e0 = (*(float *)(in_ECX + 0x4f24) - *(float *)(in_ECX + 0x4f1c)) + 26.0;
  local_d4 = 0x42500000;
  local_d0 = 0x42500000;
  local_b4 = CONCAT31(local_b4._1_3_,1);
  local_cc = local_e4 + 52.0;
  local_c0 = local_e0 + 52.0;
  DAT_00c379b8 = puVar3;
  DAT_00c79904 = (float)uVar2;
  local_bc = local_cc;
  local_b8 = local_c0;
  FUN_00a0f550(0xffffffff);
  local_dc = *param_1 + fVar4;
  local_d8 = param_1[1] + fVar4;
  pfVar5 = &local_e4;
  uVar2 = extraout_ECX;
  FUN_00a10e70(&local_dc,pfVar5,extraout_ECX);
  FUN_0040c550((undefined4 *)(in_ECX + 0x10));
  FUN_00683060(1,pfVar5,uVar2);
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x14))(&local_d4,local_80,&DAT_00c37944);
  DAT_00c79900 = local_bc;
  DAT_00c79904 = local_b8;
  DAT_00c79908 = local_b4;
  DAT_00c7990c = local_b0;
  DAT_00c79910 = uVar1;
  FUN_00a14050(extraout_ECX_00);
  return;
}

