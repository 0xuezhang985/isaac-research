/* Static decompiler output; not original source. Address 0x0098e4d0 */

void FUN_0098e4d0(void)

{
  uint uVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  int local_10c;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  uint local_e0;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  uint local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  undefined1 auStack_80 [124];
  
  iVar8 = DAT_00c71678;
  if (*(char *)(DAT_00c71678 + 0x22ed0) != '\0') {
    local_144 = 1.4013e-44;
    local_150 = in_ECX;
    FUN_004288a0(&local_114,&local_144);
    if (((*(char *)(local_10c + 0xd) != '\0') || (10 < *(int *)(local_10c + 0x10))) ||
       (local_10c == *(int *)(iVar8 + 0x1bbd8))) {
      local_134 = *(float *)(iVar8 + 0x2650c);
      fVar9 = 1.0 - *(float *)(DAT_00c7169c + 0x2a388);
      fVar11 = *(float *)(iVar8 + 0x26510);
      uVar7 = *(uint *)(iVar8 + 0x26550);
      fVar10 = fVar9 * -14.0;
      uVar1 = *(uint *)(DAT_00c71678 + 0xc);
      fVar9 = fVar9 * 24.0;
      local_13c = fVar9;
      local_130 = fVar11;
      local_124 = fVar10;
      uVar6 = FUN_006f9400();
      local_144 = (float)((uVar6 | uVar7 | uVar1) >> 2);
      uVar7 = FUN_006f95a0();
      iVar8 = DAT_00c71678;
      local_144 = (float)(CONCAT31((uint3)(~uVar7 >> 10),(byte)(~uVar7 >> 2) & local_144._0_1_) &
                         0xffffff01);
      FUN_008327e0();
      local_118 = fVar11 * *(float *)((int)in_ECX + 0x170);
      piVar2 = *(int **)(*(int *)(*(int *)(iVar8 + 0x18300) + 4) + 0x10);
      local_12c = fVar11;
      if (((piVar2 == (int *)0x0) || (piVar2[2] != 0x10)) || (*piVar2 != 0x23)) {
        if (0.0 < local_118) {
          local_d0 = 1.0;
          local_c0 = 0.0;
          fStack_bc = 0.0;
          fStack_b8 = 0.0;
          fStack_b4 = 0.0;
          fStack_cc = 1.0;
          fStack_c8 = 1.0;
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          local_84 = 0;
          local_114 = (DAT_00c78dc4 - 80.0) + *(float *)((int)in_ECX + 0x620) + fVar9;
          local_94 = 0x3f800000;
          local_90 = 0x3f800000;
          local_8c = 0x3f800000;
          local_110 = *(float *)((int)in_ECX + 0x624) + 16.0 + fVar10;
          fStack_c4 = local_118;
          local_88 = local_118;
          FUN_0040a6e0("Frame",0);
          FUN_004073d0();
          FUN_0040a0d0(&local_114,&DAT_00c7b640,&DAT_00c7b640);
          if (local_144._0_1_ == '\0') {
            FUN_00407170();
            FUN_004073d0();
            dVar12 = floor((double)*(float *)((int)in_ECX + 0x158));
            local_128 = (float)dVar12;
            local_138 = ((float)(*(int *)((int)in_ECX + 0x14c) + -1) *
                         (*(float *)((int)in_ECX + 0x148) + *(float *)((int)in_ECX + 0x13c)) +
                        *(float *)((int)in_ECX + 0x148)) * 0.5;
            dVar12 = floor((double)local_138);
            local_150 = local_128 - (float)dVar12;
            dVar12 = floor((double)*(float *)((int)in_ECX + 0x15c));
            local_120 = (float)dVar12;
            local_148 = ((float)(*(int *)((int)in_ECX + 0x150) + -1) *
                         (*(float *)((int)in_ECX + 0x148) + *(float *)((int)in_ECX + 0x140)) +
                        *(float *)((int)in_ECX + 0x148)) * 0.5;
            dVar12 = floor((double)local_148);
            local_140 = local_120 - (float)dVar12;
            dVar12 = ceil((double)local_138);
            local_138 = (float)dVar12;
            iVar8 = *(int *)((int)in_ECX + 300);
            local_128 = local_138 + local_128;
            dVar12 = ceil((double)local_148);
            local_148 = (float)dVar12;
            iVar4 = *(int *)(iVar8 + 0x14);
            iVar8 = *(int *)(iVar8 + 0x10);
            fVar11 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]);
            fStack_ec = local_148 + local_120;
            if (fVar11 <= local_148 + local_120) {
              fStack_ec = fVar11;
            }
            fStack_fc = local_140;
            if (local_140 <= 0.0) {
              fStack_fc = 0.0;
            }
            local_e0 = CONCAT31(local_e0._1_3_,1);
            fVar11 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]);
            fStack_f8 = local_128;
            if (fVar11 <= local_128) {
              fStack_f8 = fVar11;
            }
            local_100 = local_150;
            if (local_150 <= 0.0) {
              local_100 = 0.0;
            }
            fStack_f4 = fStack_fc;
            local_f0 = local_100;
            fStack_e8 = fStack_f8;
            fStack_e4 = fStack_ec;
            cVar5 = FUN_00827b70();
            fVar11 = local_100;
            if (cVar5 == '\0') {
              iVar8 = **(int **)((int)in_ECX + 300);
              local_150 = *(float *)((int)in_ECX + 0x144) * DAT_00c3793c + local_114 +
                          (local_100 - local_150);
              local_14c = *(float *)((int)in_ECX + 0x144) * DAT_00c37940 + local_110 +
                          (fStack_fc - local_140);
            }
            else {
              fVar10 = fStack_e8 - local_100;
              local_c0 = fStack_e8;
              fVar9 = local_128 - local_100;
              local_d0 = fStack_e8;
              fStack_b4 = fStack_e4;
              fStack_bc = fStack_e4;
              fStack_c4 = fStack_fc;
              fStack_cc = fStack_fc;
              fStack_c8 = local_100;
              local_100 = fStack_e8;
              fStack_f8 = fVar11;
              fStack_f4 = fStack_fc;
              fStack_b8 = fVar11;
              local_f0 = fStack_e8;
              fStack_ec = fStack_e4;
              fStack_e8 = fVar11;
              local_b0 = CONCAT31(local_b0._1_3_,1);
              local_e0 = local_b0;
              iVar8 = **(int **)((int)in_ECX + 300);
              local_150 = *(float *)((int)in_ECX + 0x144) * DAT_00c3793c + local_114 +
                          (fVar9 - fVar10);
              local_14c = *(float *)((int)in_ECX + 0x144) * DAT_00c37940 + local_110 +
                          (fStack_fc - local_140);
            }
            local_14c = local_14c + local_130;
            local_150 = local_150 + local_134;
            (**(code **)(iVar8 + 0x18))(&local_100,&local_150,&local_94);
          }
          else {
            pcVar3 = *(code **)(**(int **)((int)in_ECX + 0x614) + 0x20);
            FUN_00a0f550();
            local_120 = local_114 + 8.0 + local_134;
            local_11c = local_110 + 8.0 + local_130;
            (*pcVar3)(&local_120,extraout_ECX);
            in_ECX = local_150;
          }
          local_150 = (local_114 + 53.0) - 8.0;
          local_14c = local_110 + 47.0 + 8.0;
          FUN_0098e170();
          fVar10 = local_124;
          fVar9 = local_13c;
        }
        local_12c = local_12c * *(float *)((int)in_ECX + 0x2d0);
        if (0.0 < local_12c) {
          local_124 = fVar10 + 0.0;
          local_13c = fVar9 + DAT_00c78dc4;
          local_f0 = 0.0;
          local_100 = 1.0;
          local_118 = *(float *)((int)in_ECX + 0x2c8);
          local_148 = *(float *)((int)in_ECX + 0x2cc) - *(float *)((int)in_ECX + 0x2c4);
          fStack_fc = 1.0;
          fStack_f8 = 1.0;
          fStack_f4 = local_12c;
          if (local_144._0_1_ == '\0') {
            iVar8 = *(int *)(*(int *)((int)in_ECX + 0x28c) + 0x10);
            iVar4 = *(int *)(*(int *)((int)in_ECX + 0x28c) + 0x14);
            fVar11 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]);
            local_120 = (fVar11 - fVar11 * *(float *)((int)in_ECX + 0xc)) * 0.5;
            fVar11 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]);
            local_144 = local_124 - *(float *)((int)in_ECX + 0x2c4);
            local_150 = (fVar11 - fVar11 * *(float *)((int)in_ECX + 0xc)) * 0.5;
            cVar5 = FUN_00827b70();
            fVar11 = local_144 + 14.0 + *(float *)((int)in_ECX + 0x14) +
                     *(float *)((int)in_ECX + 0x624) + local_130;
            if (cVar5 == '\0') {
              FUN_00a0f550();
              iVar8 = *(int *)(*(int *)((int)in_ECX + 0x28c) + 0x14);
              FUN_00a10d00(((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) +
                           fVar11) - local_150,&local_114);
              (**(code **)(**(int **)((int)in_ECX + 0x28c) + 0x1c))(auStack_80,&local_100);
            }
            else {
              iVar8 = *(int *)((int)in_ECX + 0x28c);
              local_c0 = 1.0;
              local_d0 = 1.0;
              fStack_c4 = 0.0;
              fStack_cc = 0.0;
              fStack_b8 = 0.0;
              fStack_c8 = 0.0;
              fStack_b4 = 1.0;
              fStack_bc = 1.0;
              local_b0 = local_b0 & 0xffffff00;
              FUN_00a0f550();
              iVar8 = *(int *)(iVar8 + 0x14);
              FUN_00a10d00(((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) +
                           fVar11) - local_150,extraout_ECX_00);
              (**(code **)(**(int **)((int)in_ECX + 0x28c) + 0x14))(&local_d0,auStack_80,&local_100)
              ;
            }
          }
          local_114 = local_13c - 32.0;
          local_110 = local_148 + 16.0 + 8.0 + local_124;
          FUN_0098e170();
        }
        fVar11 = local_12c;
        if ((*(int *)(DAT_00c7169c + 0x2a384) == 1) && (fVar11 = 0.5, 0.5 <= local_12c)) {
          fVar11 = local_12c;
        }
        if (0.0 < fVar11) {
          FUN_0098ef30();
        }
      }
      else if (*(int *)(iVar8 + 0x26630) != 0) {
        FUN_0098ef30();
        return;
      }
    }
  }
  return;
}

