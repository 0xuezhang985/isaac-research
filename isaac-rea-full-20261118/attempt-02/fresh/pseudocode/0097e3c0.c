/* Static decompiler output; not original source. Address 0x0097e3c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0097e3c0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  int iVar5;
  code *pcVar6;
  float10 fVar7;
  float in_XMM2_Da;
  float fVar8;
  uint uVar9;
  uint uVar10;
  undefined1 local_60 [40];
  int local_38;
  undefined8 local_34;
  undefined4 local_2c;
  undefined4 *local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  float local_14;
  uint local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = in_XMM2_Da;
  if (*(int *)(in_ECX + 0x52c) != 0) {
    FUN_0096ce70();
  }
  uVar2 = FUN_006b62b0();
  FUN_00431570(uVar2);
  iVar4 = param_1[10];
  if (iVar4 == 4) {
    return;
  }
  local_18 = in_ECX;
  if (*(int *)(in_ECX + 0x3c8) != 0) {
    local_18 = *(int *)(in_ECX + 0x3c8);
  }
  if (iVar4 == 1) {
    if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
      piVar3 = (int *)__RTDynamicCast(param_1,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
      pcVar6 = *(code **)(*piVar3 + 0x20);
      FUN_00431310(local_18);
      uVar9 = 8;
      fVar8 = 1.0;
      uVar10 = 0;
      goto LAB_0097e6ba;
    }
    cVar1 = FUN_006a8fa0(param_1);
    iVar5 = extraout_ECX;
    if (cVar1 != '\0') {
      return;
    }
  }
  else {
    iVar5 = local_18;
    if ((iVar4 == 3) &&
       (((iVar5 = param_1[0xb], iVar5 == 0x3e ||
         ((*(int *)(DAT_00c71678 + 0x26584) == 0x1e && (iVar5 == 0x43)))) &&
        (*(int *)(DAT_00c71678 + 0x26614) < 2)))) {
      iVar4 = __RTDynamicCast(param_1,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
      pcVar6 = *(code **)(**(int **)(iVar4 + 0x410) + 0x20);
      FUN_00431310(local_18);
      uVar10 = 0;
      uVar9 = 0x808;
      fVar8 = 1.0;
      goto LAB_0097e6ba;
    }
  }
  local_20 = 8;
  local_1c = 0;
  local_24 = (undefined4 *)(in_ECX + 0x428);
  FUN_0067d1f0(iVar5,*(undefined4 *)(in_ECX + 0x428),*(undefined4 *)(in_ECX + 0x42c),
               *(undefined4 *)(in_ECX + 0x430),*(undefined4 *)(in_ECX + 0x434));
  FUN_0067af60(*(undefined4 *)(in_ECX + 0x428),*(undefined4 *)(in_ECX + 0x42c),
               *(undefined4 *)(in_ECX + 0x430),*(undefined4 *)(in_ECX + 0x434));
  if (((param_1[0x5b] & 0x1000000U) != 0) && (cVar1 = FUN_0096ce30(), cVar1 != '\0')) {
    local_10 = 0x4d;
    FUN_00956780();
    FUN_0092dc30(local_10,0x3f333333,8,0,0x3f800000,0);
    param_1[0x5b] = param_1[0x5b] | 0x800000;
    param_1[0x5a] = param_1[0x5a];
    local_14 = local_14 + local_14 + 3.0;
  }
  uVar9 = local_20;
  if ((0.0 < *(float *)(in_ECX + 0x4f4)) &&
     (cVar1 = FUN_006b5b90(0), uVar9 = local_20, cVar1 != '\0')) {
    local_38 = param_1[0xfb];
    local_34 = 0x500000001;
    local_2c = 0x13;
    fVar7 = (float10)FUN_007e9080();
    uVar9 = local_20;
    if ((float)fVar7 < *(float *)(in_ECX + 0x4f4)) {
      uVar9 = local_20 | 0x800000;
    }
  }
  uVar10 = local_1c;
  local_10 = local_1c;
  if ((1 < *(int *)(DAT_00c71678 + 0x26614)) &&
     ((piVar3 = (int *)FUN_00417170(&DAT_00c345d0), *piVar3 != 0 || piVar3[1] != 0 ||
      (piVar3[2] != 0 || piVar3[3] != 0)))) {
    local_10 = uVar10 | 8;
  }
  pcVar6 = *(code **)(*param_1 + 0x20);
  FUN_00431310(local_18);
  fVar8 = local_14;
  uVar10 = local_10;
LAB_0097e6ba:
  (*pcVar6)(fVar8,uVar9,uVar10,local_60,0x1e);
  return;
}

