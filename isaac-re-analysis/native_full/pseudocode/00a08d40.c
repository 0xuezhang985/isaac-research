/* Static decompiler output; not original source. Address 0x00a08d40 */

void FUN_00a08d40(float *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  float *extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  uint *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  TypeDescriptor *pTVar20;
  TypeDescriptor *pTVar21;
  undefined4 uVar22;
  short local_88 [14];
  char local_6b;
  char local_6a;
  ushort local_68;
  undefined1 local_64 [16];
  char local_54 [4];
  int local_50;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float *local_38;
  float *local_34;
  float *local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1089d;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = (float)param_3;
  local_30 = param_2;
  local_2c = in_ECX;
  FUN_009f3540(param_1,param_2,param_3);
  iVar7 = *(int *)(in_ECX + 4);
  param_2 = (float *)iVar7;
  if (iVar7 == 0) {
LAB_00a08dcb:
    iVar10 = 0;
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0x28) == 1)) goto LAB_00a08dde;
LAB_00a08da6:
    param_2 = (float *)0x0;
    if ((iVar7 == 0) || (*(int *)(iVar7 + 0x28) != 3)) goto LAB_00a08dde;
    local_14 = *(uint *)(in_ECX + 0x34) >> 0x1f;
    param_2 = (float *)0x0;
    iVar12 = iVar7;
LAB_00a08e26:
    if (*(int *)(iVar7 + 0x410) == 0) goto LAB_00a08e3a;
    local_24 = *(float *)(*(int *)(iVar7 + 0x410) + 0x140c);
  }
  else {
    iVar10 = iVar7;
    if (*(int *)(iVar7 + 0x28) != 1) {
      if (*(int *)(iVar7 + 0x28) != 3) goto LAB_00a08dcb;
      iVar10 = *(int *)(iVar7 + 0x410);
      goto LAB_00a08da6;
    }
LAB_00a08dde:
    local_14 = *(uint *)(in_ECX + 0x34) >> 0x1f;
    iVar12 = 0;
    bVar2 = (byte)(*(uint *)(in_ECX + 0x34) >> 0x1f);
    param_3 = (float *)CONCAT13(bVar2,param_3._0_3_);
    if (iVar7 != 0) {
      local_14 = CONCAT31((int3)((uint)iVar10 >> 8),bVar2);
      if (*(int *)(iVar7 + 0x28) == 1) {
        local_14 = (uint)bVar2;
        local_24 = *(float *)(iVar7 + 0x140c);
        goto LAB_00a08e3c;
      }
      if (*(int *)(iVar7 + 0x28) == 3) goto LAB_00a08e26;
    }
LAB_00a08e3a:
    local_24 = 0.0;
  }
