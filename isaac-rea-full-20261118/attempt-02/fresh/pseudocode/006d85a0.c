/* Static decompiler output; not original source. Address 0x006d85a0 */

void FUN_006d85a0(float *param_1)

{
  char cVar1;
  float *pfVar2;
  uint uVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int *piVar4;
  float in_XMM0_Da;
  float fVar5;
  float in_XMM2_Da;
  undefined1 local_38 [8];
  int local_30;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  piVar4 = DAT_00c71678;
  if (*(int *)(in_ECX + 0xf1c) != -1) {
    local_10 = 1.03696e-43;
    local_18 = in_XMM2_Da;
    FUN_004288a0(local_2c,&local_10);
    if (((*(char *)(local_24 + 0xd) == '\0') && (*(int *)(local_24 + 0x10) < 0x4b)) &&
       (local_24 != piVar4[0x6ef6])) {
      pfVar2 = (float *)FUN_006d82d0(local_28);
      local_20 = *pfVar2;
      in_XMM0_Da = pfVar2[1];
      piVar4 = DAT_00c71678;
      local_1c = in_XMM0_Da;
      local_10 = in_XMM0_Da;
      local_c = local_20;
    }
    else {
      cVar1 = FUN_00665c60(0x4b);
      if (cVar1 == '\0') {
        if (*(char *)(in_ECX + 0xf2c) == '\0') {
          FUN_009562d0(4,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX);
          local_10 = 0.0 - in_XMM0_Da;
          FUN_009562d0(5,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_03);
          in_XMM0_Da = in_XMM0_Da + local_10;
          local_20 = in_XMM0_Da;
          local_c = in_XMM0_Da;
          FUN_009562d0(6,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_04);
          local_10 = 0.0 - in_XMM0_Da;
          FUN_009562d0(7,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_05);
          in_XMM0_Da = in_XMM0_Da + local_10;
        }
        else {
          FUN_009562d0(0,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX);
          local_10 = 0.0 - in_XMM0_Da;
          FUN_009562d0(1,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_00);
          in_XMM0_Da = in_XMM0_Da + local_10;
          local_20 = in_XMM0_Da;
          local_c = in_XMM0_Da;
          FUN_009562d0(2,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_01);
          local_10 = 0.0 - in_XMM0_Da;
          FUN_009562d0(3,*(undefined4 *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_02);
          in_XMM0_Da = in_XMM0_Da + local_10;
        }
        piVar4 = DAT_00c71678;
        local_1c = in_XMM0_Da;
        local_10 = in_XMM0_Da;
        cVar1 = FUN_00665c60(0xc);
        if (cVar1 != '\0') {
          local_20 = local_c * -1.0;
          in_XMM0_Da = in_XMM0_Da * -1.0;
          local_1c = in_XMM0_Da;
          local_10 = in_XMM0_Da;
          local_c = local_20;
        }
      }
      else {
        pfVar2 = (float *)FUN_006d82d0(local_28);
        local_20 = *pfVar2 * -1.0;
        in_XMM0_Da = pfVar2[1] * -1.0;
        piVar4 = DAT_00c71678;
        local_1c = in_XMM0_Da;
        local_10 = in_XMM0_Da;
        local_c = local_20;
      }
    }
    local_14 = 0x4c;
    fVar5 = local_c;
    FUN_004288a0(local_38,&local_14);
    if (((*(char *)(local_30 + 0xd) == '\0') && (*(int *)(local_30 + 0x10) < 0x4d)) &&
       (local_30 != piVar4[0x6ef6])) {
      pfVar2 = (float *)FUN_0067f170();
      fVar5 = in_XMM0_Da * in_XMM0_Da + fVar5 * fVar5;
      FUN_00435a50();
      in_XMM0_Da = fVar5 * pfVar2[1];
      fVar5 = fVar5 * *pfVar2;
      local_10 = in_XMM0_Da;
      local_c = fVar5;
    }
    fVar5 = in_XMM0_Da * in_XMM0_Da + fVar5 * fVar5;
    FUN_00435a50();
    if ((local_18 <= 0.0) || (local_18 <= fVar5)) {
      if (1.0 < fVar5) {
        local_c = local_c / fVar5;
        local_10 = local_10 / fVar5;
      }
      if (((piVar4[0x60c3] == 1) && ((piVar4[1] == 4 || (piVar4[1] == 5)))) &&
         ((*piVar4 == 2 || ((*piVar4 == 1 && (uVar3 = FUN_00748490(), (uVar3 & 2) != 0)))))) {
        local_c = local_c * -1.0;
      }
      *param_1 = local_c;
      param_1[1] = local_10;
      return;
    }
  }
  fVar5 = DAT_00c7b644;
  *param_1 = DAT_00c7b640;
  param_1[1] = fVar5;
  return;
}

