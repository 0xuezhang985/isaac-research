/* Static decompiler output; not original source. Address 0x007009a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007009a0(float *param_1,float param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 float *param_7,float param_8)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined1 *puVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  float in_ECX;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  float fVar20;
  undefined4 uVar21;
  TypeDescriptor *pTVar22;
  TypeDescriptor *pTVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float *local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  code *local_b0;
  float *local_ac;
  float *local_a8;
  float *local_a4;
  float *local_a0;
  float local_9c;
  float *local_98;
  int *local_94;
  float *local_90;
  float *local_8c;
  int *local_88;
  float local_84;
  float *local_80;
  float local_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float local_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined8 local_5c;
  float local_54;
  undefined4 local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  uint local_2c;
  float *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puStack_20 = &stack0xfffffffc;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00afc2e0;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_98 = param_1;
  local_a8 = param_7;
  local_9c = in_ECX;
  local_24 = uVar6;
  if (((param_3 & DAT_00c34560) != 0 || (param_4 & DAT_00c34564) != 0) ||
     (puVar3 = &stack0xfffffffc, (param_5 & DAT_00c34568) != 0 || (param_6 & DAT_00c3456c) != 0)) {
    pfVar18 = *(float **)(DAT_00c71678 + 0x18300);
    local_ac = pfVar18;
    pfVar7 = (float *)__RTDynamicCast(param_7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Bomb::RTTI_Type_Descriptor,0,
                                      uVar6);
    local_84 = 0.0;
    local_8c = pfVar7;
    if (pfVar18[0x499] != 0.0) {
      do {
        piVar10 = *(int **)((int)pfVar18[0x497] + (int)local_84 * 4);
        local_80 = (float *)piVar10[10];
        if ((local_80 == (float *)0x192) || (local_80 == (float *)0x105)) {
LAB_00700aa5:
          if (((((param_7 != (float *)0x0) && (param_7[10] == 1.4013e-42)) &&
               (param_7[0xb] == 4.34403e-44)) ||
              ((pfVar7 != (float *)0x0 && (*(code *)(pfVar7 + 0x112) != (code)0x0)))) ||
             (*(int *)(DAT_00c71678 + 0x26584) == 0xd)) goto LAB_00700aff;
          fVar20 = (float)piVar10[0xe1];
          fVar17 = fVar20 * 0.25 + (float)piVar10[0xe0];
          if (fVar17 <= fVar20) {
            fVar20 = fVar17;
          }
          piVar10[0xe0] = (int)fVar20;
        }
        else {
          if (local_80 == (float *)0xed) {
            bVar16 = piVar10[0xb] == 2;
          }
          else {
            bVar16 = local_80 == (float *)0x392;
          }
          if (bVar16) goto LAB_00700aa5;
LAB_00700aff:
          if ((((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (local_80 == (float *)0x1)) ||
                ((9 < (int)local_80 && ((int)local_80 < 1000)))) &&
               ((((piVar10[0x62] != 1 && (piVar10[0x62] != 0)) && ((char)piVar10[0xec] == '\0')) &&
                (*(char *)((int)piVar10 + 0x173) == '\0')))) &&
              (((cVar5 = FUN_00417430(0x10,0), cVar5 == '\0' || (local_80 == (float *)0x322)) ||
               (pfVar7 = local_8c, local_80 == (float *)0x362)))) &&
             ((param_7 == (float *)0x0 ||
              (cVar5 = FUN_006a8fa0(piVar10), pfVar7 = local_8c, cVar5 == '\0')))) {
            local_90 = *(float **)(*piVar10 + 0x20);
            if (param_7 == (float *)0x0) {
              fStack_4c = 0.0;
              fStack_48 = 0.0;
              fStack_44 = 0.0;
              local_40 = 0.0;
              fStack_3c = DAT_00c7b640;
              fStack_38 = DAT_00c7b644;
              fStack_34 = DAT_00c7b640;
              local_30 = DAT_00c7b644;
LAB_00700c46:
              local_80 = (float *)0x0;
              if (param_7 != (float *)0x0) goto LAB_00700c51;
              local_80 = (float *)0x0;
LAB_00700c6f:
              uVar12 = 0;
              if (param_7 != (float *)0x0) goto LAB_00700c75;
LAB_00700c8e:
              local_2c = 0;
            }
            else {
              fStack_4c = param_7[10];
              fStack_3c = param_7[0xcf];
              fStack_38 = param_7[0xd0];
              fStack_48 = param_7[0xb];
              fStack_44 = param_7[0xd];
              local_40 = param_7[0xe];
              fStack_34 = param_7[0xd8];
              local_30 = param_7[0xd9];
              if (((uint)param_7[0x5a] & 0x100) == 0) goto LAB_00700c46;
              local_80 = (float *)0x1;
LAB_00700c51:
              if (((uint)param_7[0x5a] & 0x20000000) == 0) goto LAB_00700c6f;
              uVar12 = 2;
LAB_00700c75:
              if (((uint)param_7[0x5b] & 0x400000) == 0) goto LAB_00700c8e;
              local_2c = 4;
            }
            local_2c = uVar12 | (uint)local_80 | local_2c;
            local_28 = param_7;
            (*(code *)local_90)(param_8 * 10.0,0,0,&fStack_4c,0x1e);
            if (param_7 == (float *)0x0) {
              fStack_4c = 0.0;
              fStack_48 = 0.0;
              fStack_44 = 0.0;
              local_40 = 0.0;
              fStack_3c = DAT_00c7b640;
              fStack_38 = DAT_00c7b644;
              fStack_34 = DAT_00c7b640;
              local_30 = DAT_00c7b644;
LAB_00700d64:
              uVar12 = 0;
              if (param_7 != (float *)0x0) goto LAB_00700d6a;
              uVar12 = 0;
LAB_00700d85:
              local_80 = (float *)0x0;
              if (param_7 != (float *)0x0) goto LAB_00700d90;
LAB_00700da9:
              uVar8 = 0;
            }
            else {
              fStack_4c = param_7[10];
              fStack_3c = param_7[0xcf];
              fStack_38 = param_7[0xd0];
              fStack_48 = param_7[0xb];
              fStack_44 = param_7[0xd];
              local_40 = param_7[0xe];
              fStack_34 = param_7[0xd8];
              local_30 = param_7[0xd9];
              if (((uint)param_7[0x5a] & 0x100) == 0) goto LAB_00700d64;
              uVar12 = 1;
LAB_00700d6a:
              if (((uint)param_7[0x5a] & 0x20000000) == 0) goto LAB_00700d85;
              local_80 = (float *)0x2;
LAB_00700d90:
              if (((uint)param_7[0x5b] & 0x400000) == 0) goto LAB_00700da9;
              uVar8 = 4;
            }
            local_28 = param_7;
            local_2c = uVar8 | uVar12 | (uint)local_80;
            FUN_006add70(&fStack_4c,0x3c,0);
            pfVar7 = local_8c;
          }
        }
        local_84 = (float)((int)local_84 + 1);
        pfVar18 = local_ac;
      } while ((uint)local_84 < (uint)local_ac[0x499]);
    }
    local_50 = 0x3f800000;
    fStack_4c = 1.0;
    fStack_48 = 1.0;
    fStack_44 = 1.0;
    local_30 = 0.0;
    local_2c = 0;
    local_28 = (float *)0x0;
    local_40 = 0.0;
    fStack_3c = 0.0;
    fStack_38 = 0.0;
    fStack_34 = 0.0;
    FUN_009960b0(&local_50);
    puVar3 = puStack_20;
  }
  puStack_20 = puVar3;
  if (((param_3 & DAT_00c34b90) != 0 || (param_4 & DAT_00c34b94) != 0) ||
     ((param_5 & DAT_00c34b98) != 0 || (param_6 & DAT_00c34b9c) != 0)) {
    __RTDynamicCast(param_7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                    &IsaacRepentancePlus::Entity_Bomb::RTTI_Type_Descriptor,0,uVar6);
    if (param_7 == (float *)0x0) {
LAB_00701398:
      pfVar18 = (float *)0x0;
      local_94 = (int *)0x3f800000;
      local_80 = (float *)0x0;
      iVar15 = FUN_006eef60();
      local_84 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                 2.3283064e-10 * 360.0;
    }
    else {
      pfVar7 = (float *)param_7[0xf2];
      pfVar18 = param_7;
      if ((int)param_7[0xd] - 10U < 0x3de) {
        iVar15 = 0;
        local_ac = (float *)param_7[0xf2];
        do {
          uVar9 = FUN_006eef60();
          pfVar18 = (float *)((float)iVar15 * 360.0 * 0.125 * 0.017453292);
          local_90 = pfVar18;
          FUN_0041d540();
          local_b8 = (float)pfVar18 * 10.0;
          pfVar18 = local_90;
          FUN_0041d520();
          local_b4 = (float)pfVar18 * 10.0;
          FUN_00428b20(9,0,local_98,&local_b8,local_ac,0,uVar9);
          iVar15 = iVar15 + 1;
          param_7 = local_a8;
        } while (iVar15 < 8);
        goto LAB_007015ea;
      }
      while (pfVar19 = pfVar7, pfVar19 != (float *)0x0) {
        pfVar18 = pfVar19;
        pfVar7 = (float *)pfVar19[0xf2];
      }
      local_8c = pfVar18;
      if (pfVar18[10] != 1.4013e-45) goto LAB_00701398;
      local_94 = (int *)pfVar18[0x519];
      iVar15 = FUN_006eef60();
      local_84 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                 2.3283064e-10 * 360.0;
      local_80 = pfVar18;
      if (pfVar18 != (float *)0x0) {
        cVar5 = FUN_007706e0(0x76,0);
        if ((cVar5 == '\0') && (*(code *)((int)pfVar18 + 0x13f2) == (code)0x0)) {
          cVar5 = FUN_007706e0(0x72,0);
          if ((cVar5 == '\0') && (*(code *)(pfVar18 + 0x4fd) == (code)0x0)) {
            cVar5 = FUN_007706e0(0x44,0);
            if ((((cVar5 == '\0') && (*(code *)((int)pfVar18 + 0x13f3) == (code)0x0)) &&
                (cVar5 = FUN_007706e0(0x18b,0), cVar5 == '\0')) &&
               (local_80 = pfVar18, *(code *)((int)pfVar18 + 0x13f9) == (code)0x0))
            goto LAB_00701402;
            local_80 = (float *)0x0;
            do {
              pfVar7 = (float *)((((float)(int)local_80 * 360.0) / 10.0 + local_84) * 0.017453292);
              local_90 = pfVar7;
              FUN_0041d540();
              pfVar18 = local_90;
              local_a4 = pfVar7;
              FUN_0041d520();
              local_a0 = pfVar18;
              piVar10 = (int *)FUN_007aab70(local_98,0xffffffff,&local_a4,1,1,0,0x3f800000);
              piVar10[0xcf] = (int)*local_98;
              piVar10[0xd0] = (int)local_98[1];
              piVar10[0xd3] = 0;
              piVar10[0xd4] = -0x3f000000;
              *(undefined1 *)(piVar10 + 0x139) = 1;
              (**(code **)(*piVar10 + 0x40))(((float)piVar10[0xe2] + 25.0) * param_8);
              (**(code **)(*piVar10 + 0xc))();
              local_80 = (float *)((int)local_80 + 1);
              param_7 = local_a8;
            } while ((int)local_80 < 10);
          }
          else {
            iVar15 = 0;
            do {
              local_94 = (int *)FUN_007aded0(pfVar18,0,0,0,1);
              local_94[0xcf] = (int)*local_98;
              local_94[0xd0] = (int)local_98[1];
              fVar20 = (float)iVar15 * 36.0 + local_84;
              if (360.0 < ABS(fVar20)) {
                FUN_00499d20();
              }
              if (fVar20 <= 180.0) {
                if (fVar20 < -180.0) {
                  fVar20 = fVar20 + 360.0;
                }
              }
              else {
                fVar20 = fVar20 - 360.0;
              }
              local_94[0x10e] = (int)fVar20;
              (**(code **)(*local_94 + 0x40))(((float)local_94[0xe2] + 25.0) * param_8);
              local_ac = (float *)(local_94 + 0xef);
              if (*local_ac != 0.0) {
                local_90 = local_ac;
                FUN_004cf210(&local_90);
              }
              *local_ac = (float)pfVar18;
              FUN_004cdcf0(local_ac);
              pfVar19 = (float *)((float)local_94[0x10e] * 0.017453292);
              local_90 = pfVar19;
              FUN_0041d540();
              pfVar7 = local_90;
              local_a4 = pfVar19;
              FUN_0041d520();
              local_a0 = pfVar7;
              FUN_00961320(local_a4,pfVar7,pfVar18);
              (**(code **)(*local_94 + 0xc))();
              iVar15 = iVar15 + 1;
              param_7 = local_a8;
            } while (iVar15 < 10);
          }
        }
        else {
          iVar15 = 0;
          do {
            pfVar7 = (float *)(((float)iVar15 / 10.0 + local_84) * 360.0 * 0.017453292);
            local_90 = pfVar7;
            FUN_0041d540();
            pfVar18 = local_90;
            local_a4 = pfVar7;
            FUN_0041d520();
            local_a0 = pfVar18;
            piVar10 = (int *)FUN_009f5f40(&local_a4,extraout_ECX,0);
            local_7c = local_8c[0x531];
            fStack_78 = local_8c[0x532];
            fStack_74 = local_8c[0x533];
            fStack_70 = local_8c[0x534];
            local_6c = local_8c[0x535];
            fStack_68 = local_8c[0x536];
            fStack_64 = local_8c[0x537];
            fStack_60 = local_8c[0x538];
            local_5c = *(undefined8 *)(local_8c + 0x539);
            local_54 = local_8c[0x53b];
            (**(code **)(*piVar10 + 0x3c))(&local_7c,0xffffffff,0xff,0,1);
            (**(code **)(*piVar10 + 0x40))(param_8 * (float)piVar10[0xe2]);
            piVar10[0xcf] = (int)*local_98;
            piVar10[0xd0] = (int)local_98[1];
            *(undefined1 *)(piVar10 + 0x139) = 1;
            (**(code **)(*piVar10 + 0xc))();
            iVar15 = iVar15 + 1;
            param_7 = local_a8;
          } while (iVar15 < 10);
        }
        goto LAB_007015ea;
      }
    }
LAB_00701402:
    local_94 = (int *)((float)local_94 * 10.0);
    local_88 = (int *)0x0;
    do {
      local_8c = (float *)(((float)(int)local_88 * 360.0) / 10.0 + local_84);
      if (pfVar18 == (float *)0x0) {
        uVar9 = FUN_006eef60();
        pfVar18 = (float *)((float)local_8c * 0.017453292);
        local_8c = pfVar18;
        FUN_0041d540();
        local_b8 = (float)pfVar18 * (float)local_94;
        pfVar18 = local_8c;
        FUN_0041d520();
        local_b4 = (float)pfVar18 * (float)local_94;
        piVar10 = (int *)FUN_00428b20(2,0,local_98,&local_b8,param_7,0,uVar9);
      }
      else {
        pfVar18 = (float *)((float)local_8c * 0.017453292);
        local_8c = pfVar18;
        FUN_0041d540();
        local_a4 = (float *)((float)pfVar18 * (float)local_94);
        pfVar18 = local_8c;
        FUN_0041d520();
        local_a0 = (float *)((float)pfVar18 * (float)local_94);
        piVar10 = (int *)FUN_00790af0(local_98,local_a4,local_a0,7,0,0x3f800000);
      }
      local_90 = (float *)(param_6 & DAT_00c3461c);
      if ((((param_3 & DAT_00c34610) != 0 || (param_4 & DAT_00c34614) != 0) ||
          ((param_5 & DAT_00c34618) != 0 || local_90 != (float *)0x0)) &&
         (iVar15 = FUN_0067d9b0(), extraout_ECX_00 != iVar15)) {
        FUN_0067a400(iVar15);
      }
      fVar20 = (float)piVar10[0x108] * 1.355 * param_8;
      if (fVar20 <= 0.01) {
        fVar20 = 0.01;
      }
      piVar10[0x109] = (int)fVar20;
      piVar10[0x108] = (int)fVar20;
      FUN_00677780();
      (**(code **)(*piVar10 + 0x40))(((float)piVar10[0xe2] + 25.0) * param_8);
      fVar20 = *local_98;
      local_88 = (int *)((int)local_88 + 1);
      piVar10[0xce] = (int)local_98[1];
      piVar10[0xcd] = (int)fVar20;
      pfVar18 = local_80;
    } while ((int)local_88 < 10);
  }
LAB_007015ea:
  if (((param_3 & _DAT_00c34ac0) != 0 || (param_4 & _DAT_00c34ac4) != 0) ||
     ((param_5 & _DAT_00c34ac8) != 0 || (param_6 & _DAT_00c34acc) != 0)) {
    FUN_00812f50(&local_dc,local_98,0x41700000,0x41700000,0x41700000);
    uVar9 = FUN_006eef60();
    if (param_7 == (float *)0x0) {
      fVar20 = 0.0;
    }
    else {
      fVar20 = param_7[0xf2];
    }
    uVar24 = 0;
    pTVar23 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar21 = 0;
    uVar9 = FUN_00428b20(1000,0x35,&local_dc,&DAT_00c7b640,fVar20,0,uVar9);
    piVar10 = (int *)__RTDynamicCast(uVar9,uVar21,pTVar22,pTVar23,uVar24);
    fVar20 = param_2 * DAT_00c37940;
    piVar10[0x39] = (int)(param_2 * DAT_00c3793c * 0.05);
    piVar10[0x3a] = (int)(fVar20 * 0.05);
    (**(code **)(*piVar10 + 0xc))();
  }
  if (((param_3 & DAT_00c34c00) != 0 || (DAT_00c34c04 & param_4) != 0) ||
     ((param_5 & DAT_00c34c08) != 0 || (DAT_00c34c0c & param_6) != 0)) {
    if ((param_7 == (float *)0x0) ||
       ((((param_7[10] == 1.4013e-45 || (param_7[0xd] == 1.4013e-45)) || (param_7[10] == 4.2039e-45)
         ) || (param_7[0xd] == 4.2039e-45)))) {
      uVar9 = FUN_006eef60();
      uVar24 = 0;
      pTVar23 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar21 = 0;
      uVar9 = FUN_00428b20(1000,0x34,local_98,&DAT_00c7b640,param_7,0,uVar9);
      piVar10 = (int *)__RTDynamicCast(uVar9,uVar21,pTVar22,pTVar23,uVar24);
      piVar10[0x11e] = (int)param_8;
      if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
        uVar9 = 0x41b80000;
      }
      else {
        uVar9 = 0x41900000;
      }
      (**(code **)(*piVar10 + 0x40))(uVar9);
      uVar6 = FUN_006eef60();
      iVar15 = uVar6 % 0x78 + 300;
      piVar10[0x117] = iVar15;
      piVar10[0x118] = iVar15;
    }
    else {
      uVar9 = FUN_006eef60();
      pfVar18 = local_98;
      piVar10 = (int *)FUN_00428b20(0x21,10,local_98,&DAT_00c7b640,param_7,0,uVar9);
      fVar20 = pfVar18[1];
      piVar10[0xcd] = (int)*pfVar18;
      piVar10[0xce] = (int)fVar20;
      (**(code **)(*piVar10 + 0xc))();
    }
  }
  if (((param_3 & DAT_00c34990) != 0 || (DAT_00c34994 & param_4) != 0) ||
     ((param_5 & DAT_00c34998) != 0 || (DAT_00c3499c & param_6) != 0)) {
    uVar6 = FUN_006eef60();
    if (*(int *)(DAT_00c71678 + 0x18390) + 0x24 < (int)(uVar6 % 100)) {
      if (param_7 == (float *)0x0) {
        fVar20 = (float)FUN_006eef60();
      }
      else {
        fVar20 = param_7[0xf7];
        if (fVar20 == 0.0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          fVar20 = param_7[0xf7];
          if (fVar20 == 0.0) {
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        uVar6 = (uint)fVar20 >> (SUB41(param_7[0xf8],0) & 0x1f) ^ (uint)fVar20;
        uVar6 = uVar6 << (SUB41(param_7[0xf9],0) & 0x1f) ^ uVar6;
        fVar20 = (float)(uVar6 >> (SUB41(param_7[0xfa],0) & 0x1f) ^ uVar6);
        param_7[0xf7] = fVar20;
      }
      if ((*(int *)(DAT_00c71678 + 0x269c8) == 2) ||
         (local_88 = (int *)0x1, *(int *)(DAT_00c71678 + 0x269c8) == 3)) {
        local_88 = (int *)0x3;
      }
      iVar15 = FUN_006eef60();
      fVar17 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      pfVar18 = (float *)(fVar17 + fVar17);
      local_90 = pfVar18;
      FUN_0041d540();
      local_a4 = (float *)((float)pfVar18 * 3.0);
      pfVar18 = local_90;
      FUN_0041d520();
      local_a0 = (float *)((float)pfVar18 * 3.0);
      FUN_00428b20(5,0,local_98,&local_a4,param_7,local_88,fVar20);
      *(int *)(DAT_00c71678 + 0x18390) = *(int *)(DAT_00c71678 + 0x18390) + 1;
    }
    uVar6 = FUN_006eef60();
    if (uVar6 % 100 < 0xf) {
      local_84 = 0.0;
      local_80 = (float *)0x0;
      if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264) != 0) {
        do {
          fVar20 = *(float *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c) +
                             (int)local_80 * 4);
          if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) &&
               (iVar15 = 1, *(int *)((int)fVar20 + 0x28) == 1)) ||
              (iVar15 = *(int *)((int)fVar20 + 0x28), iVar15 - 10U < 0x3de)) &&
             (((*(int *)((int)fVar20 + 0x188) != 1 && (*(int *)((int)fVar20 + 0x188) != 0)) &&
              ((*(char *)((int)fVar20 + 0x3b0) == '\0' && (*(char *)((int)fVar20 + 0x173) == '\0')))
              ))) {
            local_ec = *(float *)((int)fVar20 + 0x16c);
            if (((((*(uint *)((int)fVar20 + 0x168) & 0x10) == 0) || (iVar15 == 0x322)) ||
                (iVar15 == 0x362)) &&
               (local_84 = fVar20, (*(uint *)((int)fVar20 + 0x168) & 0x100) == 0)) break;
          }
          local_80 = (float *)((int)local_80 + 1);
        } while (local_80 < *(float **)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264));
        param_7 = local_a8;
        if (local_84 != 0.0) {
          uVar25 = 0;
          uVar24 = 0;
          uVar21 = 0x96;
          uVar9 = FUN_00435c70(0x96,0,0);
          FUN_006ad870(uVar9,uVar21,uVar24,uVar25);
        }
      }
    }
  }
  pfVar18 = local_98;
  if (((param_3 & DAT_00c34a40) != 0 || (DAT_00c34a44 & param_4) != 0) ||
     ((param_5 & DAT_00c34a48) != 0 || (DAT_00c34a4c & param_6) != 0)) {
    local_8c = (float *)0x0;
    do {
      local_a4 = (float *)*pfVar18;
      local_a0 = (float *)pfVar18[1];
      if (local_8c == (float *)0x0) {
        fVar20 = 1.0;
      }
      else {
        iVar15 = FUN_006eef60();
        fVar20 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        local_88 = (int *)(fVar20 + fVar20);
        iVar15 = FUN_006eef60();
        local_80 = (float *)((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                             2.3283064e-10 * 70.0 + 40.0);
        piVar10 = local_88;
        FUN_0041d540();
        local_a4 = (float *)((float)piVar10 * (float)local_80 * param_8 + (float)local_a4);
        piVar10 = local_88;
        FUN_0041d520();
        local_a0 = (float *)((float)piVar10 * (float)local_80 * param_8 + (float)local_a0);
        iVar15 = FUN_006eef60();
        fVar20 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                 2.3283064e-10 * 0.5 + 0.2;
      }
      local_90 = (float *)(fVar20 * param_8);
      local_80 = local_90;
      uVar9 = FUN_006eef60();
      piVar10 = (int *)FUN_00428b20(1000,0x2c,&local_a4,&DAT_00c7b640,0,0,uVar9);
      fVar17 = (float)local_80 * 3.0 * DAT_00c37940;
      fVar20 = (float)local_80 * 3.0 * DAT_00c3793c;
      piVar10[0x117] = 0x1c2;
      piVar10[0x3a] = (int)fVar17;
      piVar10[0x118] = 0x1c2;
      piVar10[0x39] = (int)fVar20;
      (**(code **)(*piVar10 + 0xc))();
      if ((float)local_80 < 0.6) {
        local_80 = (float *)((float)local_80 + (float)local_80);
      }
      uVar9 = FUN_006eef60();
      piVar10 = (int *)FUN_00428b20(1000,2,&local_a4,&DAT_00c7b640,0,
                                    (0.6 <= (float)local_90) * '\x02' + '\x02',uVar9);
      iVar15 = FUN_006eef60();
      local_5c = 0x3f8000003f800000;
      local_54 = 1.0;
      piVar10[0x11d] =
           (int)((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                 2.3283064e-10 * 360.0);
      fVar20 = (float)local_80 * DAT_00c37940;
      piVar10[0x39] = (int)((float)local_80 * DAT_00c3793c);
      piVar10[0x3a] = (int)fVar20;
      local_7c = 0.0;
      fStack_78 = 0.0;
      fStack_74 = 0.0;
      fStack_70 = 1.0;
      local_6c = 0.0;
      fStack_68 = 0.0;
      fStack_64 = 0.0;
      fStack_60 = 0.0;
      (**(code **)(*piVar10 + 0x3c))(&local_7c,0xffffffff,0xff,0,1);
      (**(code **)(*piVar10 + 0xc))();
      local_8c = (float *)((int)local_8c + 1);
      param_7 = local_a8;
    } while ((int)local_8c < 6);
  }
  if ((((param_3 & DAT_00c34bd0) != 0 || (DAT_00c34bd4 & param_4) != 0) ||
      ((param_5 & DAT_00c34bd8) != 0 || (DAT_00c34bdc & param_6) != 0)) && (param_7 != (float *)0x0)
     ) {
    fVar20 = param_7[10];
    if (fVar20 == 1.4013e-42) {
      if (param_7[0xb] == 4.34403e-44) {
LAB_00701def:
        pfVar7 = (float *)param_7[0xf2];
        pfVar18 = param_7;
        while (pfVar19 = pfVar7, pfVar19 != (float *)0x0) {
          pfVar18 = pfVar19;
          pfVar7 = (float *)pfVar19[0xf2];
        }
        uVar9 = FUN_006eef60();
        piVar10 = (int *)FUN_00428b20(1000,0x8d,local_98,&DAT_00c7b640,pfVar18,0,uVar9);
        fVar20 = param_2 * DAT_00c37940;
        param_2 = param_2 * DAT_00c3793c;
        piVar10[0x117] = 0x96;
        piVar10[0x118] = 0x96;
        piVar10[0x3a] = (int)((fVar20 * param_8) / 60.0);
        piVar10[0x39] = (int)((param_2 * param_8) / 60.0);
        (**(code **)(*piVar10 + 0x40))(0x40a00000);
        (**(code **)(*piVar10 + 0xc))();
      }
    }
    else if ((fVar20 == 5.60519e-45) || ((fVar20 == 2.8026e-45 && (param_7[0xb] == 5.60519e-45))))
    goto LAB_00701def;
  }
  pfVar18 = local_98;
  if (((param_3 & DAT_00c34610) != 0 || (param_4 & DAT_00c34614) != 0) ||
     ((param_5 & DAT_00c34618) != 0 || (param_6 & DAT_00c3461c) != 0)) {
    local_8c = (float *)0x0;
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      while ((local_8c = param_7, local_8c != (float *)0x0 && (local_8c[10] != 1.4013e-45))) {
        param_7 = (float *)local_8c[0xf2];
      }
    }
    local_84 = 0.0;
    do {
      pfVar7 = local_8c;
      local_a4 = (float *)*pfVar18;
      local_a0 = (float *)pfVar18[1];
      if (local_84 == 0.0) {
        fVar20 = 1.0;
      }
      else {
        iVar15 = FUN_006eef60();
        fVar20 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        local_88 = (int *)(fVar20 + fVar20);
        iVar15 = FUN_006eef60();
        local_80 = (float *)((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                             2.3283064e-10 * 70.0 + 40.0);
        piVar10 = local_88;
        FUN_0041d540();
        local_a4 = (float *)((float)piVar10 * (float)local_80 * param_8 + (float)local_a4);
        piVar10 = local_88;
        FUN_0041d520();
        local_a0 = (float *)((float)piVar10 * (float)local_80 * param_8 + (float)local_a0);
        iVar15 = FUN_006eef60();
        fVar20 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                 2.3283064e-10 * 0.5 + 0.2;
      }
      local_90 = (float *)(fVar20 * param_8);
      local_80 = local_90;
      uVar9 = FUN_006eef60();
      piVar10 = (int *)FUN_00428b20(1000,0x2e,&local_a4,&DAT_00c7b640,pfVar7,0,uVar9);
      fVar17 = (float)local_80 * 3.0 * DAT_00c37940;
      fVar20 = (float)local_80 * 3.0 * DAT_00c3793c;
      piVar10[0x117] = 0x1c2;
      piVar10[0x3a] = (int)fVar17;
      piVar10[0x118] = 0x1c2;
      piVar10[0x39] = (int)fVar20;
      (**(code **)(*piVar10 + 0xc))();
      if ((float)local_80 < 0.6) {
        local_80 = (float *)((float)local_80 + (float)local_80);
      }
      uVar9 = FUN_006eef60();
      piVar10 = (int *)FUN_00428b20(1000,2,&local_a4,&DAT_00c7b640,0,
                                    (0.6 <= (float)local_90) * '\x02' + '\x02',uVar9);
      iVar15 = FUN_006eef60();
      piVar10[0x11d] =
           (int)((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                 2.3283064e-10 * 360.0);
      fVar20 = (float)local_80 * DAT_00c37940;
      piVar10[0x39] = (int)((float)local_80 * DAT_00c3793c);
      piVar10[0x3a] = (int)fVar20;
      (**(code **)(*piVar10 + 0xc))();
      local_84 = (float)((int)local_84 + 1);
      param_7 = local_a8;
    } while ((int)local_84 < 6);
  }
  if (((param_7 == (float *)0x0) || (param_7[10] != 5.60519e-45)) || (param_7[0xb] != 2.10195e-44))
  {
    if (((param_3 & DAT_00c34620) == 0 && (DAT_00c34624 & param_4) == 0) &&
       ((param_5 & DAT_00c34628) == 0 && (DAT_00c3462c & param_6) == 0)) goto LAB_007023cf;
    if (param_7 != (float *)0x0) goto LAB_007021c5;
    local_84 = 0.0;
    local_80 = (float *)0x0;
    local_8c = (float *)0x0;
  }
  else {
LAB_007021c5:
    pfVar18 = (float *)param_7[0xf2];
    local_80 = param_7;
    while (pfVar7 = pfVar18, pfVar7 != (float *)0x0) {
      local_80 = pfVar7;
      param_7 = local_a8;
      pfVar18 = (float *)pfVar7[0xf2];
    }
    local_8c = (float *)local_80[0xd];
    local_84 = local_80[0xe];
    if (local_80[10] == 1.4013e-45) {
      local_84 = local_80[0xb];
      local_8c = (float *)0x1;
    }
  }
  if ((param_7[10] == 5.60519e-45) && (param_7[0xb] == 2.10195e-44)) {
    FUN_00703670(0xc);
  }
  uVar9 = FUN_006eef60();
  pfVar18 = (float *)FUN_00428b20(1000,1,local_98,&DAT_00c7b640,param_7,0,uVar9);
  local_7c = 1.0;
  fStack_78 = 0.0;
  fStack_74 = 0.0;
  fStack_70 = 1.0;
  local_5c = 0;
  local_54 = 0.0;
  local_6c = 0.0;
  fStack_68 = 0.0;
  fStack_64 = 0.0;
  fStack_60 = 0.0;
  local_ac = pfVar18;
  (**(code **)((int)*pfVar18 + 0x3c))(&local_7c,0xffffffff,0xff,0,1);
  piVar10 = (int *)0x0;
  pfVar18[0x117] = 5.60519e-44;
  pfVar18[0x118] = 5.60519e-44;
  local_88 = (int *)0x0;
  do {
    piVar11 = (int *)FUN_0096f310(1,local_98,(float)(int)local_88 * 90.0,0x1e,&DAT_00c7b640,pfVar18,
                                  0);
    if (piVar11[0xf2] != 0) {
      local_90 = (float *)(piVar11 + 0xf2);
      FUN_004cf210(&local_90);
    }
    piVar11[0xf2] = (int)local_80;
    if (local_80 != (float *)0x0) {
      FUN_004cdcf0(piVar11 + 0xf2);
    }
    piVar11[0xd] = (int)local_8c;
    piVar11[0xe] = (int)local_84;
    piVar11[0x138] = (int)param_8;
    FUN_0097fc10();
    if ((int *)piVar11[0x14b] != piVar10) {
      if ((int *)piVar11[0x14b] != (int *)0x0) {
        local_90 = (float *)(piVar11 + 0x14b);
        FUN_004cf210(&local_90);
      }
      piVar11[0x14b] = (int)piVar10;
      if (piVar10 != (int *)0x0) {
        FUN_004cdcf0(piVar11 + 0x14b);
      }
    }
    if ((local_80 == (float *)0x0) || (local_80[10] != 1.4013e-45)) {
      fVar20 = 8.0;
    }
    else {
      fVar20 = param_8 * 8.0;
    }
    (**(code **)(*piVar11 + 0x40))(fVar20);
    (**(code **)(*piVar11 + 0xc))();
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar11;
    }
    local_88 = (int *)((int)local_88 + 1);
    pfVar18 = local_ac;
    param_7 = local_a8;
  } while ((int)local_88 < 4);
LAB_007023cf:
  fVar20 = local_9c;
  if (((param_3 & DAT_00c347d0) != 0 || (DAT_00c347d4 & param_4) != 0) ||
     ((param_5 & DAT_00c347d8) != 0 || (DAT_00c347dc & param_6) != 0)) {
    FUN_00703670(0x14);
    *(undefined4 *)((int)fVar20 + 0x2652c) = 6;
    *(undefined4 *)((int)fVar20 + 0x26528) = 6;
    *(undefined4 *)((int)fVar20 + 0x26530) = 0x3f800000;
    FUN_00704360(local_98,0x43480000,param_7,0,0);
    uVar6 = 0;
    do {
      iVar15 = FUN_006eef60();
      local_88 = (int *)((((((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                             2.3283064e-10 +
                            (float)((double)(int)uVar6 +
                                   (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)])) - 0.5) * 360.0)
                         / 15.0) * 0.017453292);
      iVar15 = FUN_006eef60();
      local_80 = (float *)((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                           2.3283064e-10 * 5.0 + 15.0);
      piVar10 = local_88;
      FUN_0041d540();
      local_a4 = (float *)((float)piVar10 * (float)local_80);
      piVar10 = local_88;
      FUN_0041d520();
      local_a0 = (float *)((float)piVar10 * (float)local_80 * 0.85);
      uVar9 = FUN_006eef60();
      piVar10 = (int *)FUN_00428b20(1000,0x3b,local_98,&local_a4,0,0,uVar9);
      uVar12 = FUN_006eef60();
      if ((uVar12 & 1) == 0) {
        local_88 = (int *)&DAT_bf800000;
      }
      else {
        local_88 = (int *)0x3f800000;
      }
      iVar15 = FUN_006eef60();
      piVar10[0x11d] =
           (int)(((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                  2.3283064e-10 * 10.0 + 2.0) * (float)local_88);
      iVar15 = FUN_006eef60();
      fVar17 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) * 2.3283064e-10
               * 0.6 + 1.0;
      fVar20 = fVar17 * DAT_00c3793c;
      piVar10[0x3a] = (int)(fVar17 * DAT_00c37940);
      piVar10[0x39] = (int)fVar20;
      uVar12 = FUN_006eef60();
      iVar15 = uVar12 % 0x28 + 0x28;
      piVar10[0x117] = iVar15;
      piVar10[0x118] = iVar15;
      FUN_00682ed0();
      local_7c = 0.45;
      fStack_78 = 0.45;
      fStack_74 = 0.46;
      fStack_70 = 0.75;
      (**(code **)(*piVar10 + 0x3c))(&local_7c,0xffffffff,0xff,0,1);
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0xf);
    uVar9 = FUN_006eef60();
    pfVar18 = local_a8;
    piVar10 = (int *)FUN_00428b20(1000,0x10,local_98,&DAT_00c7b640,local_a8,1,uVar9);
    fVar20 = DAT_00c37940 * 2.0;
    piVar10[0x39] = (int)(DAT_00c3793c * 2.0);
    piVar10[0x3a] = (int)fVar20;
    bVar4 = FUN_006eef60();
    *(byte *)(piVar10 + 0x52) = ~bVar4 & 1;
    (**(code **)(*piVar10 + 0xc))();
    iVar15 = *(int *)((int)local_9c + 0x18300);
    iVar14 = (int)((*local_98 - 40.0) / 40.0 + 0.5);
    iVar13 = (int)((local_98[1] - 120.0) / 40.0 + 0.5);
    if ((((iVar14 < 0) || (*(int *)(iVar15 + 0xc) <= iVar14)) || (iVar13 < 0)) ||
       (*(int *)(iVar15 + 0x10) <= iVar13)) {
      local_84 = -NAN;
    }
    else {
      local_84 = (float)(*(int *)(iVar15 + 0xc) * iVar13 + iVar14);
    }
    local_94 = (int *)iVar15;
    cVar5 = FUN_00822820(local_84,0);
    if ((cVar5 != '\0') &&
       (((local_90 = (float *)FUN_006eef60(), -1 < (int)local_84 && ((int)local_84 < 0x1c0)) ||
        ((FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n"), -1 < (int)local_84 &&
         ((int)local_84 < 0x1c0)))))) {
      if ((*(int *)(iVar15 + 0x76c + (int)local_84 * 4) < 0x385) &&
         (local_88 = (int *)FUN_0070b2e0(), local_88 != (int *)0x0)) {
        puVar1 = *(undefined4 **)(iVar15 + 0x24 + (int)local_84 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        *(int **)(iVar15 + 0x24 + (int)local_84 * 4) = local_88;
        local_88[5] = (int)local_90;
        local_88[2] = 0;
        local_88[6] = 0;
        local_88[0xf] = 0;
        (**(code **)(*local_88 + 0x20))();
        iVar13 = DAT_00c71678;
        local_88[4] = local_88[4] + 1;
        *(undefined1 *)(local_88 + 7) = 1;
        local_88[10] = *(int *)(iVar13 + 0x264f8);
      }
      piVar10 = *(int **)(iVar15 + 0x24 + (int)local_84 * 4);
      if ((piVar10 != (int *)0x0) && (piVar10[1] == 7)) {
        (**(code **)(*piVar10 + 4))();
      }
    }
    local_b4 = (float)((int)local_84 / *(int *)(iVar15 + 0xc));
    local_e0 = (int)local_84 % *(int *)(iVar15 + 0xc);
    local_8c = (float *)0x1;
    do {
      local_90 = (float *)0x4;
      local_ac = (float *)0xffffffff;
      local_cc = 0;
      do {
        local_c0 = (int)local_ac * (int)local_8c + local_e0;
        local_c4 = local_cc * (int)local_8c + (int)local_b4;
        local_c8 = (int)local_8c;
        local_a0 = (float *)local_cc;
        do {
          if ((((local_c0 < 0) || (*(int *)((int)local_94 + 0xc) <= local_c0)) || (local_c4 < 0)) ||
             (*(int *)((int)local_94 + 0x10) <= local_c4)) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = *(int *)((int)local_94 + 0xc) * local_c4 + local_c0;
          }
          cVar5 = FUN_00822820(uVar6,0);
          if (cVar5 != '\0') {
            if (((uVar6 < 0x1c0) &&
                (piVar10 = *(int **)((int)local_94 + 0x24 + uVar6 * 4), piVar10 != (int *)0x0)) &&
               (piVar10[0xf] != 0)) {
              local_b0 = *(code **)(*piVar10 + 0x14);
              if (pfVar18 == (float *)0x0) {
                fStack_4c = 0.0;
                fStack_48 = 0.0;
                fStack_44 = 0.0;
                local_40 = 0.0;
                fStack_3c = DAT_00c7b640;
                fStack_38 = DAT_00c7b644;
                fStack_34 = DAT_00c7b640;
                local_30 = DAT_00c7b644;
LAB_00702995:
                local_9c = 0.0;
                if (pfVar18 != (float *)0x0) goto LAB_007029a3;
                local_9c = 0.0;
LAB_007029c6:
                local_88 = (int *)0x0;
                if (pfVar18 != (float *)0x0) goto LAB_007029d1;
LAB_007029ea:
                uVar12 = 0;
              }
              else {
                fStack_4c = pfVar18[10];
                fStack_3c = pfVar18[0xcf];
                fStack_38 = pfVar18[0xd0];
                fStack_48 = pfVar18[0xb];
                fStack_44 = pfVar18[0xd];
                local_40 = pfVar18[0xe];
                fStack_34 = pfVar18[0xd8];
                local_30 = pfVar18[0xd9];
                if (((uint)pfVar18[0x5a] & 0x100) == 0) goto LAB_00702995;
                local_9c = 1.4013e-45;
LAB_007029a3:
                if (((uint)pfVar18[0x5a] & 0x20000000) == 0) goto LAB_007029c6;
                local_88 = (int *)0x2;
LAB_007029d1:
                if (((uint)pfVar18[0x5b] & 0x400000) == 0) goto LAB_007029ea;
                uVar12 = 4;
              }
              local_2c = uVar12 | (uint)local_88 | (uint)local_9c;
              local_28 = pfVar18;
              (*local_b0)(1,&fStack_4c);
            }
            local_b0 = (code *)FUN_006eef60();
            if (((-1 < (int)uVar6) && ((int)uVar6 < 0x1c0)) ||
               ((FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n"), -1 < (int)uVar6 &&
                ((int)uVar6 < 0x1c0)))) {
              if ((*(int *)((int)local_94 + 0x76c + uVar6 * 4) < 0x385) &&
                 (local_88 = (int *)FUN_0070b2e0(), local_88 != (int *)0x0)) {
                puVar1 = *(undefined4 **)((int)local_94 + 0x24 + uVar6 * 4);
                if (puVar1 != (undefined4 *)0x0) {
                  (**(code **)*puVar1)(1);
                }
                *(int **)((int)local_94 + 0x24 + uVar6 * 4) = local_88;
                local_88[5] = (int)local_b0;
                local_88[2] = 0;
                local_88[6] = 0;
                local_88[0xf] = 0;
                (**(code **)(*local_88 + 0x20))();
                iVar15 = DAT_00c71678;
                local_88[4] = local_88[4] + 1;
                *(undefined1 *)(local_88 + 7) = 1;
                local_88[10] = *(int *)(iVar15 + 0x264f8);
              }
              piVar10 = *(int **)((int)local_94 + 0x24 + uVar6 * 4);
              if ((piVar10 != (int *)0x0) && (piVar10[1] == 7)) {
                (**(code **)(*piVar10 + 4))();
                local_bc = (float)((int)uVar6 % *(int *)((int)local_94 + 0xc)) * 40.0 + 40.0;
                local_b0 = (code *)((float)((int)uVar6 / *(int *)((int)local_94 + 0xc)) * 40.0 +
                                   120.0);
                local_9c = local_bc - *local_98;
                local_80 = (float *)((float)local_b0 - local_98[1]);
                fVar20 = local_9c * local_9c + (float)local_80 * (float)local_80;
                FUN_00435a50();
                if (0.0 < fVar20) {
                  local_9c = local_9c * (1.0 / fVar20);
                  local_80 = (float *)((float)local_80 * (1.0 / fVar20));
                }
                iVar15 = 5;
                do {
                  uVar9 = FUN_006eef60();
                  iVar13 = FUN_006eef60();
                  fVar20 = ((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                            2.3283064e-10 * 60.0 - 30.0) * 0.017453292;
                  local_88 = (int *)fVar20;
                  FUN_0041d540();
                  local_84 = fVar20;
                  FUN_0041d520();
                  iVar13 = FUN_006eef60();
                  local_ec = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                             2.3283064e-10 * 6.0 + 6.0;
                  local_f0 = (local_84 * local_9c - (float)local_88 * (float)local_80) * local_ec;
                  local_ec = ((float)local_88 * local_9c + local_84 * (float)local_80) * local_ec;
                  iVar13 = FUN_006eef60();
                  fVar20 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                  local_88 = (int *)(fVar20 + fVar20);
                  iVar13 = FUN_006eef60();
                  local_84 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                             2.3283064e-10 * 20.0;
                  piVar10 = local_88;
                  FUN_0041d540();
                  local_dc = (float)piVar10 * local_84 + local_bc;
                  piVar10 = local_88;
                  FUN_0041d520();
                  local_d8 = (float)piVar10 * local_84 + (float)local_b0;
                  iVar13 = FUN_00428b20(1000,4,&local_dc,&local_f0,0,0x20000,uVar9);
                  iVar14 = FUN_006eef60();
                  pfVar18 = local_a8;
                  *(float *)(iVar13 + 0x414) =
                       -5.0 - (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                              2.3283064e-10 * 20.0;
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
                local_84 = 2.8026e-45;
                do {
                  iVar15 = FUN_006eef60();
                  fVar20 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                  local_88 = (int *)(fVar20 + fVar20);
                  iVar15 = FUN_006eef60();
                  local_80 = (float *)((float)((double)iVar15 +
                                              (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                                      2.3283064e-10);
                  piVar10 = local_88;
                  FUN_0041d540();
                  local_e8 = (float)piVar10 * (float)local_80 * 25.0 + local_bc;
                  piVar10 = local_88;
                  local_9c = local_e8;
                  FUN_0041d520();
                  local_9c = local_9c - *local_98;
                  local_e4 = (float)piVar10 * (float)local_80 * 25.0 + (float)local_b0;
                  local_80 = (float *)(local_e4 - local_98[1]);
                  iVar15 = FUN_006eef60();
                  local_88 = (int *)((float)((double)iVar15 +
                                            (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                                     2.3283064e-10 * 3.0 + 12.0);
                  fVar20 = local_9c * local_9c + (float)local_80 * (float)local_80;
                  FUN_00435a50();
                  if (fVar20 <= 0.0) {
                    local_d4 = local_9c;
                    local_d0 = local_80;
                  }
                  else {
                    local_d4 = local_9c * ((float)local_88 / fVar20);
                    local_d0 = (float *)((float)local_80 * ((float)local_88 / fVar20));
                  }
                  if ((pfVar18 == (float *)0x0) ||
                     ((pfVar18[10] != 1.4013e-45 && (pfVar18[0xd] != 1.4013e-45)))) {
                    uVar9 = FUN_006eef60();
                    piVar10 = (int *)FUN_00428b20(9,9,&local_e8,&local_d4,pfVar18[0xf2],0,uVar9);
                    iVar15 = FUN_006eef60();
                    piVar10[0x108] =
                         (int)((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)])
                               * 2.3283064e-10 * 0.1 + 0.7);
                  }
                  else {
                    uVar9 = FUN_006eef60();
                    piVar10 = (int *)FUN_00428b20(2,0x2a,&local_e8,&local_d4,pfVar18[0xf2],0,uVar9);
                    iVar15 = FUN_006eef60();
                    fVar20 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                             2.3283064e-10 * 0.1 + 0.7;
                    if (fVar20 <= 0.01) {
                      fVar20 = 0.01;
                    }
                    piVar10[0x109] = (int)fVar20;
                    piVar10[0x108] = (int)fVar20;
                    FUN_00677780();
                    (**(code **)(*piVar10 + 0x40))(0x41700000);
                  }
                  (**(code **)(*piVar10 + 0xc))();
                  local_84 = (float)((int)local_84 + -1);
                } while (local_84 != 0.0);
              }
            }
          }
          iVar15 = (int)local_ac;
          local_c0 = local_c0 - (local_cc + (int)local_ac);
          local_c4 = local_c4 + ((int)local_ac - local_cc);
          local_c8 = local_c8 + -1;
        } while (local_c8 != 0);
        local_cc = (int)local_ac;
        local_ac = (float *)-(int)local_a0;
        local_90 = (float *)((int)local_90 + -1);
      } while (local_90 != (float *)0x0);
      local_8c = (float *)((int)local_8c + 1);
    } while ((int)local_8c < 3);
    uVar9 = FUN_006eef60();
    iVar15 = FUN_00428b20(1000,0x77,&DAT_00c7b640,&DAT_00c7b640,0,0,uVar9);
    *(code **)(iVar15 + 0x420) = FUN_00703140;
    *(undefined4 *)(iVar15 + 0x424) = 0x1e;
    *(undefined4 *)(iVar15 + 0x428) = 0;
  }
  ExceptionList = local_1c;
  return;
}

