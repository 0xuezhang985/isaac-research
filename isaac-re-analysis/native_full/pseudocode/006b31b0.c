/* Static decompiler output; not original source. Address 0x006b31b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_006b31b0(uint *param_1,int param_2,int *param_3,float *param_4,float param_5)

{
  double dVar1;
  code *pcVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int in_EDX;
  uint uVar12;
  int *unaff_ESI;
  float fVar13;
  float fVar14;
  float in_XMM3_Da;
  float local_168;
  int *local_164;
  float local_160;
  float local_15c;
  int *local_158;
  float local_154;
  float *local_150;
  float local_14c;
  int local_148;
  float local_144;
  int *local_140;
  float local_13c;
  int *local_138;
  float local_134;
  float local_130;
  float local_12c;
  float fStack_128;
  int *local_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  float local_c4;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined8 local_b0;
  int local_a8;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  float fStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined8 uStack_7c;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int local_44;
  undefined1 *local_40;
  uint local_3c;
  uint local_38;
  uint local_30;
  uint local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  int *local_18;
  uint local_c;
  
  iVar11 = DAT_00c71678;
  local_c = DAT_00bf93b4 ^ (uint)&local_168;
  local_148 = param_2;
  local_138 = param_3;
  if (in_EDX != 0) {
    local_140 = (int *)0x17;
    local_15c = (float)in_EDX;
    local_154 = in_XMM3_Da;
    FUN_004288a0(&local_12c,&local_140);
    local_164 = local_124;
    if ((*(char *)((int)local_124 + 0xd) != '\0') || (0x17 < local_124[4])) {
      local_164 = *(int **)(iVar11 + 0x1bbd8);
    }
    local_140 = *(int **)(iVar11 + 0x1bbd8);
    uVar12 = *param_1;
    local_168 = (float)((byte)*param_1 & 1);
    local_14c = (float)(uVar12 >> 1 & 1);
    local_144 = (float)(uVar12 >> 2 & 1);
    local_158 = (int *)(uVar12 >> 5 & 1);
    local_160 = (float)(uVar12 >> 0xb & 1);
    uVar5 = FUN_006eef60();
    iVar11 = 1;
    if (local_164 != local_140) {
      iVar11 = 8;
    }
    local_140 = (int *)(iVar11 * (int)local_15c + (uVar5 & 1));
    local_15c = (float)((int)local_158 +
                       (int)local_168 +
                       (int)local_14c +
                       (int)local_144 + (int)local_160 + (uVar12 >> 8 & 1) + (uVar12 >> 7 & 1));
    piVar7 = local_140;
    if (local_15c != 0.0) {
      piVar7 = (int *)((int)local_140 / (int)local_15c);
    }
    memset(&local_44,0,0x38);
    fVar13 = (float)((int)piVar7 + 1);
    if ((*param_1 & 1) != 0) {
      if (fVar13 == 0.0) {
        uVar12 = 0;
        fVar14 = 0.0;
      }
      else {
        uVar12 = FUN_006eef60();
        local_168 = (float)(uVar12 % (uint)fVar13);
        uVar12 = FUN_006eef60();
        uVar12 = uVar12 % (uint)fVar13;
        fVar14 = local_168;
      }
      local_44 = (int)fVar14 + uVar12;
    }
    uVar12 = *param_1;
    if ((uVar12 >> 1 & 1) != 0) {
      local_164 = (int *)((int)fVar13 / 2);
      if (local_164 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_006eef60();
        uVar12 = *param_1;
        uVar5 = uVar5 % (uint)local_164;
      }
      local_40 = (undefined1 *)((int)local_164 + uVar5);
    }
    if ((uVar12 >> 2 & 1) != 0) {
      if (fVar13 == 0.0) {
        local_3c = 0;
      }
      else {
        local_3c = FUN_006eef60();
        uVar12 = *param_1;
        local_3c = local_3c % (uint)fVar13;
      }
    }
    if ((uVar12 >> 3 & 1) != 0) {
      local_168 = 4.2039e-45;
      if ((int)fVar13 < 3) {
        local_168 = fVar13;
      }
      if (local_168 == 0.0) {
        local_38 = 0;
      }
      else {
        local_38 = FUN_006eef60();
        uVar12 = *param_1;
        local_38 = local_38 % (uint)local_168;
      }
    }
    if ((uVar12 >> 5 & 1) != 0) {
      if (fVar13 == 0.0) {
        local_30 = 0;
      }
      else {
        local_30 = FUN_006eef60();
        uVar12 = *param_1;
        local_30 = local_30 % (uint)fVar13;
      }
    }
    if ((uVar12 >> 6 & 1) != 0) {
      if (fVar13 == 0.0) {
        local_2c = 0;
      }
      else {
        local_2c = FUN_006eef60();
        uVar12 = *param_1;
        local_2c = local_2c % (uint)fVar13;
      }
    }
    if ((uVar12 >> 7 & 1) != 0) {
      local_164 = (int *)((int)fVar13 / 2);
      if (local_164 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_006eef60();
        uVar12 = *param_1;
        uVar5 = uVar5 % (uint)local_164;
      }
      local_28 = (undefined1 *)((int)local_164 + uVar5);
    }
    if ((uVar12 >> 8 & 1) != 0) {
      local_164 = (int *)((int)fVar13 / 2);
      if (local_164 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_006eef60();
        uVar12 = *param_1;
        uVar5 = uVar5 % (uint)local_164;
      }
      local_24 = (undefined1 *)((int)local_164 + uVar5);
    }
    param_3 = (int *)(uVar12 >> 0xb);
    if (((uint)param_3 & 1) != 0) {
      local_164 = (int *)((int)fVar13 / 2);
      if (local_164 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_006eef60();
        uVar12 = *param_1;
        uVar5 = uVar5 % (uint)local_164;
      }
      param_3 = (int *)((int)local_164 + uVar5);
      local_18 = param_3;
    }
    if ((uVar12 >> 0xc & 1) != 0) {
      param_3 = (int *)((int)fVar13 - ((int)fVar13 >> 0x1f));
      uVar12 = (int)fVar13 / 2;
      if (uVar12 != 0) {
        uVar5 = FUN_006eef60();
        pfVar4 = local_150;
        param_3 = (int *)(uVar5 / uVar12);
        local_160 = (float)(uVar5 % uVar12 + uVar12);
        if (0 < (int)local_160) {
          do {
            iVar11 = FUN_006eef60();
            fVar13 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            fVar13 = fVar13 + fVar13;
            local_168 = fVar13;
            FUN_0041d520();
            local_144 = fVar13;
            iVar11 = FUN_006eef60();
            local_14c = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                        2.3283064e-10 * 5.0;
            fVar13 = local_168;
            FUN_0041d540();
            local_140 = (int *)(fVar13 * local_14c);
            local_13c = local_144 * local_14c;
            uVar6 = FUN_006eef60();
            iVar11 = FUN_006eef60();
            fVar13 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            fVar13 = fVar13 + fVar13;
            local_168 = fVar13;
            FUN_0041d520();
            local_144 = fVar13;
            iVar11 = FUN_006eef60();
            local_14c = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                        2.3283064e-10 * 20.0;
            fVar13 = local_168;
            FUN_0041d540();
            local_134 = fVar13 * local_14c + *pfVar4;
            local_130 = local_144 * local_14c + pfVar4[1];
            uVar6 = FUN_006fe410(1000,0x3b,&local_134,&local_140,local_148,0,uVar6,0);
            piVar7 = (int *)__RTDynamicCast(uVar6,0,&IsaacRepentancePlus::Entity::
                                                     RTTI_Type_Descriptor,
                                            &IsaacRepentancePlus::Entity_Effect::
                                             RTTI_Type_Descriptor,0);
            local_164 = (int *)0x3f800000;
            if (((float)piVar7[0xd0] - pfVar4[1]) * -(float)local_140 +
                ((float)piVar7[0xcf] - *pfVar4) * local_13c < 0.0) {
              local_164 = (int *)&DAT_bf800000;
            }
            local_158 = piVar7;
            iVar11 = FUN_006eef60();
            piVar7[0x11d] =
                 (int)(((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                        2.3283064e-10 * 10.0 + 2.0) * (float)local_164);
            uVar12 = FUN_006eef60();
            iVar11 = uVar12 % 0xf + 0xf;
            piVar7[0x117] = iVar11;
            piVar7[0x118] = iVar11;
            pcVar2 = *(code **)(*piVar7 + 0x3c);
            iVar11 = FUN_006eef60();
            local_d0 = 0x3f800000;
            local_cc = 0x3f800000;
            local_c8 = 0x3f800000;
            local_b0 = 0;
            local_a8 = 0;
            local_c0 = 0;
            iStack_bc = 0;
            iStack_b8 = 0;
            iStack_b4 = 0;
            local_c4 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                       2.3283064e-10 * 0.5 + 0.2;
            (*pcVar2)(&local_d0,0xffffffff,0xff,0,1);
            param_3 = (int *)(**(code **)(*unaff_ESI + 0xc))();
            local_160 = (float)((int)local_160 - 1);
          } while (local_160 != 0.0);
        }
      }
    }
    if (local_15c != 0.0) {
      local_164 = (int *)0x0;
      do {
        param_3 = (int *)(&local_44)[(int)local_164];
        piVar7 = local_164;
        local_140 = param_3;
        if (0 < (int)param_3) {
          do {
            iVar11 = FUN_006eef60();
            local_158 = (int *)(((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]
                                        ) * 2.3283064e-10 * 4.0 + 2.0) * param_5);
            if (piVar7 == (int *)0x5) {
              uVar6 = FUN_006eef60();
              iVar11 = FUN_006eef60();
              local_160 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                          2.3283064e-10 * 3.14;
              local_160 = local_160 + local_160;
              iVar11 = FUN_006eef60();
              local_15c = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                          2.3283064e-10;
              fVar13 = local_160;
              FUN_0041d540();
              local_134 = fVar13 * (float)local_158 + local_15c * *param_4;
              fVar13 = local_160;
              FUN_0041d520();
              local_130 = fVar13 * 0.5 * (float)local_158 + local_15c * param_4[1];
              iVar11 = FUN_006eef60();
              fVar13 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              fVar13 = fVar13 + fVar13;
              local_168 = fVar13;
              FUN_0041d540();
              fStack_120 = fVar13 * 0.5 * local_154 + *local_150;
              fVar13 = local_168;
              FUN_0041d520();
              fStack_11c = fVar13 * 0.5 * local_154 + local_150[1];
              uVar6 = FUN_006fe410(1000,0x3a,&fStack_120,&local_134,local_148,0,uVar6,0);
              piVar8 = (int *)__RTDynamicCast(uVar6,0,&IsaacRepentancePlus::Entity::
                                                       RTTI_Type_Descriptor,
                                              &IsaacRepentancePlus::Entity_Effect::
                                               RTTI_Type_Descriptor,0);
            }
            else if (piVar7 == (int *)0x6) {
              uVar6 = FUN_006eef60();
              uVar12 = FUN_006eef60();
              iVar11 = FUN_006eef60();
              local_15c = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                          2.3283064e-10 * 3.14;
              local_15c = local_15c + local_15c;
              iVar11 = FUN_006eef60();
              local_160 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                          2.3283064e-10;
              fVar13 = local_15c;
              FUN_0041d540();
              fStack_118 = fVar13 * (float)local_158 + local_160 * *param_4;
              fVar13 = local_15c;
              FUN_0041d520();
              fStack_114 = fVar13 * 0.5 * (float)local_158 + local_160 * param_4[1];
              iVar11 = FUN_006eef60();
              fVar13 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              fVar13 = fVar13 + fVar13;
              local_168 = fVar13;
              FUN_0041d540();
              fStack_110 = fVar13 * 0.5 * local_154 + *local_150;
              fVar13 = local_168;
              FUN_0041d520();
              fStack_10c = fVar13 * 0.5 * local_154 + local_150[1];
              uVar6 = FUN_006fe410(1000,0x3f,&fStack_110,&fStack_118,local_148,uVar12 & 1,uVar6,0);
              piVar8 = (int *)__RTDynamicCast(uVar6,0,&IsaacRepentancePlus::Entity::
                                                       RTTI_Type_Descriptor,
                                              &IsaacRepentancePlus::Entity_Effect::
                                               RTTI_Type_Descriptor,0);
              iVar11 = FUN_006eef60();
              piVar8[0xd3] = 0;
              piVar8[0xd4] = (int)((float)((double)iVar11 +
                                          (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                                   2.3283064e-10 * -40.0);
              piVar7 = local_164;
            }
            else if (piVar7 == (int *)0x7) {
              FUN_006eef60();
              FUN_006eef60();
              FUN_006eef60();
              FUN_006eef60();
              uVar6 = FUN_006eef60();
              iVar11 = FUN_006eef60();
              local_15c = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                          2.3283064e-10 * 3.14;
              local_15c = local_15c + local_15c;
              iVar11 = FUN_006eef60();
              local_160 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                          2.3283064e-10;
              fVar13 = local_15c;
              FUN_0041d540();
              fStack_108 = fVar13 * (float)local_158 + local_160 * *param_4;
              fVar13 = local_15c;
              FUN_0041d520();
              fStack_104 = fVar13 * 0.5 * (float)local_158 + local_160 * param_4[1];
              iVar11 = FUN_006eef60();
              fVar13 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              fVar13 = fVar13 + fVar13;
              local_168 = fVar13;
              FUN_0041d540();
              fStack_100 = fVar13 * 0.5 * local_154 + *local_150;
              fVar13 = local_168;
              FUN_0041d520();
              fStack_fc = fVar13 * 0.5 * local_154 + local_150[1];
              uVar6 = FUN_006fe410(1000,4,&fStack_100,&fStack_108,local_148,0x10001,uVar6,0);
              piVar8 = (int *)__RTDynamicCast(uVar6,0,&IsaacRepentancePlus::Entity::
                                                       RTTI_Type_Descriptor,
                                              &IsaacRepentancePlus::Entity_Effect::
                                               RTTI_Type_Descriptor,0);
              (**(code **)(*piVar8 + 0xc))();
            }
            else {
              iVar11 = FUN_006eef60();
              if (piVar7 == (int *)0x8) {
                fVar13 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
                fVar13 = fVar13 + fVar13;
                local_168 = fVar13;
                FUN_0041d520();
                local_144 = fVar13;
                iVar11 = FUN_006eef60();
                local_14c = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                            2.3283064e-10;
                fVar13 = local_168;
                FUN_0041d540();
                fStack_f0 = fVar13 * local_14c * 0.5 * local_154 + *local_150;
                fStack_ec = local_144 * local_14c * 0.5 * local_154 + local_150[1];
                iVar11 = FUN_006eef60();
                fVar13 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
                fVar13 = fVar13 + fVar13;
                local_168 = fVar13;
                FUN_0041d520();
                local_158 = (int *)fVar13;
                iVar11 = FUN_006eef60();
                local_14c = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                            2.3283064e-10 * 4.0 + 2.0;
                FUN_0041d540();
                local_168 = local_168 * local_14c;
                local_158 = (int *)((float)local_158 * local_14c);
                iVar11 = FUN_006eef60();
                fVar13 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                         2.3283064e-10;
                fStack_f4 = fVar13 * param_4[1] + (float)local_158;
                fStack_f8 = fVar13 * *param_4 + local_168;
                uVar6 = FUN_006eef60();
                piVar8 = (int *)FUN_006fe410(1000,0x23,&fStack_f0,&fStack_f8,local_148,0,uVar6,0);
                (**(code **)(*piVar8 + 0x3c))(&DAT_00c5cfe0,0xffffffff,0xff,0,1);
              }
              else if (piVar7 == (int *)0xb) {
                local_15c = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                            2.3283064e-10 * 3.14;
                local_15c = local_15c + local_15c;
                iVar11 = FUN_006eef60();
                local_160 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                            2.3283064e-10;
                fVar13 = local_15c;
                FUN_0041d540();
                pfVar4 = local_150;
                fStack_e0 = fVar13 * local_160 * 0.5 * local_154 + *local_150;
                fVar13 = local_15c;
                FUN_0041d520();
                fStack_dc = fVar13 * local_160 * 0.5 * local_154 + pfVar4[1];
                iVar11 = FUN_006eef60();
                local_15c = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                            2.3283064e-10 * 3.14;
                local_15c = local_15c + local_15c;
                iVar11 = FUN_006eef60();
                local_160 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                            2.3283064e-10 * 4.0 + 2.0;
                iVar11 = FUN_006eef60();
                local_158 = (int *)((float)((double)iVar11 +
                                           (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                                   2.3283064e-10);
                fVar13 = local_15c;
                FUN_0041d540();
                fStack_e8 = fVar13 * local_160 + (float)local_158 * *param_4;
                fVar13 = local_15c;
                FUN_0041d520();
                fStack_e4 = fVar13 * local_160 + (float)local_158 * param_4[1];
                uVar6 = FUN_006eef60();
                piVar8 = (int *)FUN_006fe410(1000,0xa3,&fStack_e0,&fStack_e8,local_148,0,uVar6,0);
              }
              else {
                iVar9 = FUN_006eef60();
                local_15c = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                            2.3283064e-10 * 3.14;
                local_15c = local_15c + local_15c;
                iVar9 = FUN_006eef60();
                local_160 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                            2.3283064e-10;
                fVar13 = local_15c;
                FUN_0041d540();
                fStack_d8 = fVar13 * (float)local_158 + local_160 * *param_4;
                fVar13 = local_15c;
                FUN_0041d520();
                fStack_d4 = fVar13 * 0.5 * (float)local_158 + local_160 * param_4[1];
                iVar9 = FUN_006eef60();
                fVar13 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
                fVar13 = fVar13 + fVar13;
                local_168 = fVar13;
                FUN_0041d540();
                local_12c = fVar13 * 0.5 * local_154 + *local_150;
                fVar13 = local_168;
                FUN_0041d520();
                iVar9 = local_148;
                fStack_128 = fVar13 * 0.5 * local_154 + local_150[1];
                uVar6 = FUN_006fe410(1000,5,&local_12c,&fStack_d8,local_148,piVar7,iVar11,0);
                piVar8 = (int *)__RTDynamicCast(uVar6,0,&IsaacRepentancePlus::Entity::
                                                         RTTI_Type_Descriptor,
                                                &IsaacRepentancePlus::Entity_Effect::
                                                 RTTI_Type_Descriptor,0);
                piVar7 = local_138;
                if ((iVar9 == 0) || ((*(uint *)(iVar9 + 0x168) & 0x40) == 0)) {
                  (**(code **)(*piVar8 + 0x3c))(local_138,0xffffffff,0xff,0,1);
                  if (piVar8 + 0x79 != piVar7) {
                    iVar11 = piVar7[1];
                    iVar9 = piVar7[2];
                    iVar3 = piVar7[3];
                    piVar8[0x79] = *piVar7;
                    piVar8[0x7a] = iVar11;
                    piVar8[0x7b] = iVar9;
                    piVar8[0x7c] = iVar3;
                    iVar11 = piVar7[5];
                    iVar9 = piVar7[6];
                    iVar3 = piVar7[7];
                    piVar8[0x7d] = piVar7[4];
                    piVar8[0x7e] = iVar11;
                    piVar8[0x7f] = iVar9;
                    piVar8[0x80] = iVar3;
                    *(undefined8 *)(piVar8 + 0x81) = *(undefined8 *)(piVar7 + 8);
                    iVar11 = piVar7[10];
                    goto LAB_006b4458;
                  }
                }
                else {
                  uStack_70 = 0x3f800000;
                  uStack_6c = 0x3f800000;
                  uStack_68 = 0x3f800000;
                  uStack_64 = 0x3f800000;
                  uStack_50 = 0;
                  local_a8 = local_138[10];
                  uStack_60 = 0x3e99999a;
                  uStack_5c = 0x3fcccccd;
                  uStack_58 = 0;
                  uStack_54 = 0x3f800000;
                  local_d0 = *local_138;
                  local_cc = local_138[1];
                  local_c8 = local_138[2];
                  local_c4 = (float)local_138[3];
                  uStack_4c = 0;
                  uStack_48 = 0;
                  local_c0 = local_138[4];
                  iStack_bc = local_138[5];
                  iStack_b8 = local_138[6];
                  iStack_b4 = local_138[7];
                  local_b0 = *(undefined8 *)(local_138 + 8);
                  FUN_006831c0(&uStack_70);
                  iStack_9c = local_d0;
                  iStack_98 = local_cc;
                  iStack_94 = local_c8;
                  fStack_90 = local_c4;
                  iStack_74 = local_a8;
                  iStack_8c = local_c0;
                  iStack_88 = iStack_bc;
                  iStack_84 = iStack_b8;
                  iStack_80 = iStack_b4;
                  piVar10 = &iStack_9c;
                  if (local_164 != (int *)0x0) {
                    piVar10 = piVar7;
                  }
                  uStack_7c = local_b0;
                  (**(code **)(*piVar8 + 0x3c))(piVar10,0xffffffff,0xff,0,1);
                  if (piVar8 + 0x79 != &iStack_9c) {
                    piVar8[0x79] = iStack_9c;
                    piVar8[0x7a] = iStack_98;
                    piVar8[0x7b] = iStack_94;
                    piVar8[0x7c] = (int)fStack_90;
                    piVar8[0x7d] = iStack_8c;
                    piVar8[0x7e] = iStack_88;
                    piVar8[0x7f] = iStack_84;
                    piVar8[0x80] = iStack_80;
                    *(undefined8 *)(piVar8 + 0x81) = uStack_7c;
                    iVar11 = iStack_74;
LAB_006b4458:
                    piVar8[0x83] = iVar11;
                  }
                }
                piVar7 = local_164;
                if (local_164 == (int *)0x1) {
                  piVar8[0x5a] = piVar8[0x5a] | 0x10000;
                  piVar8[0x5b] = piVar8[0x5b];
                }
              }
            }
            if ((*param_1 >> 0xd & 1) != 0) {
              piVar10 = *(int **)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10);
              if (((piVar10 != (int *)0x0) && (piVar10[2] == 0x10)) && (*piVar10 == 0x23)) {
                iVar11 = FUN_006eef60();
                dVar1 = (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)];
                piVar8[0xd8] = (int)((float)piVar8[0xe7] * 0.0 + (float)piVar8[0xd8]);
                piVar8[0xd9] = (int)((-10.0 - (float)((double)iVar11 + dVar1) * 2.3283064e-10 * 10.0
                                     ) * (float)piVar8[0xe7] + (float)piVar8[0xd9]);
              }
              iVar11 = FUN_006eef60();
              fVar13 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                       2.3283064e-10 + 2.0;
              fVar14 = fVar13 * DAT_00c37940;
              fVar13 = fVar13 * DAT_00c3793c;
              piVar8[0x5b] = piVar8[0x5b] | 0x800000;
              piVar8[0x3a] = (int)fVar14;
              piVar8[0x5a] = piVar8[0x5a];
              piVar8[0x39] = (int)fVar13;
            }
            param_3 = (int *)(**(code **)(*piVar8 + 0xc))();
            local_140 = (int *)((int)local_140 + -1);
          } while (local_140 != (int *)0x0);
        }
        local_164 = (int *)((int)piVar7 + 1);
      } while ((int)local_164 < 0xe);
    }
  }
  return param_3;
}

