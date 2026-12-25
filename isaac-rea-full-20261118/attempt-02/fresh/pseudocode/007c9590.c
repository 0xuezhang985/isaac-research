/* Static decompiler output; not original source. Address 0x007c9590 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007c9590(float *param_1)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  float fVar7;
  undefined1 auStack_54 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_54;
  uVar1 = FUN_006eef60();
  for (iVar6 = uVar1 % 3 + 1; iVar6 != 0; iVar6 = iVar6 + -1) {
    local_4c = (float)FUN_006eef60();
    iVar2 = FUN_006eef60();
    local_50 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10;
    fVar7 = *param_1 * *param_1 + param_1[1] * param_1[1];
    FUN_00435a50();
    if (fVar7 <= 0.0) {
      fVar7 = *param_1;
      local_44 = param_1[1];
    }
    else {
      fVar7 = (local_50 * 75.0 + 10.0) / fVar7;
      local_44 = fVar7 * param_1[1];
      fVar7 = fVar7 * *param_1;
    }
    local_48 = fVar7 + *(float *)(in_ECX + 0x33c);
    local_44 = local_44 + *(float *)(in_ECX + 0x340);
    FUN_006fe410(1000,0x2c,&local_48,&DAT_00c7b640,in_ECX,0,local_4c,0);
  }
  local_4c = *param_1;
  local_50 = param_1[1];
  pfVar3 = (float *)FUN_007aaea0(local_40,param_1,0);
  local_48 = (local_4c * 10.0 + *pfVar3) * *(float *)(in_ECX + 0x1464);
  local_44 = (local_50 * 10.0 + pfVar3[1]) * *(float *)(in_ECX + 0x1464);
  uVar4 = FUN_006eef60();
  uVar4 = FUN_006fe410(2,0,in_ECX + 0x33c,&local_48,in_ECX,0,uVar4,0);
  piVar5 = (int *)__RTDynamicCast(uVar4,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor,0);
  local_18 = 0x3f333333;
  local_14 = 0x3f333333;
  local_10 = 0x3f333333;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  local_38 = 0x3e99999a;
  uStack_34 = 0x3e99999a;
  uStack_30 = 0x3e99999a;
  uStack_2c = 0x3f800000;
  (**(code **)(*piVar5 + 0x3c))(&local_38,0xffffffff,0xff,0,1);
  (**(code **)(*piVar5 + 0x40))(*(float *)(in_ECX + 0x1470) + *(float *)(in_ECX + 0x1470));
  FUN_00676150(DAT_00c34c30,DAT_00c34c34,DAT_00c34c38,DAT_00c34c3c);
  piVar5[0x109] = 0x3f000000;
  piVar5[0x108] = 0x3f000000;
  FUN_00677780();
  (**(code **)(*piVar5 + 0xc))();
  return;
}

