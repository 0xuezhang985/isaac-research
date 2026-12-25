/* Static decompiler output; not original source. Address 0x0096ae70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0096ae70(float *param_1,int *param_2,float *param_3,float param_4,float param_5,
                 uint param_6,undefined4 param_7,char param_8)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  int **ppiVar10;
  uint *puVar11;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  uint uVar12;
  float fVar13;
  int *piVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined1 local_140 [32];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [32];
  undefined4 local_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float local_cc;
  undefined1 local_c8 [24];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
  int *local_98;
  float local_94;
  float local_90;
  int *local_8c;
  int *local_88;
  char local_81;
  int *local_80;
  int local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  char local_65;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int local_3c [3];
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0c9cd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_98 = param_2;
  local_a0 = param_5;
  local_64 = in_ECX;
  local_7c = FUN_00966650(local_24);
  local_78 = (int *)in_ECX[0x3a];
  local_90 = -15.0;
  if (local_7c == 0) {
    local_80 = (int *)0x0;
    local_9c = 0;
    local_94 = 10.0;
  }
  else {
    local_90 = *(float *)(local_7c + 0x1474);
    local_80 = *(int **)(local_7c + 0x1478);
    local_9c = *(int *)(local_7c + 0x147c);
    local_94 = *(float *)(local_7c + 0x1464) * 10.0;
  }
  local_88 = (int *)(*param_3 - *param_1);
  local_8c = (int *)(param_3[1] - param_1[1]);
  fVar13 = (float)local_88 * (float)local_88 + (float)local_8c * (float)local_8c;
  FUN_00435a50();
  if (0.0 < fVar13) {
    local_8c = (int *)((float)local_8c * (1.0 / fVar13));
    local_88 = (int *)((float)local_88 * (1.0 / fVar13));
  }
  local_a4 = param_3[1] - (float)local_8c * param_4;
  local_a8 = *param_3 - (float)local_88 * param_4;
  local_cc = local_a4 - (float)local_8c * 8.0 * (float)local_78;
  local_d0 = local_a8 - (float)local_88 * 8.0 * (float)local_78;
  if ((param_8 == '\0') && (iVar4 = FUN_00960a20(), iVar4 == 1)) {
    piVar5 = (int *)FUN_00417170(&DAT_00c34bc0);
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      FUN_007009a0(&local_a8,0x42700000,in_ECX[0x104],in_ECX[0x105],in_ECX[0x106],in_ECX[0x107]);
      FUN_006ff2a0(&local_a8,local_a0 * 0.5,0x42700000,1,in_ECX,in_ECX[0x104],in_ECX[0x105],
                   in_ECX[0x106],in_ECX[0x107],param_6 | 4,param_7,0);
      piVar5 = (int *)FUN_00417170(&DAT_00c34bd0);
      if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
        uVar6 = FUN_006eef60();
        uVar18 = 0;
        pTVar17 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar6 = FUN_00428b20(1000,7,&local_a8,&DAT_00c7b640,0,0,uVar6);
        piVar5 = (int *)__RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
        iVar4 = FUN_006eef60();
        pcVar1 = *(code **)(*piVar5 + 0x3c);
        fVar13 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 + 1.0;
        piVar5[0x39] = (int)fVar13;
        piVar5[0x3a] = (int)fVar13;
        FUN_00682ed0();
        local_30 = 0;
        local_50 = 0x3ca3d70a;
        uStack_4c = 0x3f666666;
        uStack_48 = 0x3ca3d70a;
        uStack_44 = 0x3f800000;
        local_2c = 0x3eaaaaab;
        local_28 = 0;
        (*pcVar1)(&local_50,0xffffffff,0xff,0,1);
        (**(code **)(*piVar5 + 0xc))();
        in_ECX = local_64;
      }
      uVar6 = FUN_006eef60();
      uVar18 = 0;
      pTVar17 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar6 = FUN_00428b20(1000,1,&local_a8,&DAT_00c7b640,0,0,uVar6);
      piVar5 = (int *)__RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
      piVar5[0xd3] = in_ECX[0xd3];
      piVar5[0xd4] = in_ECX[0xd4];
      (**(code **)(*piVar5 + 0x3c))(in_ECX + 0x3c,0xffffffff,0xff,0,1);
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c34960);
    if ((*piVar5 == 0 && piVar5[1] == 0) && (piVar5[2] == 0 && piVar5[3] == 0)) {
      piVar5 = (int *)FUN_00417170(&DAT_00c34880);
      if ((*piVar5 != 0 || piVar5[1] != 0) || (iVar4 = local_7c, piVar5[2] != 0 || piVar5[3] != 0))
      {
        pfVar7 = (float *)FUN_0067f070(&local_b0);
        iVar4 = local_7c;
        local_60 = (int *)(local_94 * *pfVar7);
        local_58 = (int *)(local_94 * pfVar7[1]);
        local_6c = (int *)0x0;
        do {
          local_74 = local_60;
          local_70 = local_58;
          if (1 < (int)local_6c) {
            local_74 = local_58;
            local_70 = (int *)((uint)local_60 ^ 0x80000000);
          }
          if (((uint)local_6c & 1) != 0) {
            local_74 = (int *)((uint)local_74 ^ 0x80000000);
            local_70 = (int *)((uint)local_70 ^ 0x80000000);
          }
          uVar6 = FUN_006eef60();
          uVar18 = 0;
          pTVar17 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
          pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar6 = FUN_00428b20(2,0x1d,&local_d0,&local_74,iVar4,0,uVar6);
          local_54 = (int *)__RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
          local_5c = local_54 + 0x12;
          local_2c = 0;
          local_28 = 0xf;
          local_3c[0] = 0;
          FUN_0040ccd0("gfx/tears_brokenbone.png",0x18);
          local_14 = 0;
          FUN_0040bf30(0,local_3c);
          local_14 = 0xffffffff;
          uVar6 = extraout_ECX;
          if (0xf < local_28) {
            uVar12 = local_28 + 1;
            iVar8 = local_3c[0];
            if (0xfff < uVar12) {
              iVar8 = *(int *)(local_3c[0] + -4);
              uVar12 = local_28 + 0x24;
              if (0x1f < (local_3c[0] - iVar8) - 4U) goto LAB_0096c66a;
            }
            FUN_00aef15c(iVar8,uVar12);
            uVar6 = extraout_ECX_00;
          }
          FUN_0040c000(uVar6);
          FUN_00675fc0(local_90 * 0.65);
          local_54[0x106] = local_9c;
          local_5c = local_80;
          if (0.0 < (float)local_80) {
            local_5c = (int *)((float)local_80 * 0.3);
          }
          iVar8 = FUN_006eef60();
          local_54[0x105] =
               (int)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                     2.3283064e-10 * 0.2 - (float)local_5c);
          (**(code **)(*local_54 + 0x40))((float)in_ECX[0xe2] * 0.5);
          FUN_00435c20(&DAT_00c34880,extraout_ECX_01,&DAT_00c34850,extraout_ECX_01,&DAT_00c34c50,
                       extraout_ECX_01,&DAT_00c348f0,extraout_ECX_01,&DAT_00c345c0,extraout_ECX_01,
                       &DAT_00c34b40,extraout_ECX_01,&DAT_00c345e0,extraout_ECX_01,&DAT_00c34780);
          FUN_00435c20();
          FUN_00435c20();
          FUN_00435c20();
          FUN_00435c20();
          FUN_00435c20();
          FUN_00435c20();
          FUN_00435c20();
          uVar6 = FUN_00592200(local_100);
          puVar9 = (undefined4 *)FUN_00417170(uVar6);
          FUN_00676150(*puVar9,puVar9[1],puVar9[2],puVar9[3]);
          local_64 = local_78;
          local_5c = (int *)0x3c23d70a;
          ppiVar10 = &local_64;
          if ((float)local_78 <= 0.01) {
            ppiVar10 = &local_5c;
          }
          piVar5 = *ppiVar10;
          local_54[0x109] = (int)piVar5;
          local_54[0x108] = (int)piVar5;
          FUN_00677780();
          (**(code **)(*local_54 + 0x3c))(in_ECX + 0x3c,0xffffffff,0xff,0,1);
          local_5c = local_54 + 0xef;
          if (*local_5c != 0) {
            local_64 = local_5c;
            FUN_004cf210(&local_64);
          }
          *local_5c = iVar4;
          if (iVar4 != 0) {
            FUN_004cdcf0(local_5c);
          }
          (**(code **)(*local_54 + 0xc))();
          local_6c = (int *)((int)local_6c + 1);
        } while ((int)local_6c < 4);
      }
    }
    else {
      uVar12 = FUN_006eef60();
      local_9c = uVar12 % 6 + 6;
      iVar4 = local_7c;
      if (local_9c != 0) {
        local_64 = (int *)((float)local_78 / 1.5);
        local_5c = (int *)0x3c23d70a;
        local_54 = (int *)(local_90 * 0.5);
        do {
          uVar6 = FUN_006eef60();
          iVar4 = FUN_006eef60();
          fVar13 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          piVar14 = (int *)(fVar13 + fVar13);
          local_58 = piVar14;
          FUN_0041d520();
          piVar5 = local_58;
          local_60 = piVar14;
          FUN_0041d540();
          local_74 = (int *)((float)piVar5 * local_94);
          uVar18 = 0;
          local_70 = (int *)((float)local_60 * local_94);
          pTVar17 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
          pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar6 = FUN_00428b20(2,1,&local_d0,&local_74,local_7c,0,uVar6);
          piVar5 = (int *)__RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
          FUN_00435c20(&DAT_00c34c50,extraout_ECX_02,&DAT_00c34b40,extraout_ECX_02,&DAT_00c34960,
                       extraout_ECX_02,&DAT_00c34bc0,extraout_ECX_02,&DAT_00c34780);
          FUN_00435c20();
          FUN_00435c20();
          FUN_00435c20();
          FUN_00435c20();
          uVar6 = FUN_00592200(local_110);
          puVar9 = (undefined4 *)FUN_00417170(uVar6);
          FUN_00676150(*puVar9,puVar9[1],puVar9[2],puVar9[3]);
          iVar4 = FUN_006eef60();
          local_58 = (int *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                             2.3283064e-10 * 0.5 + 0.75);
          (**(code **)(*piVar5 + 0x40))(((float)in_ECX[0xe2] / 1.5) * (float)local_58);
          local_58 = (int *)((float)local_64 * (float)local_58);
          ppiVar10 = &local_58;
          if ((float)local_58 <= 0.01) {
            ppiVar10 = &local_5c;
          }
          piVar14 = *ppiVar10;
          piVar5[0x109] = (int)piVar14;
          piVar5[0x108] = (int)piVar14;
          FUN_00677780();
          FUN_00675fc0(0xc1700000);
          iVar4 = FUN_006eef60();
          piVar5[0x106] = 0x3fa66666;
          piVar5[0x105] =
               (int)(((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                      2.3283064e-10 * 0.75 + 0.5) * (float)local_54);
          (**(code **)(*piVar5 + 0x3c))(in_ECX + 0x3c,0xffffffff,0xff,0,1);
          (**(code **)(*piVar5 + 0xc))();
          uVar6 = FUN_006eef60();
          fStack_d8 = (float)piVar5[0xd8] * 1.1;
          local_ac = (float)piVar5[0xd0];
          fStack_d4 = (float)piVar5[0xd9] * 1.1;
          local_b0 = (float)piVar5[0xcf];
          local_6c = (int *)FUN_00428b20(1000,0x6f,&local_b0,&fStack_d8,0,0,uVar6);
          iVar4 = FUN_006eef60();
          local_6c[0x53] =
               (int)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10 * 0.6 + 0.5);
          local_60 = (int *)((float)piVar5[0x108] * DAT_00c37940 * 0.5);
          local_58 = (int *)((float)piVar5[0x108] * DAT_00c3793c * 0.5);
          iVar4 = FUN_006eef60();
          fVar13 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10 * 0.6 + 0.6;
          local_6c[0x3a] = (int)(fVar13 * (float)local_60);
          local_6c[0x39] = (int)(fVar13 * (float)local_58);
          local_6c[0xd3] = piVar5[0xd3];
          local_6c[0xd4] = piVar5[0xd4];
          local_6c[0xd5] = -400;
          if (local_6c + 0x3c != in_ECX + 0x3c) {
            iVar4 = in_ECX[0x3d];
            iVar8 = in_ECX[0x3e];
            iVar2 = in_ECX[0x3f];
            local_6c[0x3c] = in_ECX[0x3c];
            local_6c[0x3d] = iVar4;
            local_6c[0x3e] = iVar8;
            local_6c[0x3f] = iVar2;
            iVar4 = in_ECX[0x41];
            iVar8 = in_ECX[0x42];
            iVar2 = in_ECX[0x43];
            local_6c[0x40] = in_ECX[0x40];
            local_6c[0x41] = iVar4;
            local_6c[0x42] = iVar8;
            local_6c[0x43] = iVar2;
            *(undefined8 *)(local_6c + 0x44) = *(undefined8 *)(in_ECX + 0x44);
            local_6c[0x46] = in_ECX[0x46];
          }
          (**(code **)(*local_6c + 0xc))();
          local_9c = local_9c + -1;
        } while (local_9c != 0);
        local_9c = 0;
        iVar4 = local_7c;
      }
    }
    goto LAB_0096c089;
  }
  if ((in_ECX[0xb] == 2) || (in_ECX[0xb] == 0)) {
    uVar12 = FUN_006eef60();
    local_65 = '\0';
    if ((uVar12 & 3) == 0) goto LAB_0096ba99;
  }
  else {
LAB_0096ba99:
    local_65 = '\x01';
  }
  if ((param_8 != '\0') && (0.0 < (float)in_ECX[0x112])) {
    uVar6 = FUN_00592200(local_c8);
    FUN_00417170(uVar6);
    piVar5 = (int *)FUN_00417170(&DAT_00c34850);
    if (((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
       (iVar4 = FUN_00960a20(), iVar4 == 0)) {
      in_ECX[0x108] = in_ECX[0x108] | DAT_00c34850;
      in_ECX[0x109] = in_ECX[0x109] | DAT_00c34854;
      in_ECX[0x10a] = in_ECX[0x10a] | DAT_00c34858;
      in_ECX[0x10b] = in_ECX[0x10b] | DAT_00c3485c;
      local_54 = (int *)0x0;
      do {
        uVar6 = FUN_006eef60();
        iVar4 = FUN_006fe410(8,0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6,1);
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0x3bc) != 0) {
            local_58 = (int *)(iVar4 + 0x3bc);
            FUN_004cf210(&local_58);
          }
          *(undefined4 *)(iVar4 + 0x3bc) = in_ECX;
          FUN_004cdcf0((undefined4 *)(iVar4 + 0x3bc));
          FUN_009614d0(in_ECX);
          *(int *)(iVar4 + 0x504) = in_ECX[0x111];
          if (local_54 == (int *)0x0) {
            uVar6 = 0x42b40000;
          }
          else {
            uVar6 = 0xc2b40000;
          }
          *(undefined4 *)(iVar4 + 0x508) = uVar6;
          *(undefined1 *)(iVar4 + 0x4e7) = 1;
          fVar13 = (float)in_ECX[0x3a];
          *(float *)(iVar4 + 0xe4) = (float)in_ECX[0x39] * 0.8;
          *(float *)(iVar4 + 0xe8) = fVar13 * 0.8;
        }
        local_54 = (int *)((int)local_54 + 1);
      } while (local_54 < (int *)0x2);
    }
    piVar5 = (int *)FUN_00417170(&DAT_00c34bc0);
    if (((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
       (iVar4 = FUN_00960a20(), iVar4 != 10)) {
      in_ECX[0x108] = in_ECX[0x108] | DAT_00c34bc0;
      in_ECX[0x109] = in_ECX[0x109] | DAT_00c34bc4;
      in_ECX[0x10a] = in_ECX[0x10a] | DAT_00c34bc8;
      in_ECX[0x10b] = in_ECX[0x10b] | DAT_00c34bcc;
      piVar14 = (int *)((float)in_ECX[0x10e] * 0.017453292);
      local_58 = piVar14;
      FUN_0041d520();
      piVar5 = local_58;
      local_60 = piVar14;
      FUN_0041d540();
      local_74 = (int *)((float)piVar5 * 8.0 + (float)in_ECX[0xcf]);
      local_70 = (int *)((float)local_60 * 8.0 + (float)in_ECX[0xd0]);
      FUN_007009a0(&local_74,0x42700000,in_ECX[0x104],in_ECX[0x105],in_ECX[0x106],in_ECX[0x107]);
      iVar4 = in_ECX[0xf2];
      local_6c = (int *)&DAT_00000004;
      fVar13 = (float)in_ECX[0x118] * 4.0 + 2.0;
      if (fVar13 <= 2.0) {
        fVar13 = 2.0;
      }
      if (6.0 <= fVar13) {
        fVar13 = 6.0;
      }
      local_54 = (int *)(fVar13 * (float)in_ECX[0xe2] + 10.0);
      if ((((iVar4 != 0) && (*(int *)(iVar4 + 0x28) == 1)) &&
          ((local_81 = FUN_007aa7c0(0), local_81 != '\0' ||
           (cVar3 = FUN_007706e0(0x97,0), cVar3 != '\0')))) &&
         (((in_ECX[0xd] != 3 && (uVar12 = FUN_006eef60(), uVar12 % 6 == 0)) ||
          ((local_81 != '\0' && (*(int *)(iVar4 + 0x136c) < 0x1e)))))) {
        local_6c = (int *)0x4004;
      }
      fVar13 = (float)local_54 / 31.0;
      FUN_00435a50();
      local_60 = (int *)0x428c0000;
      local_58 = (int *)(fVar13 * 60.0);
      ppiVar10 = &local_58;
      if (70.0 <= fVar13 * 60.0) {
        ppiVar10 = &local_60;
      }
      local_5c = (int *)(((float)in_ECX[0x39] * (float)*ppiVar10) / 60.0);
      FUN_006ff2a0(&local_74,local_54,(float)in_ECX[0x39] * (float)*ppiVar10,1,in_ECX,in_ECX[0x104],
                   in_ECX[0x105],in_ECX[0x106],in_ECX[0x107],local_6c,0,0);
      piVar5 = (int *)FUN_00417170(&DAT_00c34bd0);
      if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
        uVar6 = FUN_006eef60();
        uVar18 = 0;
        pTVar17 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar6 = FUN_00428b20(1000,7,&local_74,&DAT_00c7b640,0,0,uVar6);
        piVar5 = (int *)__RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
        iVar4 = FUN_006eef60();
        pcVar1 = *(code **)(*piVar5 + 0x3c);
        fVar13 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 + 1.0) * (float)local_5c;
        piVar5[0x39] = (int)fVar13;
        piVar5[0x3a] = (int)fVar13;
        FUN_00682ed0();
        local_30 = 0;
        local_50 = 0x3ca3d70a;
        uStack_4c = 0x3f666666;
        uStack_48 = 0x3ca3d70a;
        uStack_44 = 0x3f800000;
        local_2c = 0x3eaaaaab;
        local_28 = 0;
        (*pcVar1)(&local_50,0xffffffff,0xff,0,1);
        (**(code **)(*piVar5 + 0xc))();
        uVar6 = FUN_006eef60();
        piVar5 = (int *)FUN_00428b20(1000,2,&local_74,&DAT_00c7b640,0,4,uVar6);
        pcVar1 = *(code **)(*piVar5 + 0x3c);
        FUN_00682ed0();
        local_30 = 0x3d20a0a1;
        local_50 = 0x3ca3d70a;
        uStack_4c = 0x3f666666;
        uStack_48 = 0x3ca3d70a;
        uStack_44 = 0x3f800000;
        local_2c = 0x3ec8c8ca;
        local_28 = 0;
        (*pcVar1)(&local_50,0xffffffff,0xff,0,1);
        piVar5[0x39] = (int)local_5c;
        piVar5[0xd6] = -0x3f600000;
        piVar5[0x3a] = (int)((float)local_5c * 0.4);
        (**(code **)(*piVar5 + 0xc))();
        in_ECX = local_64;
      }
      uVar6 = FUN_006eef60();
      uVar18 = 0;
      pTVar17 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar6 = FUN_00428b20(1000,1,&local_74,&DAT_00c7b640,0,0,uVar6);
      piVar5 = (int *)__RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
      piVar5[0xd3] = in_ECX[0xd3];
      piVar5[0xd4] = in_ECX[0xd4];
      if ((float)local_5c != 1.0) {
        piVar5[0x3a] = (int)((float)local_5c * (float)piVar5[0x3a]);
        piVar5[0x39] = (int)((float)local_5c * (float)piVar5[0x39]);
      }
      (**(code **)(*piVar5 + 0x3c))(in_ECX + 0x3c,0xffffffff,0xff,0,1);
    }
  }
  iVar4 = local_7c;
  if (local_65 == '\0') {
    ExceptionList = local_1c;
    return;
  }
LAB_0096c089:
  piVar5 = (int *)FUN_00417170(&DAT_00c34850);
  if (((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
     (iVar8 = FUN_00960a20(), iVar8 != 0)) {
    local_8c = (int *)((float)local_8c * local_94);
    local_6c = (int *)0x0;
    local_88 = (int *)(-(float)local_88 * local_94);
    do {
      local_74 = local_8c;
      local_70 = local_88;
      if (local_6c == (int *)0x1) {
        local_74 = (int *)((uint)local_8c ^ 0x80000000);
        local_70 = (int *)((uint)local_88 ^ 0x80000000);
      }
      uVar6 = FUN_006eef60();
      uVar18 = 0;
      pTVar17 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
      pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar6 = FUN_00428b20(2,0x1d,&local_d0,&local_74,iVar4,0,uVar6);
      local_54 = (int *)__RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
      local_64 = local_54 + 0x12;
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = 0;
      FUN_0040ccd0("gfx/tears_brokenbone.png",0x18);
      local_14 = 1;
      FUN_0040bf30(0,local_3c);
      local_14 = 0xffffffff;
      uVar6 = extraout_ECX_03;
      if (0xf < local_28) {
        uVar12 = local_28 + 1;
        iVar8 = local_3c[0];
        if (0xfff < uVar12) {
          iVar8 = *(int *)(local_3c[0] + -4);
          uVar12 = local_28 + 0x24;
          if (0x1f < (local_3c[0] - iVar8) - 4U) goto LAB_0096c66a;
        }
        FUN_00aef15c(iVar8,uVar12);
        uVar6 = extraout_ECX_04;
      }
      FUN_0040c000(uVar6);
      FUN_00675fc0(local_90 / 1.5);
      local_54[0x105] = (int)local_80;
      (**(code **)(*local_54 + 0x40))((float)in_ECX[0xe2] * 0.5);
      local_60 = (int *)0x3c23d70a;
      local_58 = local_78;
      ppiVar10 = &local_58;
      if ((float)local_78 <= 0.01) {
        ppiVar10 = &local_60;
      }
      piVar5 = *ppiVar10;
      local_54[0x109] = (int)piVar5;
      local_54[0x108] = (int)piVar5;
      FUN_00677780();
      FUN_00435c20(&DAT_00c34c50,extraout_ECX_05,&DAT_00c34b40,extraout_ECX_05,&DAT_00c34bc0,
                   extraout_ECX_05,&DAT_00c34780);
      FUN_00435c20();
      FUN_00435c20();
      FUN_00435c20();
      uVar6 = FUN_00592200(local_120);
      puVar9 = (undefined4 *)FUN_00417170(uVar6);
      FUN_00676150(*puVar9,puVar9[1],puVar9[2],puVar9[3]);
      (**(code **)(*local_54 + 0x3c))(in_ECX + 0x3c,0xffffffff,0xff,0,1);
      local_60 = local_54 + 0xef;
      if (*local_60 != 0) {
        local_58 = local_60;
        FUN_004cf210(&local_58);
      }
      *local_60 = iVar4;
      if (iVar4 != 0) {
        FUN_004cdcf0(local_60);
      }
      (**(code **)(*local_54 + 0xc))();
      local_6c = (int *)((int)local_6c + 1);
    } while ((int)local_6c < 2);
  }
  piVar5 = (int *)FUN_00417170(&DAT_00c348f0);
  if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
    local_64 = (int *)0x0;
    do {
      iVar8 = FUN_006eef60();
      fVar13 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      piVar14 = (int *)(fVar13 + fVar13);
      local_58 = piVar14;
      FUN_0041d520();
      piVar5 = local_58;
      local_60 = piVar14;
      FUN_0041d540();
      local_b0 = (float)piVar5 * local_94;
      local_ac = (float)local_60 * local_94;
      uVar6 = FUN_006eef60();
      uVar18 = 0;
      pTVar17 = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
      pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar6 = FUN_00428b20(2,0x1d,&local_d0,&local_b0,iVar4,0,uVar6);
      piVar5 = (int *)__RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = 0;
      FUN_0040ccd0("gfx/tears_brokenbone.png",0x18);
      local_14 = 2;
      FUN_0040bf30(0,local_3c);
      local_14 = 0xffffffff;
      uVar6 = extraout_ECX_06;
      if (0xf < local_28) {
        uVar12 = local_28 + 1;
        iVar4 = local_3c[0];
        if (0xfff < uVar12) {
          iVar4 = *(int *)(local_3c[0] + -4);
          uVar12 = local_28 + 0x24;
          if (0x1f < (local_3c[0] - iVar4) - 4U) {
LAB_0096c66a:
            local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar4,uVar12);
        uVar6 = extraout_ECX_07;
      }
      FUN_0040c000(uVar6);
      piVar5[0x104] = (int)local_90;
      fVar13 = local_90;
      FUN_00676020();
      iVar4 = DAT_00c71678;
      piVar5[0xd4] = (int)fVar13;
      if ((*(int *)(*(int *)(iVar4 + 0x18300) + 8) == 0x10) &&
         (piVar5[0xd4] = -0x3e700000, -5.1 < local_90)) {
        piVar5[0x104] = -0x3f5ccccd;
      }
      piVar5[0x105] = (int)local_80;
      (**(code **)(*piVar5 + 0x40))((float)in_ECX[0xe2] * 0.5);
      piVar14 = local_78;
      if ((float)local_78 <= 0.01) {
        piVar14 = (int *)0x3c23d70a;
      }
      piVar5[0x109] = (int)piVar14;
      piVar5[0x108] = (int)piVar14;
      FUN_00677780();
      FUN_00435c20(&DAT_00c348f0,extraout_ECX_08,&DAT_00c34b40,extraout_ECX_08,&DAT_00c34bc0,
                   extraout_ECX_08,&DAT_00c34780);
      FUN_00435c20();
      FUN_00435c20();
      FUN_00435c20();
      uVar6 = FUN_00592200(local_120);
      puVar9 = (undefined4 *)FUN_00417170(uVar6);
      FUN_00676150(*puVar9,puVar9[1],puVar9[2],puVar9[3]);
      (**(code **)(*piVar5 + 0x3c))(in_ECX + 0x3c,0xffffffff,0xff,0,1);
      if (piVar5[0xef] != 0) {
        local_58 = piVar5 + 0xef;
        FUN_004cf210(&local_58);
      }
      piVar5[0xef] = local_7c;
      if (local_7c != 0) {
        FUN_004cdcf0(piVar5 + 0xef);
      }
      (**(code **)(*piVar5 + 0xc))();
      local_64 = (int *)((int)local_64 + 1);
      iVar4 = local_7c;
    } while ((int)local_64 < 2);
  }
  piVar5 = (int *)FUN_00417170(&DAT_00c34900);
  if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
    piVar5 = (int *)FUN_00707e10(&local_a8,in_ECX[0x104],in_ECX[0x105],in_ECX[0x106],in_ECX[0x107],
                                 in_ECX[0xf2]);
    FUN_007525e0(in_ECX + 0x136);
    (**(code **)(*piVar5 + 0xc))();
  }
  piVar5 = (int *)FUN_00417170(&DAT_00c34970);
  if (((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
     (cVar3 = FUN_00813360(&local_a8,0xc1200000), cVar3 != '\0')) {
    local_58 = (int *)((float)in_ECX[0xe2] * 0.5);
    FUN_00812f50(&local_b0,&local_a8,0,0,0);
    uVar6 = FUN_006eef60();
    piVar5 = (int *)FUN_00428b20(1000,0xb4,&local_b0,&DAT_00c7b640,in_ECX[0xf2],0,uVar6);
    fVar13 = (float)in_ECX[0x10c] * DAT_00c3793c;
    piVar5[0x3a] = (int)((float)in_ECX[0x10c] * DAT_00c37940);
    piVar5[0x39] = (int)fVar13;
    (**(code **)(*piVar5 + 0x40))(local_58);
    iVar4 = 0x3c;
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      iVar4 = 0x1e;
    }
    piVar5[0x117] = iVar4;
    piVar5[0x118] = iVar4;
    (**(code **)(*piVar5 + 0xc))();
    local_a0 = 1.52461e-42;
    FUN_00956780();
    FUN_0092dc30(local_a0,0x3f800000,2,0,0x3f800000,0);
  }
  cVar3 = FUN_006b5b90(0);
  if (cVar3 != '\0') {
    FUN_00435c20(&DAT_00c34a50,extraout_ECX_09,&DAT_00c34630);
    uVar6 = FUN_00435c20();
    piVar5 = (int *)FUN_00417170(uVar6);
    if ((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) {
      local_80 = (int *)(local_a4 - (float)local_98[0xd0]);
      local_5c = (int *)(local_a8 - (float)local_98[0xcf]);
      fVar13 = (float)local_80 * (float)local_80 + (float)local_5c * (float)local_5c;
      FUN_00435a50();
      if (((float)local_98[0xdc] < fVar13) && (0.0 < fVar13)) {
        fVar13 = (float)local_98[0xdc] / fVar13;
        local_5c = (int *)((float)local_5c * fVar13);
        local_80 = (int *)((float)local_80 * fVar13);
      }
      puVar11 = (uint *)FUN_00417170(&DAT_00c34a50);
      uVar12 = *puVar11 | puVar11[1];
      if ((uVar12 == 0) && (uVar12 = puVar11[2] | puVar11[3], uVar12 == 0)) {
        puVar11 = (uint *)FUN_00417170(&DAT_00c34630);
        uVar12 = *puVar11 | puVar11[1];
        if ((uVar12 == 0) && (uVar12 = puVar11[2] | puVar11[3], uVar12 == 0)) {
          local_78 = (int *)0x13;
        }
        else {
          local_78 = (int *)0x30;
        }
      }
      else {
        local_78 = (int *)0x1a;
      }
      FUN_00435c20(&DAT_00c34850,uVar12,&DAT_00c34c50,uVar12,&DAT_00c348f0,uVar12,&DAT_00c345c0,
                   uVar12,&DAT_00c345e0,uVar12,&DAT_00c34780);
      FUN_00435c20();
      FUN_00435c20();
      FUN_00435c20();
      FUN_00435c20();
      FUN_00435c20();
      uVar6 = FUN_00592200(local_140);
      FUN_00417170(uVar6);
      uVar6 = FUN_006eef60();
      local_b0 = (float)local_5c + (float)local_98[0xcf];
      local_ac = (float)local_80 + (float)local_98[0xd0];
      piVar5 = (int *)FUN_00428b20(2,local_78,&local_b0,&DAT_00c7b640,in_ECX[0xf2],0,uVar6);
      (**(code **)(*piVar5 + 0xc))();
      FUN_00676150(local_e0,uStack_dc,fStack_d8,fStack_d4);
      (**(code **)(*piVar5 + 0x40))(in_ECX[0xe2]);
      fVar13 = (float)in_ECX[0x10c];
      if (fVar13 <= 0.01) {
        fVar13 = 0.01;
      }
      piVar5[0x109] = (int)fVar13;
      piVar5[0x108] = (int)fVar13;
      FUN_00677780();
      piVar14 = local_98;
      DAT_00c79c64 = DAT_00c79c64 + 1;
      (**(code **)(*piVar5 + 0x5c))(local_98,1);
      (**(code **)(*piVar14 + 0x5c))(piVar5,0);
      DAT_00c79c64 = DAT_00c79c64 + -1;
    }
  }
  ExceptionList = local_1c;
  return;
}

