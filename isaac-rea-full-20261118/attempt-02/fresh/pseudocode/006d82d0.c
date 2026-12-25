/* Static decompiler output; not original source. Address 0x006d82d0 */

void FUN_006d82d0(float *param_1)

{
  int *piVar1;
  float *pfVar2;
  uint uVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  int iVar4;
  float in_XMM0_Da;
  float fVar5;
  float fVar6;
  float in_XMM2_Da;
  float local_30;
  float local_2c;
  undefined4 local_28 [2];
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_14 [8];
  int local_c;
  
  iVar4 = *(int *)(in_ECX + 0xf1c);
  if (iVar4 != -1) {
    local_20 = in_XMM2_Da;
    if (*(char *)(in_ECX + 0xf2c) == '\0') {
      FUN_009562d0(0,iVar4,in_ECX,in_ECX);
      local_30 = 0.0 - in_XMM0_Da;
      FUN_009562d0(1,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_02);
      local_30 = in_XMM0_Da + local_30;
      local_2c = local_30;
      local_1c = local_30;
      FUN_009562d0(2,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_03);
      fVar5 = 0.0 - local_2c;
      FUN_009562d0(3,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_04);
      local_2c = local_2c + fVar5;
    }
    else {
      FUN_009562d0(4,iVar4,in_ECX,in_ECX);
      local_30 = 0.0 - in_XMM0_Da;
      FUN_009562d0(5,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX);
      local_30 = in_XMM0_Da + local_30;
      local_2c = local_30;
      local_1c = local_30;
      FUN_009562d0(6,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_00);
      fVar5 = 0.0 - local_2c;
      FUN_009562d0(7,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_01);
      local_2c = local_2c + fVar5;
    }
    piVar1 = DAT_00c71678;
    local_28[0] = 0xc;
    fVar5 = local_2c;
    local_18 = local_2c;
    FUN_004288a0(local_14,local_28);
    if ((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0xd)) {
      iVar4 = piVar1[0x6ef6];
      if (local_c != iVar4) {
        local_30 = local_30 * -1.0;
        fVar5 = fVar5 * -1.0;
        local_2c = fVar5;
        local_1c = local_30;
        local_18 = fVar5;
      }
    }
    else {
      iVar4 = piVar1[0x6ef6];
    }
    local_28[0] = 0x4c;
    fVar6 = local_30;
    FUN_004288a0(local_14,local_28);
    if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x4d)) &&
       (local_c != iVar4)) {
      pfVar2 = (float *)FUN_0067f170();
      fVar6 = fVar5 * fVar5 + fVar6 * fVar6;
      FUN_00435a50();
      fVar5 = fVar6 * pfVar2[1];
      fVar6 = fVar6 * *pfVar2;
      local_30 = fVar6;
      local_2c = fVar5;
    }
    fVar5 = fVar5 * fVar5 + fVar6 * fVar6;
    FUN_00435a50();
    if ((local_20 <= 0.0) || (local_20 <= fVar5)) {
      if (1.0 < fVar5) {
        local_30 = local_30 / fVar5;
        local_2c = local_2c / fVar5;
      }
      if (((piVar1[0x60c3] == 1) && ((piVar1[1] == 4 || (piVar1[1] == 5)))) &&
         ((*piVar1 == 2 || ((*piVar1 == 1 && (uVar3 = FUN_00748490(), (uVar3 & 2) != 0)))))) {
        local_30 = local_30 * -1.0;
      }
      *param_1 = local_30;
      param_1[1] = local_2c;
      return;
    }
  }
  fVar5 = DAT_00c7b644;
  *param_1 = DAT_00c7b640;
  param_1[1] = fVar5;
  return;
}

