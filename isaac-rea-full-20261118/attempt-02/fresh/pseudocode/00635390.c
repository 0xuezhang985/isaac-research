/* Static decompiler output; not original source. Address 0x00635390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00635390(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  byte **ppbVar8;
  int in_ECX;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  byte *pbVar17;
  byte *pbVar18;
  double dVar19;
  undefined4 uVar20;
  TypeDescriptor *pTVar21;
  undefined8 uVar22;
  float local_b8;
  float local_b4;
  byte *local_b0;
  byte *local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  int iStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  byte *local_74;
  byte *local_70;
  byte *local_6c;
  undefined1 local_68 [8];
  float local_60;
  float local_5c;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  uint local_44;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6fc5;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(float *)(in_ECX + 0x334) == DAT_00c7b640) && (*(float *)(in_ECX + 0x338) == DAT_00c7b644))
  {
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
  }
  *(float *)(in_ECX + 0x33c) = *(float *)(in_ECX + 0x334);
  iVar5 = DAT_00c71678;
  *(float *)(in_ECX + 0x340) = *(float *)(in_ECX + 0x338);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.5;
  iVar5 = *(int *)(iVar5 + 0x18300);
  iVar3 = (int)((*(float *)(in_ECX + 0x338) - 120.0) / 40.0 + 0.5);
  iVar10 = (int)((*(float *)(in_ECX + 0x334) - 40.0) / 40.0 + 0.5);
  if (((((-1 < iVar10) && (iVar10 < *(int *)(iVar5 + 0xc))) && (-1 < iVar3)) &&
      ((iVar3 < *(int *)(iVar5 + 0x10) &&
       (uVar4 = iVar3 * *(int *)(iVar5 + 0xc) + iVar10, uVar4 < 0x1c0)))) &&
     (*(int *)(iVar5 + 0x76c + uVar4 * 4) < 0x3b7)) {
    *(undefined4 *)(iVar5 + 0x76c + uVar4 * 4) = 700;
  }
  if (*(int *)(in_ECX + 0x30) == 0) {
    cVar2 = FUN_007706e0(0x57,0);
    if (cVar2 == '\0') {
      cVar2 = FUN_007706e0(0x37,0);
      pcVar9 = "MomsEye Appear";
      if (cVar2 == '\0') {
        pcVar9 = "Appear";
      }
    }
    else {
      pcVar9 = "Loki Appear";
    }
    FUN_0040a380(pcVar9,0);
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
      ExceptionList = local_10;
      return;
    }
    *(undefined4 *)(in_ECX + 0x30) = 1;
    ExceptionList = local_10;
    return;
  }
  iVar5 = FUN_006ac760(local_14);
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_00781b90(&local_a8,1);
  local_84 = *(int *)(*(int *)(in_ECX + 0x410) + 0x13e0);
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x13f6) != '\0') {
    fVar16 = (float)*(int *)(in_ECX + 0xd88) * 45.0;
    if (360.0 < ABS(fVar16)) {
      FUN_00499d20();
    }
    if (fVar16 <= 180.0) {
      if (fVar16 < -180.0) {
        fVar16 = fVar16 + 360.0;
      }
    }
    else {
      fVar16 = fVar16 - 360.0;
    }
    pbVar17 = (byte *)(fVar16 * 0.017453292);
    local_48 = pbVar17;
    FUN_0041d520();
    local_80 = (float)(((short)local_a8 * 5 + 0x14) * 2);
    local_6c = pbVar17;
    uVar6 = FUN_006eef60();
    iVar5 = FUN_006eef60();
    local_58 = (byte *)((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                        2.3283064e-10 * 10.0 + 5.0);
    pbVar17 = local_48;
    FUN_0041d540();
    uVar22 = 0xc5d5ac;
    pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar20 = 0;
    local_60 = (float)pbVar17 * (float)local_58;
    local_5c = (float)local_58 * (float)local_6c;
    uVar6 = FUN_00428b20(1000,0x1e,in_ECX + 0x33c,&local_60,in_ECX,0,uVar6);
    local_58 = (byte *)__RTDynamicCast(uVar6,uVar20,pTVar21,uVar22);
    *(int *)(local_58 + 0x450) = (int)(short)local_a8;
    *(float *)(local_58 + 0x45c) = local_80;
    *(float *)(local_58 + 0x460) = local_80;
    local_48 = local_58 + 0x3bc;
    if (*(int *)local_48 != 0) {
      local_6c = local_48;
      FUN_004cf210();
    }
    *(int *)local_48 = in_ECX;
    FUN_004cdcf0();
    cVar2 = FUN_007706e0(0x37,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_007706e0(0x57,0), cVar2 != '\0')) {
      uVar6 = FUN_006eef60();
      uVar22 = 0xc5d5ac;
      pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar20 = 0;
      uVar6 = FUN_00428b20(1000,0x1e,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6);
      local_54 = (byte *)__RTDynamicCast(uVar6,uVar20,pTVar21,uVar22);
      local_48 = local_54 + 0x3bc;
      if (*(int *)(local_54 + 0x3bc) != 0) {
        local_6c = local_48;
        FUN_004cf210();
      }
      *(byte **)local_48 = local_58;
      FUN_004cdcf0();
      *(int *)(local_54 + 0x450) = (int)(short)local_a8;
      *(float *)(local_54 + 0x45c) = local_80;
      *(float *)(local_54 + 0x460) = local_80;
      local_54[0x30] = 1;
      local_54[0x31] = 0;
      local_54[0x32] = 0;
      local_54[0x33] = 0;
      cVar2 = FUN_007706e0(0x57,0);
      if (cVar2 != '\0') {
        local_48 = (byte *)0x2;
        do {
          uVar6 = FUN_006eef60();
          uVar22 = 0xc5d5ac;
          pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar20 = 0;
          uVar6 = FUN_00428b20(1000,0x1e,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6);
          iVar5 = __RTDynamicCast(uVar6,uVar20,pTVar21,uVar22);
          if (*(int *)(iVar5 + 0x3bc) != 0) {
            local_54 = (byte *)(iVar5 + 0x3bc);
            FUN_004cf210();
          }
          *(byte **)(iVar5 + 0x3bc) = local_58;
          FUN_004cdcf0();
          *(int *)(iVar5 + 0x450) = (int)(short)local_a8;
          *(float *)(iVar5 + 0x45c) = local_80;
          *(float *)(iVar5 + 0x460) = local_80;
          *(byte **)(iVar5 + 0x30) = local_48;
          local_48 = local_48 + 1;
        } while ((int)local_48 < 4);
      }
    }
    cVar2 = FUN_007706e0(0xe5,0);
    if (cVar2 != '\0') {
      uVar4 = FUN_006eef60();
      local_48 = (byte *)(uVar4 % 3 + 2);
      if (local_48 != (byte *)0x0) {
        do {
          uVar6 = FUN_006eef60();
          uVar22 = 0xc5d5ac;
          pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar20 = 0;
          uVar6 = FUN_00428b20(1000,0x1e,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6);
          iVar5 = __RTDynamicCast(uVar6,uVar20,pTVar21,uVar22);
          if (*(int *)(iVar5 + 0x3bc) != 0) {
            local_54 = (byte *)(iVar5 + 0x3bc);
            FUN_004cf210();
          }
          *(byte **)(iVar5 + 0x3bc) = local_58;
          FUN_004cdcf0();
          *(float *)(iVar5 + 0x45c) = local_80;
          *(float *)(iVar5 + 0x460) = local_80;
          *(int *)(iVar5 + 0x450) = (int)(short)local_a8;
          *(undefined4 *)(iVar5 + 0x30) = 4;
          iVar3 = FUN_006eef60();
          fVar16 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          pbVar17 = (byte *)(fVar16 + fVar16);
          local_54 = pbVar17;
          FUN_0041d520();
          local_4c = pbVar17;
          iVar3 = FUN_006eef60();
          local_6c = (byte *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                              2.3283064e-10 * 80.0 + 10.0);
          pbVar17 = local_54;
          FUN_0041d540();
          local_48 = local_48 + -1;
          *(float *)(iVar5 + 0x34c) = (float)pbVar17 * (float)local_6c;
          *(float *)(iVar5 + 0x350) = (float)local_6c * (float)local_4c;
        } while (local_48 != (byte *)0x0);
        local_48 = (byte *)0x0;
      }
    }
  }
  pfVar12 = (float *)(in_ECX + 0x33c);
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x13f4) != '\0') {
    cVar2 = FUN_007706e0(0x57,0);
    if (cVar2 == '\0') {
      cVar2 = FUN_007706e0(0x37,0);
      if (cVar2 != '\0') {
        if (360.0 < ABS((float)*(int *)(in_ECX + 0xd88) * 45.0 + 180.0)) {
          FUN_00499d20();
        }
        piVar7 = (int *)FUN_0063b070();
        (**(code **)(*piVar7 + 0xc))();
      }
    }
    else {
      local_48 = (byte *)0x1;
      do {
        if (360.0 < ABS((float)*(int *)(in_ECX + 0xd88) * 45.0 + (float)(int)local_48 * 90.0)) {
          FUN_00499d20();
        }
        piVar7 = (int *)FUN_0063b070();
        (**(code **)(*piVar7 + 0xc))();
        local_48 = local_48 + 1;
      } while ((int)local_48 < 4);
    }
    fVar16 = (float)*(int *)(in_ECX + 0xd88) * 45.0;
    if (360.0 < ABS(fVar16)) {
      FUN_00499d20();
    }
    if (fVar16 <= 180.0) {
      if (fVar16 < -180.0) {
        fVar16 = fVar16 + 360.0;
      }
    }
    else {
      fVar16 = fVar16 - 360.0;
    }
    pbVar18 = (byte *)(fVar16 * 0.017453292);
    local_4c = pbVar18;
    FUN_0041d520();
    pbVar17 = local_4c;
    local_54 = pbVar18;
    FUN_0041d540();
    local_70 = local_54;
    local_48 = (byte *)0x0;
    local_74 = pbVar17;
    if (0 < (short)local_a8) {
      do {
        FUN_00782160(local_68,local_48,4,local_74,local_70,0x41200000,local_a8,uStack_a4,uStack_a0,
                     uStack_9c,local_98,iStack_94,fStack_90,uStack_8c);
        FUN_00499d60();
        piVar7 = (int *)FUN_0063b070();
        (**(code **)(*piVar7 + 0xc))();
        local_48 = local_48 + 1;
      } while ((int)local_48 < (int)(short)local_a8);
    }
    cVar2 = FUN_007706e0(0xe5,0);
    if (cVar2 != '\0') {
      uVar4 = FUN_006eef60();
      for (local_48 = (byte *)(uVar4 % 3 + 1); local_48 != (byte *)0x0; local_48 = local_48 + -1) {
        FUN_006eef60();
        piVar7 = (int *)FUN_0063b070();
        (**(code **)(*piVar7 + 0xc))();
      }
    }
  }
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x13f5) != '\0') {
    cVar2 = FUN_007706e0(0x57,0);
    if (cVar2 == '\0') {
      cVar2 = FUN_007706e0(0x37,0);
      if (cVar2 != '\0') {
        fVar16 = (float)*(int *)(in_ECX + 0xd88) * 45.0 + 180.0;
        if (360.0 < ABS(fVar16)) {
          FUN_00499d20();
        }
        if (fVar16 <= 180.0) {
          if (fVar16 < -180.0) {
            fVar16 = fVar16 + 360.0;
          }
        }
        else {
          fVar16 = fVar16 - 360.0;
        }
        pbVar18 = (byte *)(fVar16 * 0.017453292);
        local_4c = pbVar18;
        FUN_0041d520();
        pbVar17 = local_4c;
        local_54 = pbVar18;
        FUN_0041d540();
        local_60 = (float)pbVar17 * 10.0;
        local_5c = (float)local_54 * 10.0;
        piVar7 = (int *)FUN_007a0970(pfVar12,&local_60,0);
        (**(code **)(*piVar7 + 0xc))();
      }
    }
    else {
      local_48 = (byte *)0x1;
      do {
        fVar16 = (float)(int)local_48 * 90.0 + (float)*(int *)(in_ECX + 0xd88) * 45.0;
        if (360.0 < ABS(fVar16)) {
          FUN_00499d20();
        }
        if (fVar16 <= 180.0) {
          if (fVar16 < -180.0) {
            fVar16 = fVar16 + 360.0;
          }
        }
        else {
          fVar16 = fVar16 - 360.0;
        }
        pbVar18 = (byte *)(fVar16 * 0.017453292);
        local_4c = pbVar18;
        FUN_0041d520();
        pbVar17 = local_4c;
        local_54 = pbVar18;
        FUN_0041d540();
        local_60 = (float)pbVar17 * 10.0;
        local_5c = (float)local_54 * 10.0;
        piVar7 = (int *)FUN_007a0970(pfVar12,&local_60,0);
        (**(code **)(*piVar7 + 0xc))();
        local_48 = local_48 + 1;
      } while ((int)local_48 < 4);
    }
    fVar16 = (float)*(int *)(in_ECX + 0xd88) * 45.0;
    if (360.0 < ABS(fVar16)) {
      FUN_00499d20();
    }
    if (fVar16 <= 180.0) {
      if (fVar16 < -180.0) {
        fVar16 = fVar16 + 360.0;
      }
    }
    else {
      fVar16 = fVar16 - 360.0;
    }
    pbVar18 = (byte *)(fVar16 * 0.017453292);
    local_4c = pbVar18;
    FUN_0041d520();
    pbVar17 = local_4c;
    local_54 = pbVar18;
    FUN_0041d540();
    local_70 = local_54;
    local_48 = (byte *)0x0;
    local_74 = pbVar17;
    if (0 < (short)local_a8) {
      do {
        FUN_00782160(&local_b8,local_48,5,local_74,local_70,0x41200000,local_a8,uStack_a4,uStack_a0,
                     uStack_9c,local_98,iStack_94,fStack_90,uStack_8c);
        local_60 = local_b8 + *pfVar12;
        local_5c = local_b4 + *(float *)(in_ECX + 0x340);
        piVar7 = (int *)FUN_007a0970(&local_60,&local_b0,0);
        (**(code **)(*piVar7 + 0xc))();
        local_48 = local_48 + 1;
      } while ((int)local_48 < (int)(short)local_a8);
    }
  }
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x13f9) != '\0') {
    cVar2 = FUN_007706e0(0x57,0);
    if (cVar2 == '\0') {
      cVar2 = FUN_007706e0(0x37,0);
      if (cVar2 != '\0') {
        fVar16 = (float)*(int *)(in_ECX + 0xd88) * 45.0 + 180.0;
        if (360.0 < ABS(fVar16)) {
          FUN_00499d20();
        }
        if (fVar16 <= 180.0) {
          if (fVar16 < -180.0) {
            fVar16 = fVar16 + 360.0;
          }
        }
        else {
          fVar16 = fVar16 - 360.0;
        }
        pbVar18 = (byte *)(fVar16 * 0.017453292);
        local_4c = pbVar18;
        FUN_0041d520();
        pbVar17 = local_4c;
        local_54 = pbVar18;
        FUN_0041d540();
        local_60 = (float)pbVar17 * 10.0;
        local_5c = (float)local_54 * 10.0;
        piVar7 = (int *)FUN_007cb230(pfVar12,&local_60,0x40a00000,0,0x3f800000);
        (**(code **)(*piVar7 + 0xc))();
      }
    }
    else {
      local_48 = (byte *)0x1;
      do {
        fVar16 = (float)(int)local_48 * 90.0 + (float)*(int *)(in_ECX + 0xd88) * 45.0;
        if (360.0 < ABS(fVar16)) {
          FUN_00499d20();
        }
        if (fVar16 <= 180.0) {
          if (fVar16 < -180.0) {
            fVar16 = fVar16 + 360.0;
          }
        }
        else {
          fVar16 = fVar16 - 360.0;
        }
        pbVar18 = (byte *)(fVar16 * 0.017453292);
        local_4c = pbVar18;
        FUN_0041d520();
        pbVar17 = local_4c;
        local_54 = pbVar18;
        FUN_0041d540();
        local_60 = (float)pbVar17 * 10.0;
        local_5c = (float)local_54 * 10.0;
        piVar7 = (int *)FUN_007cb230(pfVar12,&local_60,0x40a00000,0,0x3f800000);
        (**(code **)(*piVar7 + 0xc))();
        local_48 = local_48 + 1;
      } while ((int)local_48 < 4);
    }
    fVar16 = (float)*(int *)(in_ECX + 0xd88) * 45.0;
    if (360.0 < ABS(fVar16)) {
      FUN_00499d20();
    }
    if (fVar16 <= 180.0) {
      if (fVar16 < -180.0) {
        fVar16 = fVar16 + 360.0;
      }
    }
    else {
      fVar16 = fVar16 - 360.0;
    }
    pbVar18 = (byte *)(fVar16 * 0.017453292);
    local_4c = pbVar18;
    FUN_0041d520();
    pbVar17 = local_4c;
    local_58 = pbVar18;
    FUN_0041d540();
    local_ac = local_58;
    local_48 = (byte *)0x0;
    local_b0 = pbVar17;
    if (0 < (short)local_a8) {
      do {
        FUN_00782160(&local_7c,local_48,9,local_b0,local_ac,0x41200000,local_a8,uStack_a4,uStack_a0,
                     uStack_9c,local_98,iStack_94,fStack_90,uStack_8c);
        local_60 = local_7c + *pfVar12;
        local_5c = local_78 + *(float *)(in_ECX + 0x340);
        piVar7 = (int *)FUN_007cb230(&local_60,&local_74,0x40a00000,0,0x3f800000);
        (**(code **)(*piVar7 + 0xc))();
        local_48 = local_48 + 1;
      } while ((int)local_48 < (int)(short)local_a8);
    }
    cVar2 = FUN_007706e0(0xe5,0);
    if (cVar2 != '\0') {
      uVar4 = FUN_006eef60();
      local_48 = (byte *)(uVar4 % 3 + 3);
      if (local_48 != (byte *)0x0) {
        local_6c = (byte *)((float)local_b0 * 20.0);
        local_80 = (float)local_58 * 20.0;
        do {
          iVar5 = FUN_006eef60();
          local_50 = (byte *)(((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                               2.3283064e-10 * 0.5 + 0.5) * 10.0);
          iVar5 = FUN_006eef60();
          pbVar18 = (byte *)(((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                              2.3283064e-10 * 50.0 - 25.0) * 0.017453292);
          local_4c = pbVar18;
          FUN_0041d540();
          pbVar17 = local_4c;
          local_54 = pbVar18;
          FUN_0041d520();
          local_60 = (float)local_b0 * (float)local_54 - (float)local_58 * (float)pbVar17;
          local_5c = (float)local_58 * (float)local_54 + (float)local_b0 * (float)pbVar17;
          local_70 = (byte *)(local_80 + *(float *)(in_ECX + 0x340));
          local_74 = (byte *)((float)local_6c + *(float *)(in_ECX + 0x33c));
          piVar7 = (int *)FUN_007cb230(&local_74,&local_60,local_50,0,0x3f800000);
          (**(code **)(*piVar7 + 0xc))();
          local_48 = local_48 + -1;
        } while (local_48 != (byte *)0x0);
      }
    }
  }
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x13f3) != '\0') {
    cVar2 = FUN_007706e0(0x57,0);
    if (cVar2 == '\0') {
      cVar2 = FUN_007706e0(0x37,0);
      if (cVar2 != '\0') {
        if (360.0 < ABS((float)*(int *)(in_ECX + 0xd88) * 45.0 + 180.0)) {
          FUN_00499d20();
        }
        piVar7 = (int *)FUN_0063aef0();
        (**(code **)(*piVar7 + 0xc))();
      }
    }
    else {
      iVar5 = 1;
      do {
        if (360.0 < ABS((float)iVar5 * 90.0 + (float)*(int *)(in_ECX + 0xd88) * 45.0)) {
          FUN_00499d20();
        }
        piVar7 = (int *)FUN_0063aef0();
        (**(code **)(*piVar7 + 0xc))();
        iVar5 = iVar5 + 1;
      } while (iVar5 < 4);
    }
    fVar16 = (float)*(int *)(in_ECX + 0xd88) * 45.0;
    if (360.0 < ABS(fVar16)) {
      FUN_00499d20();
    }
    if (fVar16 <= 180.0) {
      if (fVar16 < -180.0) {
        fVar16 = fVar16 + 360.0;
      }
    }
    else {
      fVar16 = fVar16 - 360.0;
    }
    pbVar18 = (byte *)(fVar16 * 0.017453292);
    local_50 = pbVar18;
    FUN_0041d520();
    pbVar17 = local_50;
    local_4c = pbVar18;
    FUN_0041d540();
    iVar5 = 0;
    local_70 = local_4c;
    local_74 = pbVar17;
    if (0 < (short)local_a8) {
      do {
        FUN_00782160(local_68,iVar5,3,local_74,local_70,0x41200000,local_a8,uStack_a4,uStack_a0,
                     uStack_9c,local_98,iStack_94,fStack_90,uStack_8c);
        FUN_00499d60();
        piVar7 = (int *)FUN_0063aef0();
        (**(code **)(*piVar7 + 0xc))();
        iVar5 = iVar5 + 1;
      } while (iVar5 < (short)local_a8);
    }
    cVar2 = FUN_007706e0(0xe5,0);
    if (cVar2 != '\0') {
      uVar4 = FUN_006eef60();
      for (iVar5 = uVar4 % 3 + 3; iVar5 != 0; iVar5 = iVar5 + -1) {
        FUN_006eef60();
        piVar7 = (int *)FUN_0063aef0();
        (**(code **)(*piVar7 + 0xc))();
      }
    }
  }
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x13f2) != '\0') {
    cVar2 = FUN_007706e0(0x57,0);
    if (cVar2 == '\0') {
      cVar2 = FUN_007706e0(0x37,0);
      if (cVar2 != '\0') {
        if (360.0 < ABS((float)*(int *)(in_ECX + 0xd88) * 45.0 + 180.0)) {
          FUN_00499d20();
        }
        piVar7 = (int *)FUN_0063acf0();
        (**(code **)(*piVar7 + 0xc))();
      }
    }
    else {
      iVar5 = 1;
      do {
        if (360.0 < ABS((float)iVar5 * 90.0 + (float)*(int *)(in_ECX + 0xd88) * 45.0)) {
          FUN_00499d20();
        }
        piVar7 = (int *)FUN_0063acf0();
        (**(code **)(*piVar7 + 0xc))();
        iVar5 = iVar5 + 1;
      } while (iVar5 < 4);
    }
    fVar16 = (float)*(int *)(in_ECX + 0xd88) * 45.0;
    if (360.0 < ABS(fVar16)) {
      FUN_00499d20();
    }
    if (fVar16 <= 180.0) {
      if (fVar16 < -180.0) {
        fVar16 = fVar16 + 360.0;
      }
    }
    else {
      fVar16 = fVar16 - 360.0;
    }
    pbVar18 = (byte *)(fVar16 * 0.017453292);
    local_50 = pbVar18;
    FUN_0041d520();
    pbVar17 = local_50;
    local_4c = pbVar18;
    FUN_0041d540();
    iVar5 = 0;
    local_70 = local_4c;
    local_74 = pbVar17;
    if (0 < (short)local_a8) {
      do {
        FUN_00782160(local_68,iVar5,2,local_74,local_70,0x41200000,local_a8,uStack_a4,uStack_a0,
                     uStack_9c,local_98,iStack_94,fStack_90,uStack_8c);
        FUN_00499d60();
        piVar7 = (int *)FUN_0063acf0();
        (**(code **)(*piVar7 + 0xc))();
        iVar5 = iVar5 + 1;
      } while (iVar5 < (short)local_a8);
    }
    cVar2 = FUN_007706e0(0xe5,0);
    if (cVar2 != '\0') {
      uVar4 = FUN_006eef60();
      for (iVar5 = uVar4 % 3 + 3; iVar5 != 0; iVar5 = iVar5 + -1) {
        FUN_006eef60();
        piVar7 = (int *)FUN_0063acf0();
        (**(code **)(*piVar7 + 0xc))();
      }
    }
  }
  if ((local_84 != 0) && (*(int *)(local_84 + 0x30) == 0xe)) {
    cVar2 = FUN_007706e0(0x57,0);
    if (cVar2 == '\0') {
      cVar2 = FUN_007706e0(0x37,0);
      if (cVar2 != '\0') {
        fVar16 = (float)*(int *)(in_ECX + 0xd88) * 45.0 + 180.0;
        if (360.0 < ABS(fVar16)) {
          FUN_00499d20();
        }
        if (fVar16 <= 180.0) {
          if (fVar16 < -180.0) {
            fVar16 = fVar16 + 360.0;
          }
        }
        else {
          fVar16 = fVar16 - 360.0;
        }
        pbVar18 = (byte *)(fVar16 * 0.017453292);
        local_50 = pbVar18;
        FUN_0041d520();
        uVar6 = 0x636cfa;
        pbVar17 = local_50;
        local_4c = pbVar18;
        FUN_0041d540();
        local_60 = (float)pbVar17 * 10.0;
        local_5c = (float)local_4c * 10.0;
        FUN_009f6e60(in_ECX + 0x33c,&local_60,7,in_ECX,0x3f800000,uVar6);
        FUN_00634000();
      }
    }
    else {
      local_48 = (byte *)0x1;
      do {
        fVar16 = (float)(int)local_48 * 90.0 + (float)*(int *)(in_ECX + 0xd88) * 45.0;
        if (360.0 < ABS(fVar16)) {
          FUN_00499d20();
        }
        if (fVar16 <= 180.0) {
          if (fVar16 < -180.0) {
            fVar16 = fVar16 + 360.0;
          }
        }
        else {
          fVar16 = fVar16 - 360.0;
        }
        pbVar18 = (byte *)(fVar16 * 0.017453292);
        local_50 = pbVar18;
        FUN_0041d520();
        uVar6 = 0x636c04;
        pbVar17 = local_50;
        local_4c = pbVar18;
        FUN_0041d540();
        local_60 = (float)pbVar17 * 10.0;
        local_5c = (float)local_4c * 10.0;
        FUN_009f6e60(in_ECX + 0x33c,&local_60,7,in_ECX,0x3f800000,uVar6);
        FUN_00634000();
        local_48 = local_48 + 1;
      } while ((int)local_48 < 4);
    }
    fVar16 = (float)*(int *)(in_ECX + 0xd88) * 45.0;
    if (360.0 < ABS(fVar16)) {
      FUN_00499d20();
    }
    if (fVar16 <= 180.0) {
      if (fVar16 < -180.0) {
        fVar16 = fVar16 + 360.0;
      }
    }
    else {
      fVar16 = fVar16 - 360.0;
    }
    pbVar18 = (byte *)(fVar16 * 0.017453292);
    local_50 = pbVar18;
    FUN_0041d520();
    pbVar17 = local_50;
    local_4c = pbVar18;
    FUN_0041d540();
    local_70 = local_4c;
    local_48 = (byte *)0x0;
    local_74 = pbVar17;
    if (0 < (short)local_a8) {
      do {
        uVar6 = local_88;
        FUN_009f4230(&local_b8,local_48,0xe,local_74,local_70,0x41200000,local_a8,uStack_a4,
                     uStack_a0,uStack_9c,local_98,iStack_94,fStack_90,uStack_8c,local_88);
        local_60 = local_b8 + *(float *)(in_ECX + 0x33c);
        local_5c = local_b4 + *(float *)(in_ECX + 0x340);
        FUN_009f6e60(&local_60,&local_b0,7,in_ECX,0x3f800000,uVar6);
        FUN_00634000();
        local_48 = local_48 + 1;
      } while ((int)local_48 < (int)(short)local_a8);
    }
  }
  iVar5 = *(int *)(in_ECX + 0x410);
  if (((*(char *)(iVar5 + 0x13f1) != '\0') || (*(char *)(iVar5 + 0x13f7) != '\0')) ||
     (*(char *)(iVar5 + 0x13fa) != '\0')) {
    cVar2 = FUN_007706e0(0x57,0);
    if (cVar2 == '\0') {
      cVar2 = FUN_007706e0(0x37,0);
      if (cVar2 != '\0') {
        fVar16 = (float)*(int *)(in_ECX + 0xd88) * 45.0 + 180.0;
        if (360.0 < ABS(fVar16)) {
          FUN_00499d20();
        }
        if (fVar16 <= 180.0) {
          if (fVar16 < -180.0) {
            fVar16 = fVar16 + 360.0;
          }
        }
        else {
          fVar16 = fVar16 - 360.0;
        }
        pbVar18 = (byte *)(fVar16 * 0.017453292);
        local_50 = pbVar18;
        FUN_0041d520();
        pbVar17 = local_50;
        local_4c = pbVar18;
        FUN_0041d540();
        local_70 = (byte *)((float)local_4c * 10.0);
        local_74 = (byte *)((float)pbVar17 * 10.0);
        FUN_00790af0(in_ECX + 0x33c,local_74,local_70,7,0,0x3f800000);
        FUN_00634000();
      }
    }
    else {
      local_48 = (byte *)0x1;
      do {
        fVar16 = (float)(int)local_48 * 90.0 + (float)*(int *)(in_ECX + 0xd88) * 45.0;
        if (360.0 < ABS(fVar16)) {
          FUN_00499d20();
        }
        if (fVar16 <= 180.0) {
          if (fVar16 < -180.0) {
            fVar16 = fVar16 + 360.0;
          }
        }
        else {
          fVar16 = fVar16 - 360.0;
        }
        pbVar18 = (byte *)(fVar16 * 0.017453292);
        local_50 = pbVar18;
        FUN_0041d520();
        pbVar17 = local_50;
        local_4c = pbVar18;
        FUN_0041d540();
        local_70 = (byte *)((float)local_4c * 10.0);
        local_74 = (byte *)((float)pbVar17 * 10.0);
        FUN_00790af0(in_ECX + 0x33c,local_74,local_70,7,0,0x3f800000);
        FUN_00634000();
        local_48 = local_48 + 1;
      } while ((int)local_48 < 4);
    }
    fVar16 = (float)*(int *)(in_ECX + 0xd88) * 45.0;
    if (360.0 < ABS(fVar16)) {
      FUN_00499d20();
    }
    if (fVar16 <= 180.0) {
      if (fVar16 < -180.0) {
        fVar16 = fVar16 + 360.0;
      }
    }
    else {
      fVar16 = fVar16 - 360.0;
    }
    pbVar18 = (byte *)(fVar16 * 0.017453292);
    local_50 = pbVar18;
    FUN_0041d520();
    pbVar17 = local_50;
    local_48 = pbVar18;
    FUN_0041d540();
    local_70 = local_48;
    local_74 = pbVar17;
    if (*(char *)(*(int *)(in_ECX + 0x410) + 0x13f7) == '\0') {
      local_48 = (byte *)0x0;
      if (0 < (short)local_a8) {
        do {
          FUN_00782160(&local_b8,local_48,1,local_74,local_70,0x41200000,local_a8,uStack_a4,
                       uStack_a0,uStack_9c,local_98,iStack_94,fStack_90,uStack_8c);
          local_60 = local_b8 + *(float *)(in_ECX + 0x33c);
          local_5c = local_b4 + *(float *)(in_ECX + 0x340);
          FUN_00790af0(&local_60,local_b0,local_ac,7,0,0x3f800000);
          FUN_00634000();
          local_48 = local_48 + 1;
        } while ((int)local_48 < (int)(short)local_a8);
      }
    }
    else {
      local_50 = (byte *)((float)(0xc - (int)((float)(int)(short)local_a8 * -2.4)) /
                         (float)iStack_94);
      dVar19 = ceil((double)(float)local_50);
      local_54 = (byte *)(float)dVar19;
      local_58 = (byte *)0x0;
      if (0 < iStack_94) {
        do {
          fVar16 = 0.0;
          if (1 < iStack_94) {
            local_4c = (byte *)((uint)fStack_90 ^ 0x80000000);
            local_50 = (byte *)((float)iStack_94 - 1.0);
            if ((float)local_50 == 0.0) {
              FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
            }
            fVar16 = ((float)(int)local_58 - 0.0) / ((float)local_50 - 0.0);
            if (fVar16 <= 0.0) {
              fVar16 = 0.0;
            }
            if (1.0 <= fVar16) {
              fVar16 = 1.0;
            }
            fVar16 = (fStack_90 - (float)local_4c) * fVar16 + (float)local_4c;
          }
          pbVar18 = (byte *)(fVar16 * 0.017453292);
          local_50 = pbVar18;
          FUN_0041d540();
          pbVar17 = local_50;
          local_4c = pbVar18;
          FUN_0041d520();
          fVar15 = (float)local_74 * (float)pbVar17;
          fVar16 = (float)local_48 * (float)local_4c;
          if (0 < (int)(float)local_54) {
            local_80 = ((float)local_74 * (float)local_4c - (float)local_48 * (float)pbVar17) * 10.0
            ;
            local_ac = (byte *)0x3c23d70a;
            local_84 = (int)(float)local_54;
            do {
              iVar5 = FUN_006eef60();
              fVar14 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              pbVar17 = (byte *)(fVar14 + fVar14);
              local_50 = pbVar17;
              FUN_0041d520();
              local_6c = pbVar17;
              iVar5 = FUN_006eef60();
              local_4c = (byte *)((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)])
                                 * 2.3283064e-10);
              pbVar17 = local_50;
              FUN_0041d540();
              local_60 = (float)pbVar17 * (float)local_4c * 3.5 + local_80;
              local_5c = (float)local_4c * (float)local_6c * 3.5 + (fVar15 + fVar16) * 10.0;
              iVar5 = FUN_00790af0(in_ECX + 0x33c,local_60,local_5c,7,0,0x3f800000);
              *(float *)(iVar5 + 0x418) = *(float *)(iVar5 + 0x418) + 0.5;
              iVar3 = FUN_006eef60();
              *(float *)(iVar5 + 0x414) =
                   (*(float *)(iVar5 + 0x414) -
                   (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                   2.3283064e-10 * 15.0) + 5.0;
              uVar4 = FUN_006eef60();
              iVar3 = FUN_006eef60();
              local_50 = (byte *)((((float)(uVar4 & 1) + 0.0) * 0.4 + 0.9 +
                                  (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)])
                                  * 2.3283064e-10 * 0.05) * *(float *)(iVar5 + 0x420));
              ppbVar8 = &local_50;
              if ((float)local_50 <= 0.01) {
                ppbVar8 = &local_ac;
              }
              pbVar17 = *ppbVar8;
              *(byte **)(iVar5 + 0x424) = pbVar17;
              *(byte **)(iVar5 + 0x420) = pbVar17;
              FUN_00677780();
              FUN_00634000();
              local_84 = local_84 + -1;
            } while (local_84 != 0);
          }
          local_58 = local_58 + 1;
        } while ((int)local_58 < iStack_94);
      }
    }
  }
  cVar2 = FUN_007706e0(0x57,0);
  if (cVar2 == '\0') {
    cVar2 = FUN_007706e0(0x37,0);
    uVar4 = *(int *)(in_ECX + 0xd88) + 2U & 0x80000007;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
    }
    local_48 = (&PTR_DAT_00b64790)[uVar4];
    if (cVar2 != '\0') {
      local_18 = 0xf;
      local_1c = 8;
      local_2c = 0x736d6f4d;
      local_28 = 0x20657945;
      local_24 = 0;
      local_8 = 0;
      local_58 = (byte *)FUN_0060c790();
      local_8 = CONCAT31(local_8._1_3_,1);
      if (0xf < *(uint *)(local_58 + 0x14)) {
        local_58 = *(byte **)local_58;
      }
      pbVar17 = *(byte **)(in_ECX + 0x7c);
      if (pbVar17 == (byte *)0x0) {
LAB_0063777b:
        cVar2 = FUN_0040a5d0(local_58,1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar18 = local_58;
        if (0xf < *(uint *)(pbVar17 + 0x14)) {
          pbVar17 = *(byte **)pbVar17;
        }
        do {
          bVar1 = *pbVar17;
          bVar13 = bVar1 < *pbVar18;
          if (bVar1 != *pbVar18) {
LAB_00637760:
            uVar4 = -(uint)bVar13 | 1;
            goto LAB_00637765;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar17[1];
          bVar13 = bVar1 < pbVar18[1];
          if (bVar1 != pbVar18[1]) goto LAB_00637760;
          pbVar17 = pbVar17 + 2;
          pbVar18 = pbVar18 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_00637765:
        if ((uVar4 != 0) ||
           ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0' && (*(char *)(in_ECX + 0x8c) == '\0')
            ))) goto LAB_0063777b;
      }
      if (0xf < local_30) {
        uVar11 = local_30 + 1;
        uVar4 = local_44;
        if (0xfff < uVar11) {
          uVar4 = *(uint *)(local_44 - 4);
          uVar11 = local_30 + 0x24;
          if (0x1f < (local_44 - uVar4) - 4) goto LAB_00637807;
        }
        FUN_00aef15c(uVar4,uVar11);
      }
      local_34 = 0;
      local_30 = 0xf;
      local_44 = local_44 & 0xffffff00;
      if (0xf < local_18) {
        uVar4 = local_18 + 1;
        iVar5 = local_2c;
        if (0xfff < uVar4) {
          iVar5 = *(int *)(local_2c + -4);
          uVar4 = local_18 + 0x24;
          if (0x1f < (local_2c - iVar5) - 4U) {
LAB_00637807:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar5,uVar4);
      }
      goto LAB_0063788c;
    }
    pbVar17 = *(byte **)(in_ECX + 0x7c);
    if (pbVar17 != (byte *)0x0) {
      pbVar18 = local_48;
      if (0xf < *(uint *)(pbVar17 + 0x14)) {
        pbVar17 = *(byte **)pbVar17;
      }
      do {
        bVar1 = *pbVar17;
        bVar13 = bVar1 < *pbVar18;
        if (bVar1 != *pbVar18) {
LAB_00637850:
          uVar4 = -(uint)bVar13 | 1;
          goto LAB_00637855;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar17[1];
        bVar13 = bVar1 < pbVar18[1];
        if (bVar1 != pbVar18[1]) goto LAB_00637850;
        pbVar17 = pbVar17 + 2;
        pbVar18 = pbVar18 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_00637855:
      if ((uVar4 == 0) &&
         ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' || (*(char *)(in_ECX + 0x8c) != '\0')))
         ) goto LAB_0063788c;
    }
    uVar22 = CONCAT44(1,local_48);
  }
  else {
    pbVar17 = *(byte **)(in_ECX + 0x7c);
    if ((*(byte *)(in_ECX + 0xd88) & 1) == 0) {
      if (pbVar17 != (byte *)0x0) {
        if (0xf < *(uint *)(pbVar17 + 0x14)) {
          pbVar17 = *(byte **)pbVar17;
        }
        pcVar9 = "Loki Down";
        do {
          bVar1 = *pbVar17;
          bVar13 = bVar1 < (byte)*pcVar9;
          if (bVar1 != *pcVar9) {
LAB_00637613:
            uVar4 = -(uint)bVar13 | 1;
            goto LAB_00637618;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar17[1];
          bVar13 = bVar1 < (byte)pcVar9[1];
          if (bVar1 != pcVar9[1]) goto LAB_00637613;
          pbVar17 = pbVar17 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_00637618:
        if ((uVar4 == 0) &&
           ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' || (*(char *)(in_ECX + 0x8c) != '\0')
            ))) goto LAB_0063788c;
      }
      uVar22 = 0x100b641d0;
    }
    else {
      if (pbVar17 != (byte *)0x0) {
        if (0xf < *(uint *)(pbVar17 + 0x14)) {
          pbVar17 = *(byte **)pbVar17;
        }
        pcVar9 = "Loki Bottom Right";
        do {
          bVar1 = *pbVar17;
          bVar13 = bVar1 < (byte)*pcVar9;
          if (bVar1 != *pcVar9) {
LAB_00637675:
            uVar4 = -(uint)bVar13 | 1;
            goto LAB_0063767a;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar17[1];
          bVar13 = bVar1 < (byte)pcVar9[1];
          if (bVar1 != pcVar9[1]) goto LAB_00637675;
          pbVar17 = pbVar17 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_0063767a:
        if ((uVar4 == 0) &&
           ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' || (*(char *)(in_ECX + 0x8c) != '\0')
            ))) goto LAB_0063788c;
      }
      uVar22 = 0x100b641dc;
    }
  }
  cVar2 = FUN_0040a5d0(uVar22);
  if (cVar2 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_0063788c:
  uVar4 = *(int *)(in_ECX + 0xd88) + 1U & 0x80000007;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
  }
  *(uint *)(in_ECX + 0xd88) = uVar4;
  ExceptionList = local_10;
  return;
}

