/* Static decompiler output; not original source. Address 0x00821950 */

void FUN_00821950(float *param_1)

{
  code *pcVar1;
  float *pfVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_130 [2];
  int local_128;
  float local_124 [8];
  int *local_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 local_f0;
  float local_dc;
  float local_d8;
  int local_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined4 local_c0;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined1 local_84;
  
  DAT_00c79900 = 0;
  DAT_00c79904 = 1;
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  puVar5 = &DAT_00c79708;
  if ((DAT_00c7970c & 1) == 0) {
    puVar5 = DAT_00c379b8;
  }
  if (((byte)DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  iVar4 = 2;
  pfVar2 = local_124;
  do {
    pfVar2[1] = 0.0;
    *pfVar2 = 0.0;
    iVar4 = iVar4 + -1;
    pfVar2 = pfVar2 + 2;
  } while (iVar4 != 0);
  iVar4 = 2;
  pfVar2 = local_124 + 4;
  do {
    pfVar2[1] = 0.0;
    *pfVar2 = 0.0;
    iVar4 = iVar4 + -1;
    pfVar2 = pfVar2 + 2;
  } while (iVar4 != 0);
  local_128 = 1;
  local_124[0] = 52.0;
  local_124[1] = 52.0;
  local_124[4] = (*(float *)(in_ECX + 0x6ae8) - *(float *)(in_ECX + 0x6ae0)) + 0.0;
  local_124[5] = (*(float *)(in_ECX + 0x6aec) - *(float *)(in_ECX + 0x6ae4)) + 0.0;
  if ((*(int *)(in_ECX + 4) == 0) || (iVar4 = *(int *)(*(int *)(in_ECX + 4) + 0x10), iVar4 == 0))
  goto LAB_00821b14;
  switch(*(undefined4 *)(iVar4 + 0x48)) {
  case 2:
  case 7:
    local_124[5] = local_124[5] - 104.0;
    local_124[1] = 104.0;
    goto LAB_00821b14;
  case 3:
  case 5:
    local_124[4] = local_124[4] - 208.0;
    local_124[0] = 156.0;
  default:
    goto LAB_00821b14;
  case 9:
    local_124[0] = 390.0;
    local_124[2] = 52.0;
    local_124[3] = 234.0;
    break;
  case 10:
    local_124[2] = 390.0;
    local_124[3] = 234.0;
    break;
  case 0xb:
    local_124[0] = 390.0;
    local_124[2] = 52.0;
    goto LAB_00821ae6;
  case 0xc:
    local_124[2] = 390.0;
LAB_00821ae6:
    local_124[3] = 52.0;
  }
  local_124[4] = local_124[4] - 338.0;
  local_128 = 2;
  local_124[7] = 182.0;
  local_124[6] = 338.0;
LAB_00821b14:
  local_d0 = *(float *)(in_ECX + 0x1b30);
  local_c0 = *(undefined4 *)(in_ECX + 0x1b40);
  fVar8 = *(float *)(in_ECX + 0x1b3c);
  fVar9 = *(float *)(in_ECX + 0x1b44);
  fVar10 = *(float *)(in_ECX + 0x1b48);
  fVar6 = *(float *)(in_ECX + 0x1b4c);
  fStack_cc = *(float *)(in_ECX + 0x1b34);
  local_f0 = *(undefined4 *)(in_ECX + 0x1b54);
  fStack_c8 = *(float *)(in_ECX + 0x1b38);
  fStack_f4 = *(float *)(in_ECX + 0x1b50);
  local_130[0] = 1.10703e-43;
  DAT_00c379b8 = puVar5;
  fStack_c4 = fVar8;
  FUN_004288a0(&local_dc,local_130);
  if (((*(char *)(local_d4 + 0xd) == '\0') && (*(int *)(local_d4 + 0x10) < 0x50)) &&
     (local_d4 != *(int *)(DAT_00c71678 + 0x1bbd8))) {
    fVar8 = 0.5;
    local_d0 = 0.5;
    fStack_cc = 0.7;
    fStack_c8 = 1.0;
    fStack_f4 = 1.0;
    fVar6 = 1.0;
    fVar10 = 0.7;
    fVar9 = 0.5;
    local_c0 = 0;
    local_f0 = 0;
  }
  iVar4 = *(int *)(in_ECX + 0x7294);
  if (-1 < iVar4) {
    fVar7 = 1.0;
    if (iVar4 != 0) {
      fVar7 = 1.0 - (float)*(int *)(in_ECX + 0x7298) / (float)iVar4;
      if (fVar7 <= 0.0) {
        fVar7 = 0.0;
      }
      if (1.0 <= fVar7) {
        fVar7 = 1.0;
      }
    }
    local_d0 = (*(float *)(in_ECX + 0x726c) - *(float *)(in_ECX + 0x7244)) * fVar7 +
               *(float *)(in_ECX + 0x7244);
    fVar8 = (*(float *)(in_ECX + 0x7278) - *(float *)(in_ECX + 0x7250)) * fVar7 +
            *(float *)(in_ECX + 0x7250);
    fStack_cc = (*(float *)(in_ECX + 0x7270) - *(float *)(in_ECX + 0x7248)) * fVar7 +
                *(float *)(in_ECX + 0x7248);
    fStack_c8 = (*(float *)(in_ECX + 0x7274) - *(float *)(in_ECX + 0x724c)) * fVar7 +
                *(float *)(in_ECX + 0x724c);
    fVar9 = (*(float *)(in_ECX + 0x7280) - *(float *)(in_ECX + 0x7258)) * fVar7 +
            *(float *)(in_ECX + 0x7258);
    fVar10 = (*(float *)(in_ECX + 0x7284) - *(float *)(in_ECX + 0x725c)) * fVar7 +
             *(float *)(in_ECX + 0x725c);
    fVar6 = (*(float *)(in_ECX + 0x7288) - *(float *)(in_ECX + 0x7260)) * fVar7 +
            *(float *)(in_ECX + 0x7260);
    fStack_f4 = (*(float *)(in_ECX + 0x728c) - *(float *)(in_ECX + 0x7264)) * fVar7 +
                *(float *)(in_ECX + 0x7264);
  }
  fVar7 = *(float *)(in_ECX + 0x7240);
  fStack_c4 = fVar7 * fVar8;
  local_100 = (fVar9 - 1.0) * fVar7 + 1.0;
  local_130[0] = (float)*(int *)(DAT_00c71678 + 0x264f8) + (float)*(int *)(DAT_00c71678 + 0x264f8);
  fStack_fc = (fVar10 - 1.0) * fVar7 + 1.0;
  fStack_f8 = (fVar6 - 1.0) * fVar7 + 1.0;
  local_dc = (float)((double)DAT_00c797f4[6] + (double)(&DAT_00bacb00)[-(DAT_00c797f4[6] >> 0x1f)]);
  local_d8 = (float)((double)DAT_00c797f4[7] + (double)(&DAT_00bacb00)[-(DAT_00c797f4[7] >> 0x1f)]);
  local_104 = DAT_00c79a4c;
  FUN_00a14c00(&DAT_00b6837c,8,local_130,DAT_00c797f4);
  FUN_00a14c00("ColorMul",10,&local_100,extraout_ECX);
  FUN_00a14c00("CurrentDir",9,in_ECX + 0x7460,extraout_ECX_00);
  FUN_00a14c00("TextureSize",9,&local_dc,extraout_ECX_01);
  FUN_00a14c00("PixelationAmount",8,&local_104,extraout_ECX_02);
  local_130[0] = 0.0;
  do {
    local_104 = DAT_00c797f4;
    local_100 = 1.0;
    fStack_fc = 1.0;
    fStack_f8 = 1.0;
    fStack_f4 = 1.0;
    local_f0 = 0;
    pcVar1 = *(code **)(*DAT_00c797f4 + 0x14);
    local_dc = *(float *)((int)local_124 + (int)local_130[0]) + *param_1;
    local_d8 = *(float *)((int)local_124 + (int)local_130[0] + 4) + param_1[1];
    pfVar2 = (float *)((int)local_124 + (int)local_130[0] + 0x10);
    uVar3 = FUN_00a10e70(&local_dc,pfVar2,&local_100);
    fVar8 = local_130[0];
    local_84 = 1;
    local_94 = *(float *)((int)local_124 + (int)local_130[0]);
    local_98 = *(float *)((int)local_124 + (int)local_130[0] + 4);
    local_a4 = local_94;
    local_9c = local_94 + *pfVar2;
    local_a0 = local_98;
    local_90 = local_98 + *(float *)((int)local_124 + (int)local_130[0] + 0x14);
    local_8c = local_9c;
    local_88 = local_90;
    (*pcVar1)(&local_a4,uVar3,&local_d0);
    local_130[0] = (float)((int)fVar8 + 8);
    local_128 = local_128 + -1;
  } while (local_128 != 0);
  FUN_00a14050(extraout_ECX_03);
  return;
}