LAB_00a08e3c:
  if (((((char)local_14 == '\0') && (local_24 != 0.0)) && (iVar10 != 0)) &&
     (cVar3 = FUN_007706e0(0x18a,0), cVar3 != '\0')) {
    pfVar16 = (float *)0x1;
  }
  else {
    pfVar16 = (float *)0x0;
  }
  iVar7 = *(int *)(in_ECX + 0x44);
  local_38 = (float *)(in_ECX + 0x44);
  param_3 = (float *)CONCAT13((char)pfVar16,param_3._0_3_);
  if (iVar7 != 0) {
    if ((char)pfVar16 == '\0') {
      fVar17 = *param_1;
      local_18 = param_1[1];
      fVar14 = fVar17 * fVar17 + local_18 * local_18;
      param_1 = (float *)fVar17;
      if ((1.0 < fVar14) && (FUN_00435a50(uVar5), pfVar16 = extraout_ECX, 0.0 < fVar14)) {
        param_1 = (float *)(fVar17 * (1.0 / fVar14));
        local_18 = local_18 * (1.0 / fVar14);
      }
      fVar17 = local_18;
      if (((iVar10 != 0) &&
          (cVar3 = FUN_007706e0(0x166,0), pfVar16 = extraout_ECX_00, fVar17 = local_18,
          cVar3 != '\0')) &&
         (cVar3 = FUN_007706e0(0xf5,0), pfVar16 = extraout_ECX_01, fVar17 = local_18, cVar3 == '\0')
         ) {
        fVar17 = 0.7853982;
        FUN_0041d540();
        fVar14 = 0.7853982;
        local_20 = fVar17;
        FUN_0041d520();
        fVar17 = (float)param_1 * fVar14;
        param_1 = (float *)((float)param_1 * local_20 - local_18 * fVar14);
        pfVar16 = extraout_ECX_02;
        fVar17 = local_18 * local_20 + fVar17;
      }
      iVar7 = *(int *)(in_ECX + 0x44);
      *(float *)(iVar7 + 0x360) =
           (float)param_1 * 8.0 * *(float *)(iVar7 + 0x39c) + *(float *)(iVar7 + 0x360);
      *(float *)(iVar7 + 0x364) =
           fVar17 * 8.0 * *(float *)(iVar7 + 0x39c) + *(float *)(iVar7 + 0x364);
    }
    else {
      pfVar16 = (float *)(iVar7 + 0x33c);
      fVar17 = *(float *)((int)local_24 + 0x33c);
      fVar14 = *(float *)((int)local_24 + 0x340);
      if (iVar12 != 0) {
        fVar14 = (fVar14 + *(float *)(iVar12 + 0x340)) -
                 *(float *)(*(int *)(iVar12 + 0x410) + 0x340);
        fVar17 = (fVar17 + *(float *)(iVar12 + 0x33c)) -
                 *(float *)(*(int *)(iVar12 + 0x410) + 0x33c);
      }
      *pfVar16 = fVar17;
      *(float *)(iVar7 + 0x340) = fVar14;
    }
  }
  if (local_1c._0_1_ != '\0') {
    ExceptionList = local_10;
    return;
  }
  FUN_009f41c0(local_88,pfVar16);
  uVar6 = extraout_ECX_03;
  sVar4 = local_88[0];
  if (((char)local_14 != '\0') &&
     (cVar3 = FUN_007706e0(0x164,0), uVar6 = extraout_ECX_04, sVar4 = local_88[0], cVar3 != '\0')) {
    sVar4 = local_88[0] * 2;
  }
  if (((char)local_30 != '\0') || (param_3._3_1_ != '\0')) {
    cVar3 = FUN_009f56c0(10,uVar6);
    if (((*(int *)(in_ECX + 0x44) == 0) ||
        ((cVar3 != '\0' && (*(char *)(*(int *)(in_ECX + 0x44) + 0x173) != '\0')))) &&
       ((*(float *)(in_ECX + 0xc) <= 0.0 && *(float *)(in_ECX + 0xc) != 0.0 ||
        ((char)local_14 != '\0')))) {
      local_20 = (float)((sVar4 * 5 + 0x14) * 2);
      iVar7 = *(int *)(in_ECX + 4);
      if (iVar7 == 0) {
        local_44 = DAT_00c7b640;
        local_40 = DAT_00c7b644;
      }
      else {
        local_44 = *(undefined4 *)(iVar7 + 0x33c);
        local_40 = *(undefined4 *)(iVar7 + 0x340);
      }
      local_18 = DAT_00c3793c;
      local_1c = DAT_00c37940;
      if (iVar12 != 0) {
        local_18 = DAT_00c3793c * 0.8;
        local_1c = DAT_00c37940 * 0.8;
      }
      if (param_3._3_1_ != '\0') {
        local_44 = *(undefined4 *)((int)local_24 + 0x33c);
        local_40 = *(undefined4 *)((int)local_24 + 0x340);
      }
      uVar6 = FUN_006eef60();
      fVar17 = (float)FUN_00428b20(1000,0x1e,&local_44,&DAT_00c7b640,*(undefined4 *)(in_ECX + 4),0,
                                   uVar6);
      *(float *)((int)fVar17 + 0xe4) = local_18;
      *(int *)((int)fVar17 + 0x450) = (int)sVar4;
      *(float *)((int)fVar17 + 0x45c) = local_20;
      *(float *)((int)fVar17 + 0x460) = local_20;
      *(float *)((int)fVar17 + 0xe8) = local_1c;
      if ((param_3._3_1_ != '\0') && (iVar12 == 0)) {
        *(undefined1 *)((int)fVar17 + 0x171) = 0;
      }
      pfVar16 = (float *)(in_ECX + 0x44);
      local_24 = fVar17;
      if (*(float *)(in_ECX + 0x44) != fVar17) {
        if (*(float *)(in_ECX + 0x44) != 0.0) {
          param_3 = pfVar16;
          FUN_004cf210(&param_3);
        }
        *pfVar16 = fVar17;
        FUN_004cdcf0(pfVar16);
      }
      if (local_6b != '\0') {
        uVar6 = FUN_006eef60();
        uVar22 = 0;
        pTVar21 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        pTVar20 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar6 = FUN_00428b20(1000,0x1e,&local_44,&DAT_00c7b640,*(undefined4 *)(in_ECX + 4),0,uVar6);
        iVar7 = __RTDynamicCast(uVar6,uVar19,pTVar20,pTVar21,uVar22);
        if (*(int *)(iVar7 + 0x3bc) != 0) {
          param_3 = (float *)(iVar7 + 0x3bc);
          FUN_004cf210(&param_3);
        }
        *(float *)(iVar7 + 0x3bc) = fVar17;
        FUN_004cdcf0((float *)(iVar7 + 0x3bc));
        *(float *)(iVar7 + 0x45c) = local_20;
        *(float *)(iVar7 + 0x460) = local_20;
        *(float *)(iVar7 + 0xe4) = local_18;
        *(float *)(iVar7 + 0xe8) = local_1c;
        *(int *)(iVar7 + 0x450) = (int)sVar4;
        *(undefined4 *)(iVar7 + 0x30) = 1;
      }
      if (local_6a != '\0') {
        param_3 = (float *)0x2;
        do {
          uVar6 = FUN_006eef60();
          uVar22 = 0;
          pTVar21 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          pTVar20 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar19 = 0;
          uVar6 = FUN_00428b20(1000,0x1e,&local_44,&DAT_00c7b640,*(undefined4 *)(in_ECX + 4),0,uVar6
                              );
          iVar7 = __RTDynamicCast(uVar6,uVar19,pTVar20,pTVar21,uVar22);
          pfVar16 = (float *)(iVar7 + 0x3bc);
          if (*(int *)(iVar7 + 0x3bc) != 0) {
            local_30 = pfVar16;
            FUN_004cf210(&local_30);
          }
          fVar17 = local_24;
          *pfVar16 = local_24;
          FUN_004cdcf0(pfVar16);
          *(float *)(iVar7 + 0x45c) = local_20;
          *(float *)(iVar7 + 0x460) = local_20;
          *(int *)(iVar7 + 0x450) = (int)sVar4;
          *(float **)(iVar7 + 0x30) = param_3;
          param_3 = (float *)((int)param_3 + 1);
          *(float *)(iVar7 + 0xe4) = local_18;
          *(float *)(iVar7 + 0xe8) = local_1c;
        } while ((int)param_3 < 4);
      }
      param_3 = (float *)(uint)local_68;
      while (param_3 != (float *)0x0) {
        uVar6 = FUN_006eef60();
        uVar22 = 0;
        pTVar21 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        pTVar20 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar6 = FUN_00428b20(1000,0x1e,&local_44,&DAT_00c7b640,*(undefined4 *)(in_ECX + 4),0,uVar6);
        local_24 = (float)__RTDynamicCast(uVar6,uVar19,pTVar20,pTVar21,uVar22);
        pfVar16 = (float *)((int)local_24 + 0x3bc);
        if (*(int *)((int)local_24 + 0x3bc) != 0) {
          local_30 = pfVar16;
          FUN_004cf210(&local_30);
        }
        *pfVar16 = fVar17;
        FUN_004cdcf0(pfVar16);
        fVar14 = local_24;
        *(float *)((int)local_24 + 0x45c) = local_20;
        *(float *)((int)local_24 + 0x460) = local_20;
        *(float *)((int)local_24 + 0xe4) = local_18;
        *(float *)((int)local_24 + 0xe8) = local_1c;
        *(int *)((int)local_24 + 0x450) = (int)sVar4;
        *(undefined4 *)((int)local_24 + 0x30) = 4;
        iVar7 = FUN_006eef60();
        fVar15 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        pfVar16 = (float *)(fVar15 + fVar15);
        local_30 = pfVar16;
        FUN_0041d520();
        local_34 = pfVar16;
        iVar7 = FUN_006eef60();
        local_24 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 80.0 + 10.0;
        pfVar16 = local_30;
        FUN_0041d540();
        param_3 = (float *)((int)param_3 - 1);
        *(float *)((int)fVar14 + 0x34c) = (float)pfVar16 * local_24;
        *(float *)((int)fVar14 + 0x350) = local_24 * (float)local_34;
      }
      *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x10);
      param_3 = (float *)0x0;
    }
  }
  piVar11 = (int *)(in_ECX + 0x44);
  if (*piVar11 == 0) goto LAB_00a09959;
  FUN_009f3d00(local_64);
  piVar8 = (int *)FUN_00417170(&DAT_00c34b20);
  if ((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) {
    local_44 = *(undefined4 *)(*piVar11 + 0x33c);
    local_40 = *(undefined4 *)(*piVar11 + 0x340);
    FUN_00705b90(&local_44,0,0);
    FUN_0041af60(local_54,1000,0x1e,0xffffffff,0,0);
    iVar7 = local_50;
    uVar5 = 0;
    local_8 = 0;
    if (local_48 != 0) {
      do {
        iVar10 = *(int *)(iVar7 + uVar5 * 4);
        if (*(int *)(iVar10 + 0x3bc) == *piVar11) {
          local_44 = *(undefined4 *)(iVar10 + 0x33c);
          local_40 = *(undefined4 *)(iVar10 + 0x340);
          FUN_00705b90(&local_44,0,0);
        }
        uVar5 = uVar5 + 1;
        in_ECX = local_2c;
      } while (uVar5 < local_48);
    }
    local_8 = 0xffffffff;
    if (local_54[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar9 = &DAT_00c7f618;
      }
      else {
        puVar9 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_50 != 0) {
        uVar1 = *(uint *)(local_50 + -4);
        uVar5 = *puVar9;
        *puVar9 = *puVar9 - uVar1;
        puVar9[1] = puVar9[1] - (uint)(uVar5 < uVar1);
        free((uint *)(local_50 + -4));
      }
      local_8 = 0xffffffff;
    }
  }
  piVar8 = (int *)FUN_00417170(&DAT_00c34ba0);
  if ((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) {
    local_44 = *(undefined4 *)(*piVar11 + 0x33c);
    local_40 = *(undefined4 *)(*piVar11 + 0x340);
    FUN_0041a790(local_54,&local_44,8);
    fVar17 = 999999.0;
    uVar5 = 0;
    param_1 = (float *)0x0;
    if (local_48 != 0) {
      param_3 = *(float **)(DAT_00c71678 + 0x26614);
      do {
        iVar7 = *(int *)(local_50 + uVar5 * 4);
        if (((int)param_3 < 2) || (*(int *)(iVar7 + 0x28) != 1)) {
          iVar10 = *(int *)(iVar7 + 0x28);
          if ((iVar10 - 10U < 0x3de) &&
             (((iVar10 != 0x21 && (iVar10 != 0x11)) && (iVar10 != 0x124)))) {
            if (iVar10 == 0x375) {
              bVar13 = *(int *)(iVar7 + 0x2c) == 10;
            }
            else {
              if ((iVar10 == 0x3c0) || (iVar10 == 0x3c5)) goto LAB_00a0972d;
              bVar13 = iVar10 == 0xf5;
            }
            if (!bVar13) goto LAB_00a096e7;
          }
LAB_00a0972d:
          fVar14 = *local_38;
        }
        else {
LAB_00a096e7:
          if (*(char *)(iVar7 + 0x173) != '\0') goto LAB_00a0972d;
          fVar14 = *local_38;
          fVar18 = *(float *)((int)fVar14 + 0x340) - *(float *)(iVar7 + 0x340);
          fVar15 = *(float *)((int)fVar14 + 0x33c) - *(float *)(iVar7 + 0x33c);
          fVar15 = fVar18 * fVar18 + fVar15 * fVar15;
          if (fVar15 < fVar17) {
            fVar17 = fVar15;
            param_1 = (float *)iVar7;
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_48);
      in_ECX = local_2c;
      if (param_1 != (float *)0x0) {
        param_3 = (float *)(*(float *)((int)param_1 + 0x340) - *(float *)((int)fVar14 + 0x340));
        fVar15 = *(float *)((int)param_1 + 0x33c) - *(float *)((int)fVar14 + 0x33c);
        fVar17 = (float)param_3 * (float)param_3 + fVar15 * fVar15;
        FUN_00435a50();
        pfVar16 = param_3;
        if (0.0 < fVar17) {
          fVar15 = fVar15 * (1.0 / fVar17);
          pfVar16 = (float *)((float)param_3 * (1.0 / fVar17));
        }
        fVar17 = *(float *)((int)fVar14 + 0x36c);
        if (fVar17 != 0.0) {
          *(float *)((int)fVar14 + 0x364) =
               (*(float *)((int)fVar14 + 0x39c) * (float)pfVar16) / fVar17 +
               *(float *)((int)fVar14 + 0x364);
          *(float *)((int)fVar14 + 0x360) =
               (*(float *)((int)fVar14 + 0x39c) * fVar15) / fVar17 + *(float *)((int)fVar14 + 0x360)
          ;
        }
      }
    }
    if (local_54[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar9 = &DAT_00c7f618;
      }
      else {
        puVar9 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_50 != 0) {
        uVar1 = *(uint *)(local_50 + -4);
        uVar5 = *puVar9;
        *puVar9 = *puVar9 - uVar1;
        puVar9[1] = puVar9[1] - (uint)(uVar5 < uVar1);
        free((uint *)(local_50 + -4));
      }
      local_8 = 0xffffffff;
    }
    piVar11 = (int *)(in_ECX + 0x44);
  }
  if ((*(int *)(in_ECX + 4) == 0) || (iVar7 = FUN_006ac760(), iVar7 == 0)) goto LAB_00a09959;
  iVar7 = *piVar11;
  if (iVar7 == 0) {
LAB_00a098fd:
    iVar7 = FUN_006eef60();
    fVar14 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar14 = fVar14 + fVar14;
    fVar17 = fVar14;
    FUN_0041d540();
    local_28 = fVar17;
    FUN_0041d520();
    pfVar16 = &local_28;
    local_24 = fVar14;
  }
  else {
    fVar17 = *(float *)(*(int *)(in_ECX + 4) + 0x33c);
    fVar14 = *(float *)(*(int *)(in_ECX + 4) + 0x340);
    if ((*(float *)(iVar7 + 0x33c) == fVar17) && (*(float *)(iVar7 + 0x340) == fVar14))
    goto LAB_00a098fd;
    param_3 = (float *)(*(float *)(iVar7 + 0x340) - fVar14);
    fVar17 = *(float *)(iVar7 + 0x33c) - fVar17;
    fVar14 = (float)param_3 * (float)param_3 + fVar17 * fVar17;
    local_3c = fVar17;
    local_38 = param_3;
    FUN_00435a50();
    if (0.0 < fVar14) {
      local_38 = (float *)((1.0 / fVar14) * (float)param_3);
      local_3c = (1.0 / fVar14) * fVar17;
    }
    pfVar16 = &local_3c;
  }
  FUN_009f7930(pfVar16,1);
LAB_00a09959:
  if ((*piVar11 != 0) && (*(char *)(*piVar11 + 0x173) != '\0')) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x10);
    if (((char)local_14 != '\0') && (param_2 != (float *)0x0)) {
      FUN_007c36b0();
    }
  }
  ExceptionList = local_10;
  return;
}

