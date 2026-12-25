/* Static decompiler output; not original source. Address 0x00a1d710 */

undefined4
FUN_00a1d710(float *param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,float param_5)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined1 local_2c [40];
  
  if (((float)param_3[3] == 0.0) && ((float)param_4[3] == 0.0)) {
    return 0;
  }
  FUN_00a140c0("KAGE_ColorShader");
  FUN_00a11080();
  FUN_00a0f550(0xffffffff);
  FUN_00a10c00(extraout_ECX);
  fVar3 = param_2[1] - param_1[1];
  fVar4 = *param_2 - *param_1;
  fVar2 = fVar3 * fVar3 + fVar4 * fVar4;
  FUN_00435a50();
  if (0.0 < fVar2) {
    fVar3 = fVar3 * (1.0 / fVar2);
    fVar4 = fVar4 * (1.0 / fVar2);
  }
  local_98 = -fVar3 * param_5 * 0.5;
  local_80 = param_3[4];
  fVar4 = param_5 * 0.5 * fVar4;
  local_b0 = *param_1 - local_98;
  local_a0 = local_98 + *param_1;
  local_ac = (param_1[1] - fVar4) - 0.5;
  local_9c = (param_1[1] + fVar4) - 0.5;
  local_a8 = *param_2 - local_98;
  local_98 = local_98 + *param_2;
  local_a4 = (param_2[1] - fVar4) - 0.5;
  local_94 = (fVar4 + param_2[1]) - 0.5;
  local_68 = *param_3;
  uStack_64 = param_3[1];
  uStack_60 = param_3[2];
  uStack_5c = param_3[3];
  local_90 = *param_3;
  uStack_8c = param_3[1];
  uStack_88 = param_3[2];
  uStack_84 = param_3[3];
  local_54 = *param_4;
  uStack_50 = param_4[1];
  uStack_4c = param_4[2];
  uStack_48 = param_4[3];
  local_6c = param_4[4];
  local_7c = *param_4;
  uStack_78 = param_4[1];
  uStack_74 = param_4[2];
  uStack_70 = param_4[3];
  local_58 = local_80;
  local_44 = local_6c;
  FUN_00a13750(0);
  uVar1 = FUN_00a671b0(local_2c,&local_b0,1,extraout_ECX_00);
  FUN_00a14200();
  return uVar1;
}

