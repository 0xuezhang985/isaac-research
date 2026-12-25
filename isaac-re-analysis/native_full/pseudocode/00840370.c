/* Static decompiler output; not original source. Address 0x00840370 */

void FUN_00840370(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float local_4c;
  float afStack_48 [3];
  float local_3c;
  float fStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float fStack_1c;
  undefined4 uStack_14;
  undefined4 local_c;
  
  local_30 = 0;
  local_34 = 0;
  local_28 = 0;
  local_2c = 0;
  local_24 = 0x3f800000;
  FUN_00a0f550(0xffffffff);
  local_c = 0xffffffff;
  pfVar1 = (float *)FUN_009c06a0(&local_3c);
  (**(code **)(*(int *)(param_1 + 200) + 8))(&local_4c);
  (**(code **)(*(int *)(param_1 + 0xf0) + 8))(afStack_48);
  fVar3 = local_4c * *(float *)(param_1 + 0x40);
  FUN_008370b0();
  fVar4 = afStack_48[0] * *(float *)(param_1 + 0x44);
  FUN_008370b0();
  local_3c = (*pfVar1 - fVar3 * 0.5) - 4.0;
  fStack_38 = (pfVar1[1] - fVar4 * 0.5) - 6.0;
  uStack_14 = FUN_00aefca0();
  fVar2 = (float10)(**(code **)(*(int *)(param_1 + 0x118) + 8))();
  fStack_1c = (float)fVar2;
  FUN_0083eae0(1,&local_3c,FUN_008404a0,param_2);
  return;
}

