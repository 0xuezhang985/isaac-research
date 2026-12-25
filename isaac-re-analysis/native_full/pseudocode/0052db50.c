/* Static decompiler output; not original source. Address 0x0052db50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_0052db50(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  char *pcVar9;
  int *in_ECX;
  undefined4 extraout_ECX;
  uint uVar10;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char *pcVar11;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 *puVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  TypeDescriptor *pTVar24;
  TypeDescriptor *pTVar25;
  undefined4 uVar26;
  int local_2a0 [11];
  int local_274 [11];
  char local_245;
  char *local_244;
  float *local_240;
  float local_23c;
  char local_236;
  char local_235;
  int *local_234;
  char *local_230;
  uint local_22c;
  undefined1 local_228 [4];
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_170;
  undefined1 local_150 [4];
  undefined4 local_14c;
  float local_144;
  float local_13c;
  undefined4 local_138;
  float local_12c;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_e8;
  int local_e4;
  char *local_a8 [4];
  char *local_98;
  undefined8 local_94;
  char *local_8c;
  char *local_88 [6];
  char *local_70 [2];
  float *local_68;
  char local_64 [4];
  char *local_60 [4];
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  float *local_40;
  char *local_3c;
  float *local_38;
  float *local_34;
  char *local_30;
  float *local_2c;
  float *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4705;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_234 = in_ECX;
  local_24 = uVar3;
  if (((in_ECX[10] == 0x17) && (in_ECX[0xb] == 0)) && (in_ECX[0xc] == 1)) {
    local_245 = '\x01';
    puVar21 = &stack0xfffffffc;
  }
  else {
    local_245 = '\0';
    puVar21 = &stack0xfffffffc;
    if (((in_ECX[10] == 0x37) && (puVar21 = &stack0xfffffffc, in_ECX[0xb] != 0)) &&
       ((puVar21 = &stack0xfffffffc, in_ECX[0x3c7] != -1 &&
        (cVar2 = FUN_00956110(8,in_ECX[0x3c7],in_ECX,in_ECX), puVar21 = puStack_20, cVar2 != '\0')))
       ) {
      uVar22 = FUN_00435c70();
      (*(code *)((ulonglong)uVar22 >> 0x20))((int)uVar22);
      puVar21 = puStack_20;
    }
  }
  puStack_20 = puVar21;
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    if (in_ECX[10] == 0x37) {
      if ((in_ECX[0xb] != 0) && ((in_ECX[0x5a] & 0x1000000U) == 0)) {
        FUN_006ff2a0(in_ECX + 0xcf,0x42200000,0x42700000,1,in_ECX,DAT_00c79100,DAT_00c79104,
                     DAT_00c79108,DAT_00c7910c,4,0,0);
        uVar4 = FUN_006eef60();
        FUN_00428b20(1000,1,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar4);
      }
    }
    else if (((in_ECX[10] == 0x17) && (in_ECX[0xb] == 1)) && ((in_ECX[0x5a] & 0x1000000U) == 0)) {
      FUN_0043ef30(uVar3);
      iVar6 = FUN_006d8240();
      if (iVar6 < 1) {
        local_2c = (float *)0x41000000;
      }
      else {
        local_2c = (float *)0x41200000;
      }
      local_28 = (float *)0x0;
      FUN_006cb2e0(in_ECX + 0xcf,&local_2c,7,extraout_ECX);
    }
  }
  if ((((in_ECX[10] == 0xed) && (*(char *)((int)in_ECX + 0xc3d) != '\0')) && (in_ECX[0xc] == 2)) &&
     (puVar5 = (undefined4 *)in_ECX[2], puVar5 != (undefined4 *)in_ECX[3])) {
    do {
      if (((puVar5[2] & 4) != 0) && (puVar5[6] == in_ECX[10])) {
        *puVar5 = 0x40a00000;
      }
      puVar5 = puVar5 + 0xe;
    } while (puVar5 != (undefined4 *)in_ECX[3]);
  }
  FUN_0041af60(local_64,0x191,0xffffffff,0xffffffff,1,0);
  local_14 = 0;
  if (local_60[2] != (char *)0x0) {
    uVar3 = 0;
    pcVar9 = local_60[0];
    pcVar11 = local_60[2];
    do {
      if (*(int *)(*(int *)(pcVar9 + uVar3 * 4) + 0xb64) == 0x10) {
        uVar3 = uVar3 + 1;
      }
      else {
        if (pcVar11 <= uVar3) {
          FUN_00a112c0(0x10,"EL: invalid index for remove\n");
          pcVar9 = local_60[0];
        }
        pcVar11 = (char *)((int)pcVar11 - 1);
        for (uVar10 = uVar3; local_60[2] = pcVar11, uVar10 < pcVar11; uVar10 = uVar10 + 1) {
          *(undefined4 *)(pcVar9 + uVar10 * 4) = *(undefined4 *)(pcVar9 + uVar10 * 4 + 4);
        }
      }
      in_ECX = local_234;
    } while (uVar3 < pcVar11);
  }
  uVar26 = 0;
  pTVar25 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
  pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
  uVar23 = 0;
  pfVar8 = (float *)(in_ECX + 0xcf);
  local_240 = pfVar8;
  uVar4 = FUN_004be670(0,*pfVar8,in_ECX[0xd0]);
  local_230 = (char *)__RTDynamicCast(uVar4,uVar23,pTVar24,pTVar25,uVar26);
  if (local_64[0] == '\0') {
    local_14 = 1;
    FUN_00a648b0(0,0);
  }
  local_14 = 0xffffffff;
  if (in_ECX[0x2d9] == 0) {
    iVar6 = in_ECX[10];
    if (iVar6 == 0x37) {
      if (in_ECX[0xb] == 2) {
        uVar4 = FUN_006eef60();
        uVar26 = 0;
        pTVar25 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
        pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar23 = 0;
        uVar4 = FUN_00428b20(0x60,0,pfVar8,&DAT_00c7b640,in_ECX,0,uVar4);
        iVar6 = __RTDynamicCast(uVar4,uVar23,pTVar24,pTVar25,uVar26);
        pfVar8 = (float *)(iVar6 + 0x3bc);
        if (*(int *)(iVar6 + 0x3bc) != 0) {
          local_40 = pfVar8;
          FUN_004cf210(&local_40);
        }
        *pfVar8 = (float)in_ECX;
        FUN_004cdcf0(pfVar8);
        iVar6 = in_ECX[10];
      }
      if (iVar6 == 0x37) {
        in_ECX[0x61] = 3;
        in_ECX[0x2d9] = 4;
        goto LAB_0052dffb;
      }
    }
    in_ECX[0x2d9] = 4;
    if ((((iVar6 == 0xed) && (*(char *)((int)in_ECX + 0xc3d) != '\0')) && (in_ECX[0xd] == 0)) &&
       (in_ECX[0xc] == 1)) {
      FUN_0041af60(local_64,0xed,1,0xffffffff,0,0);
      local_14 = 2;
      iVar12 = 0;
      uVar3 = 0;
      iVar6 = iVar12;
      if (local_60[2] != (char *)0x0) {
        do {
          iVar6 = iVar12 + 1;
          if (*(int *)(*(int *)(local_60[0] + uVar3 * 4) + 0x34) != 0) {
            iVar6 = iVar12;
          }
          uVar3 = uVar3 + 1;
          iVar12 = iVar6;
          in_ECX = local_234;
        } while (uVar3 < local_60[2]);
      }
      iVar6 = (iVar6 + 1) / 2 + iVar6;
      if ((int)local_60[2] < iVar6) {
        local_230 = (char *)(iVar6 - (int)local_60[2]);
        do {
          uVar4 = FUN_006eef60();
          iVar6 = in_ECX[0xc];
          uVar23 = FUN_00813520(&local_2c,local_240,0x42700000,0,0,0);
          in_ECX = local_234;
          piVar7 = (int *)FUN_00428b20(local_234[10],local_234[0xb],uVar23,&DAT_00c7b640,local_234,
                                       iVar6,uVar4);
          (**(code **)(*piVar7 + 0xc))();
          local_230 = local_230 + -1;
        } while (local_230 != (char *)0x0);
      }
      if (local_64[0] == '\0') {
        local_14 = 3;
        FUN_00a648b0(0,0);
      }
    }
LAB_0052dffb:
    if (in_ECX[10] == 0xed) {
      if ((in_ECX[0xb] == 2) && (in_ECX + 0x79 != local_274)) {
        in_ECX[0x7d] = 0;
        in_ECX[0x7e] = 0;
        in_ECX[0x7f] = 0;
        in_ECX[0x80] = 0;
        in_ECX[0x81] = 0x3f19999a;
        in_ECX[0x82] = 0x3ecccccd;
        in_ECX[0x79] = 0;
        in_ECX[0x7a] = 0;
        in_ECX[0x7b] = 0;
        in_ECX[0x7c] = 0x3f800000;
        in_ECX[0x83] = 0;
      }
    }
    else if (((in_ECX[10] == 0x17) && (in_ECX[0xb] == 2)) && (in_ECX + 0x79 != local_2a0)) {
      in_ECX[0x7d] = 0;
      in_ECX[0x7e] = 0;
      in_ECX[0x7f] = 0;
      in_ECX[0x80] = 0;
      in_ECX[0x81] = 0;
      in_ECX[0x82] = 0;
      in_ECX[0x79] = 0;
      in_ECX[0x7a] = 0;
      in_ECX[0x7b] = 0;
      in_ECX[0x7c] = 0x3f800000;
      in_ECX[0x83] = 0;
    }
    ExceptionList = local_1c;
    return;
  }
  local_236 = '\0';
  local_244 = (char *)0x3f19999a;
  if (local_230 == (char *)0x0) {
LAB_0052e24c:
    in_ECX[0x37] = 0;
    in_ECX[0x38] = 0;
    in_ECX[0xd5] = 0;
    in_ECX[0x3b] = 0;
  }
  else {
    local_23c = *(float *)(local_230 + 0x33c) - *pfVar8;
    local_40 = (float *)(*(float *)(local_230 + 0x340) / 0.6 - (float)in_ECX[0xd0] / 0.6);
    fVar14 = (float)local_40 * (float)local_40 + local_23c * local_23c;
    FUN_00435a50();
    fVar17 = *(float *)(local_230 + 0x370);
    if (fVar14 < fVar17 * 1.3) {
      in_ECX[0xd5] = 0x578;
      fVar17 = *(float *)(local_230 + 0x370);
    }
    if (fVar17 <= fVar14) goto LAB_0052e24c;
    local_236 = '\x01';
    local_23c = (local_23c / fVar17) * 35.0 * (1.0 - ABS((float)local_40 / fVar17));
    local_40 = (float *)(1.0 - (fVar14 / fVar17) * (fVar14 / fVar17));
    fVar17 = local_23c;
    if ((*(int *)(local_230 + 0x7c) != 0) &&
       (iVar6 = FUN_0040ace0("ClimbPos"), fVar17 = local_23c, iVar6 != 0)) {
      fVar17 = *(float *)(iVar6 + 4);
      in_ECX[0x37] = 0;
      in_ECX[0x38] = (int)((float)local_40 * fVar17);
      fVar17 = local_23c * (*(float *)(iVar6 + 4) / 26.0);
    }
    in_ECX[0x3b] = (int)fVar17;
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
  }
  iVar6 = in_ECX[10];
  if (((iVar6 == 0x17) || (iVar6 == 0x37)) ||
     (local_240 = (float *)((uint)local_240 & 0xffffff00), iVar6 == 0xed)) {
    local_240 = (float *)CONCAT31(local_240._1_3_,1);
  }
  iVar6 = FUN_006be840();
  if (((*(int *)(iVar6 + 0x28) == 1) && ((in_ECX[0x5a] & 0x20000000U) != 0)) &&
     ((in_ECX[0x3c7] == -1 &&
      (local_240 = (float *)((uint)local_240 & 0xff), *(int *)(DAT_00c71678 + 0x26614) < 2)))) {
    local_240 = (float *)0x0;
  }
  iVar6 = in_ECX[10];
  if (iVar6 == 0x15) {
    local_244 = (char *)0x3f400000;
  }
  else if (iVar6 == 0x37) {
    local_244 = (char *)0x3f59999a;
  }
  else if ((iVar6 == 0x1f) || (iVar6 == 0xf3)) {
    local_244 = (char *)0x3f3851ec;
  }
  else if ((iVar6 == 0x17) && (in_ECX[0xb] == 1)) {
    local_244 = (char *)0x3f0a3d71;
  }
  fVar17 = 0.85;
  iVar6 = (int)((*pfVar8 - 40.0) / 40.0 + 0.5);
  iVar12 = (int)(((float)in_ECX[0xd0] - 120.0) / 40.0 + 0.5);
  if ((((iVar6 < 0) || (iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar1 <= iVar6))
      || (iVar12 < 0)) || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar12)) {
    local_23c = -NAN;
  }
  else {
    local_23c = (float)(iVar6 + iVar1 * iVar12);
  }
  FUN_004cdd80(pfVar8,900);
  local_30 = "Move Hori";
  local_2c = (float *)0xb60608;
  local_28 = (float *)0xb605fc;
  local_88[0] = "Hori";
  local_88[1] = "Up";
  local_88[2] = "Down";
  local_60[0] = "DashHori";
  local_60[1] = "DashUp";
  local_60[2] = "DashDown";
  local_3c = "Attack Hori";
  local_38 = (float *)0xb605b8;
  local_34 = (float *)0xb60574;
  local_70[0] = "Move Hori";
  local_70[1] = "Move Vert";
  local_68 = (float *)0xb61090;
  local_60[3] = "Attack Hori";
  local_50 = "Attack Down";
  local_4c = "Attack Down";
  local_a8[0] = "WalkVert";
  local_a8[1] = "WalkVert";
  local_a8[2] = "WalkLeft";
  local_a8[3] = "WalkRight";
  local_98 = "ChargeUp";
  local_94 = 0xb5fc6c00b5fcb4;
  local_8c = "ChargeRight";
  local_88[3] = "Alert Hori";
  local_88[4] = "Alert Up";
  local_88[5] = "Alert Down";
  local_48 = "Recover Hori";
  local_44 = "Recover Up";
  local_40 = (float *)0xb610f4;
  if ((in_ECX[10] != 0x17) || (local_235 = '\x01', in_ECX[0xb] != 2)) {
    local_235 = '\0';
  }
  iVar6 = in_ECX[0x2d9];
  if (iVar6 == 5) {
    if (((float)in_ECX[0x2ec] == DAT_00c7b640) && ((float)in_ECX[0x2ed] == DAT_00c7b644)) {
      in_ECX[0x2ec] = in_ECX[0xcd];
      in_ECX[0x2ed] = in_ECX[0xce];
    }
    fVar17 = (float)in_ECX[0xdb] * 0.9;
    in_ECX[0xdb] = (int)fVar17;
    if (fVar17 == 0.0) {
      fVar14 = (float)in_ECX[0xd8];
    }
    else {
      fVar14 = ((float)in_ECX[0xe7] * (float)in_ECX[0x2ec]) / fVar17 + (float)in_ECX[0xd8];
      in_ECX[0xd8] = (int)fVar14;
      in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)in_ECX[0x2ed]) / fVar17 +
                          (float)in_ECX[0xd9]);
    }
    if ((fVar14 <= 0.0) || (*pfVar8 <= *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) + 80.0))
    {
      if (0.0 <= fVar14) {
        ExceptionList = local_1c;
        return;
      }
      fVar17 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14) - 80.0;
      if (fVar17 < *pfVar8 || fVar17 == *pfVar8) {
        ExceptionList = local_1c;
        return;
      }
    }
    (**(code **)(*in_ECX + 0x28))();
    ExceptionList = local_1c;
    return;
  }
  local_22c = 0;
  if (in_ECX[10] == 0xed) {
    if (ABS((float)in_ECX[0xd8]) <= ABS((float)in_ECX[0xd9])) {
      local_22c = (uint)(0.0 <= (float)in_ECX[0xd9]);
    }
    else {
      local_22c = (0.0 <= (float)in_ECX[0xd8]) + 2;
    }
  }
  else {
    if ((iVar6 == 8) || ((local_235 != '\0' && (iVar6 == 0x10)))) {
      iVar12 = 0xbb0;
    }
    else {
      iVar12 = 0x360;
    }
    fVar14 = *(float *)(iVar12 + (int)in_ECX);
    fVar20 = *(float *)(iVar12 + 4 + (int)in_ECX);
    if (ABS(fVar14) <= ABS(fVar20)) {
      local_22c = (0.0 <= fVar20) + 1;
    }
    else if ((iVar6 != 9) && (*(bool *)(in_ECX + 0x52) = fVar14 < 0.0, fVar14 < 0.0)) {
      in_ECX[0x3b] = (int)((float)in_ECX[0x3b] * -1.0);
      iVar6 = in_ECX[0x2d9];
    }
  }
  if (iVar6 == 3) {
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * fVar17);
    if (in_ECX[10] == 0xed) {
      if (in_ECX[0x1f] != 0) {
        cVar2 = FUN_0040add0("Shoot");
        if (cVar2 != '\0') {
          if (in_ECX[0xb] == 0) {
            FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
            uVar4 = FUN_0043ef30();
            local_2c = (float *)0x40f00000;
            local_28 = (float *)0x40c00000;
            FUN_006cb2e0(pfVar8,&local_2c,9,uVar4);
          }
          else if (in_ECX[0xb] == 2) {
            iVar6 = FUN_006d6c20();
            local_23c = 0.0;
            if (iVar6 < 9) {
              local_23c = 5.60519e-45;
            }
            cVar2 = FUN_00417430(0,0x10000000);
            if (cVar2 != '\0') {
              iVar6 = FUN_006ac7e0(0xd9,2,extraout_ECX_00,0);
              if (4 - iVar6 <= (int)local_23c) {
                local_23c = (float)(4 - iVar6);
              }
            }
            if ((int)local_23c < 1) {
              FUN_00704360(pfVar8,0x42f00000,in_ECX,1,0);
            }
            else {
              local_230 = (char *)0x0;
              do {
                pfVar15 = (float *)((float)(int)local_230 * 0.25 * 360.0 * 0.017453292);
                local_40 = pfVar15;
                FUN_0041d520();
                local_240 = pfVar15;
                FUN_0041d540();
                uVar4 = FUN_006eef60();
                local_2c = (float *)((float)local_40 * 10.0);
                local_28 = (float *)((float)local_240 * 10.0);
                local_34 = (float *)((float)local_240 * ((float)in_ECX[0xdc] + 5.0) +
                                    (float)in_ECX[0xd0]);
                local_38 = (float *)(((float)in_ECX[0xdc] + 5.0) * (float)local_40 + *pfVar8);
                local_240 = local_28;
                local_40 = local_2c;
                piVar7 = (int *)FUN_00428b20(0xd9,2,&local_38,&local_2c,in_ECX,0,uVar4);
                piVar7[0x5a] = piVar7[0x5a] & 0xfffffffb;
                fVar17 = (float)piVar7[0xdb];
                piVar7[0x5b] = piVar7[0x5b];
                if (fVar17 != 0.0) {
                  piVar7[0xd8] = (int)(((float)local_40 * (float)piVar7[0xe7]) / fVar17 +
                                      (float)piVar7[0xd8]);
                  piVar7[0xd9] = (int)(((float)piVar7[0xe7] * (float)local_240) / fVar17 +
                                      (float)piVar7[0xd9]);
                }
                piVar7[0xe0] = 0x3dcccccd;
                (**(code **)(*piVar7 + 0xc))();
                local_230 = local_230 + 1;
              } while ((int)local_230 < (int)local_23c);
              FUN_006d6ba0(0xed,0x3f4ccccd,10,0,0x3f800000);
            }
          }
          else if (in_ECX[0xc] == 0) {
            local_230 = (char *)0x0;
            uVar3 = FUN_006eef60();
            if (uVar3 % 3 != 0) {
              do {
                iVar6 = FUN_006eef60();
                fVar17 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
                pfVar15 = (float *)(fVar17 + fVar17);
                local_40 = pfVar15;
                FUN_0041d540();
                local_240 = pfVar15;
                FUN_0041d520();
                uVar4 = FUN_006eef60();
                local_2c = (float *)((float)local_240 + (float)local_240);
                local_38 = (float *)((float)local_240 * 40.0 + *pfVar8);
                local_28 = (float *)((float)local_40 + (float)local_40);
                local_34 = (float *)((float)local_40 * 40.0 + (float)in_ECX[0xd0]);
                iVar6 = FUN_00428b20(0x12,0,&local_38,&local_2c,in_ECX,0,uVar4);
                local_230 = local_230 + 1;
                *(uint *)(iVar6 + 0x168) = *(uint *)(iVar6 + 0x168) & 0xfffffffb;
                *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)(iVar6 + 0x16c);
                uVar3 = FUN_006eef60();
              } while (local_230 < (char *)(uVar3 % 3));
            }
          }
        }
        goto LAB_0052eadd;
      }
LAB_00530388:
      in_ECX[0x2d9] = 4;
    }
    else {
LAB_0052eadd:
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) goto LAB_00530388;
    }
LAB_00530392:
    pfVar8 = (float *)(in_ECX + 0xcf);
  }
  else {
    if (iVar6 != 4) {
      if (iVar6 == 8) {
        if (local_235 != '\0') {
          in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
          if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
            FUN_0040a380((&local_3c)[local_22c],0);
          }
          puVar21 = &DAT_bf800000;
          cVar2 = FUN_004073b0();
          if (cVar2 != '\0') {
            if ((char)in_ECX[100] != '\0') {
              in_ECX[0x2ec] = (int)((float)in_ECX[0x2ec] * (float)puVar21);
              in_ECX[0x2ed] = (int)((float)in_ECX[0x2ed] * (float)puVar21);
            }
            local_28 = (float *)in_ECX[0x2ec];
            fVar17 = (float)local_28 * (float)local_28 + (float)in_ECX[0x2ed] * (float)in_ECX[0x2ed]
            ;
            FUN_00435a50();
            if ((in_ECX[0x104] < 0x2e) || (2.0 <= fVar17)) {
              fVar17 = 0.19999999;
              in_ECX[0xdb] = 0x3f800000;
              FUN_00684cb0();
              in_ECX[0xd9] = (int)((1.0 - fVar17) * ((float)in_ECX[0x2ed] - (float)in_ECX[0xd9]) +
                                  (float)in_ECX[0xd9]);
              in_ECX[0xd8] = (int)((float)in_ECX[0xd8] +
                                  (1.0 - fVar17) * ((float)local_28 - (float)in_ECX[0xd8]));
              fVar17 = ((float)in_ECX[0x104] - 10.0) / 70.0;
              if (fVar17 <= 0.0) {
                fVar17 = 0.0;
              }
              if (1.0 <= fVar17) {
                fVar17 = 1.0;
              }
              fVar17 = 1.0 - fVar17 * 0.060000002;
              in_ECX[0x2ed] = (int)(fVar17 * (float)in_ECX[0x2ed]);
              in_ECX[0x2ec] = (int)(fVar17 * (float)in_ECX[0x2ec]);
              FUN_00812f00(&local_2c,local_23c);
              pfVar15 = local_2c;
              pfVar16 = local_28;
              if (in_ECX[0x3c7] != -1) {
                pfVar15 = (float *)in_ECX[0x2ee];
                pfVar16 = (float *)in_ECX[0x2ef];
              }
              if (ABS((float)in_ECX[0xd9]) <= ABS((float)in_ECX[0xd8])) {
                in_ECX[0xd0] = (int)((float)pfVar16 * 0.1 + (float)in_ECX[0xd0] * 0.9);
              }
              else {
                *pfVar8 = (float)pfVar15 * 0.1 + *pfVar8 * 0.9;
              }
              FUN_0040a380((&local_3c)[local_22c],0);
            }
            else {
              FUN_007e6fa0();
              FUN_0040a380(local_60[local_22c + 6],0);
              in_ECX[0x2d9] = 0x10;
            }
            uVar3 = FUN_006eef60();
            if (uVar3 % 10 == 0) {
              iVar6 = FUN_006eef60();
              piVar7 = (int *)FUN_006b64d0((float)((double)iVar6 +
                                                  (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                                           2.3283064e-10 * 0.5 + 0.2);
              (**(code **)(*piVar7 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
            }
            cVar2 = FUN_006ac710(3,0);
            if ((cVar2 == '\0') && (cVar2 = FUN_00417430(0x1000000,0), cVar2 == '\0')) {
              uVar4 = FUN_006eef60();
              uVar26 = 0;
              pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
              pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              uVar23 = 0;
              uVar4 = FUN_00428b20(1000,0x1a,pfVar8,&DAT_00c7b640,in_ECX,0,uVar4);
              piVar7 = (int *)__RTDynamicCast(uVar4,uVar23,pTVar24,pTVar25,uVar26);
              FUN_006a92a0(in_ECX);
              fVar14 = DAT_00c3793c * 0.8;
              fVar17 = DAT_00c37940 * 0.8;
              piVar7[0x117] = 0x5a;
              piVar7[0x39] = (int)fVar14;
              piVar7[0x118] = 0x5a;
              piVar7[0x3a] = (int)fVar17;
              (**(code **)(*piVar7 + 0xc))();
            }
          }
          goto LAB_00530392;
        }
        fVar17 = (float)in_ECX[0x2d1] - *pfVar8;
        if (2.0 <= (((float)in_ECX[0x2d2] - (float)in_ECX[0xd0]) *
                    ((float)in_ECX[0x2d2] - (float)in_ECX[0xd0]) + fVar17 * fVar17) /
                   ((float)in_ECX[0xe7] * (float)in_ECX[0xe7])) {
          in_ECX[0x10f] = 0;
        }
        else {
          in_ECX[0x10f] = in_ECX[0x10f] + ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
        }
        in_ECX[0x2d1] = (int)*pfVar8;
        in_ECX[0x2d2] = in_ECX[0xd0];
        if (((char)in_ECX[100] == '\0') && (cVar2 = FUN_00417430(0x1000a00,0), cVar2 == '\0')) {
          cVar2 = FUN_00417430(0x80,0);
          if (cVar2 != '\0') {
            fVar17 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                     (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
            FUN_00435a50();
            if (fVar17 < 3.0) goto LAB_0052fdf6;
          }
          if ((in_ECX[0x10f] < 6) && (local_236 == '\0')) {
            if (in_ECX[10] == 0x17) {
              fVar17 = 0.8;
            }
            else {
              fVar17 = 0.9;
            }
            in_ECX[0xdb] = (int)(fVar17 * (float)in_ECX[0xdb]);
            FUN_004314b0(in_ECX + 0x2ec,0);
            if ((in_ECX[10] != 0x17) || (in_ECX[0xb] != 3)) {
              FUN_00812f00(&local_2c,local_23c);
              pfVar15 = local_2c;
              pfVar16 = local_28;
              if (in_ECX[0x3c7] != -1) {
                pfVar15 = (float *)in_ECX[0x2ee];
                pfVar16 = (float *)in_ECX[0x2ef];
              }
              iVar6 = in_ECX[10];
              if (iVar6 != 0xed) {
                fVar17 = 0.7;
                fVar20 = ABS((float)in_ECX[0x2ec]);
                fVar14 = ABS((float)in_ECX[0x2ed]);
                FUN_00684cb0();
                iVar6 = extraout_ECX_01;
                if (fVar14 <= fVar20) {
                  in_ECX[0xd9] = (int)((((float)pfVar16 - (float)in_ECX[0xd0]) - (float)in_ECX[0xd9]
                                       ) * (1.0 - fVar17) + (float)in_ECX[0xd9]);
                }
                else {
                  in_ECX[0xd8] = (int)((((float)pfVar15 - *pfVar8) - (float)in_ECX[0xd8]) *
                                       (1.0 - fVar17) + (float)in_ECX[0xd8]);
                }
              }
              if (iVar6 == 0x37) {
                FUN_0040a380(local_60[local_22c],0);
              }
              else if (iVar6 == 0xed) {
                FUN_0040a380((&local_98)[local_22c],0);
              }
              else {
                FUN_0040a380((&local_3c)[local_22c],0);
              }
              goto LAB_00530392;
            }
            pcVar9 = "Attack Up";
            if (0.0 < (float)in_ECX[0x2ed] || (float)in_ECX[0x2ed] == 0.0) {
              pcVar9 = "Attack Down";
            }
            FUN_0040a380(pcVar9,0);
            local_28 = (float *)in_ECX[0x2ec];
            fVar17 = 1.5707964;
            *(bool *)(in_ECX + 0x52) = (float)local_28 < 0.0;
            FUN_0041d540();
            fVar14 = 1.5707964;
            local_34 = (float *)fVar17;
            FUN_0041d520();
            local_38 = (float *)((float)local_28 * (float)local_34 - (float)in_ECX[0x2ed] * fVar14);
            local_34 = (float *)((float)in_ECX[0x2ed] * (float)local_34 + (float)local_28 * fVar14);
            FUN_00a10030(&local_2c);
            FUN_00812f00(&local_38,local_23c);
            pfVar15 = local_38;
            pfVar16 = local_34;
            if (in_ECX[0x3c7] != -1) {
              pfVar15 = (float *)in_ECX[0x2ee];
              pfVar16 = (float *)in_ECX[0x2ef];
            }
            local_40 = (float *)((*pfVar8 - ((float)pfVar15 - 20.0)) * (float)local_2c +
                                ((float)in_ECX[0xd0] - ((float)pfVar16 - 0.0)) * (float)local_28);
            pfVar8 = (float *)(((float)in_ECX[0xd0] - ((float)pfVar16 + 0.0)) * (float)local_28 +
                              (*pfVar8 - ((float)pfVar15 + 20.0)) * (float)local_2c);
            if (ABS((float)pfVar8) <= ABS((float)local_40)) {
              local_40 = pfVar8;
            }
            fVar17 = (float)in_ECX[0xd9];
            fVar14 = (float)in_ECX[0xd8];
            fVar18 = fVar14 * (float)local_2c + fVar17 * (float)local_28;
            fVar20 = 0.7;
            fVar19 = fVar18 * (float)local_28;
            fVar18 = fVar18 * (float)local_2c;
            FUN_00684cb0();
            pfVar8 = (float *)(in_ECX + 0xcf);
            in_ECX[0xd8] = (int)(fVar14 - ((float)local_40 * (float)local_2c + fVar18) *
                                          (1.0 - fVar20));
            in_ECX[0xd9] = (int)(fVar17 - (1.0 - fVar20) *
                                          (fVar19 + (float)local_40 * (float)local_28));
            goto LAB_005303a6;
          }
        }
LAB_0052fdf6:
        FUN_007e6fa0();
        if (in_ECX[10] != 0xed) goto LAB_00530388;
        FUN_0040a380(&DAT_00b1d6f4,0);
        in_ECX[0x2d9] = 3;
        goto LAB_00530392;
      }
      if (iVar6 == 9) {
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * fVar17);
        FUN_006d9050(0);
        cVar2 = FUN_0040b030("Shoot");
        if (cVar2 != '\0') {
          FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
          FUN_006d6ba0(0x13f,0x3f800000,2,0,0x3f800000);
          FUN_0043ef30();
          local_224 = 0x41600000;
          local_220 = 0xbdcccccd;
          local_21c = 0xbdced917;
          local_234 = (int *)0x2;
          if (in_ECX[0x3c7] == -1) {
            iVar6 = in_ECX[0x2f0];
            if (iVar6 == 0) {
              if ((char)in_ECX[0x52] != '\0') {
                local_234 = (int *)0x0;
              }
            }
            else if (iVar6 == 1) {
              local_234 = (int *)0x1;
            }
            else {
              local_234 = (int *)0x2;
              if (iVar6 == 2) {
                local_234 = (int *)0x3;
              }
            }
          }
          else {
            local_234 = (int *)FUN_0067f260();
            *(undefined1 *)(in_ECX + 0x52) = 0;
            if (local_234 == (int *)0x1) {
              local_22c = 1;
            }
            else if (local_234 == (int *)0x3) {
              local_22c = 2;
            }
            else {
              local_22c = 0;
              *(bool *)(in_ECX + 0x52) = local_234 == (int *)0x0;
            }
            if (in_ECX[10] == 0x1f) {
              pcVar9 = (&local_3c)[local_22c];
            }
            else {
              pcVar9 = local_60[local_22c + 3];
            }
            cVar2 = FUN_0040a4d0(pcVar9);
            if (cVar2 == '\0') {
              if (in_ECX[10] == 0x1f) {
                pcVar9 = (&local_3c)[local_22c];
              }
              else {
                pcVar9 = local_60[local_22c + 3];
              }
              FUN_0040a5d0(pcVar9,0);
            }
          }
          if ((in_ECX[10] == 0x1f) && (in_ECX[0xb] == 1)) {
            FUN_0043ef30();
            local_14c = 0x41200000;
            FUN_0067f1d0();
            local_230 = (char *)0x0;
            local_40 = (float *)0xa;
            do {
              local_f8 = 0x8000000;
              local_f4 = 0;
              local_13c = 1.7 - (float)(int)local_230 * 0.1;
              local_12c = 1.0 - (float)(int)local_230 * 0.03;
              local_144 = (float)(int)local_40 * 0.005 - 0.08;
              iVar6 = FUN_006eef60();
              pfVar16 = (float *)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]
                                          ) * 2.3283064e-10 - 0.5) * (float)(int)local_230 *
                                 0.017453292);
              local_28 = pfVar16;
              FUN_0041d540();
              pfVar15 = local_28;
              local_34 = pfVar16;
              FUN_0041d520();
              local_70[1] = (char *)(((float)local_34 * (float)local_50 -
                                     (float)pfVar15 * (float)local_4c) * 18.0);
              local_68 = (float *)(((float)pfVar15 * (float)local_50 +
                                   (float)local_34 * (float)local_4c) * 18.0);
              FUN_006cb2e0(pfVar8,local_88 + 7,0,local_150);
              local_40 = (float *)((int)local_40 + -1);
              local_230 = local_230 + 1;
            } while (0 < (int)local_40);
          }
          else {
            pfVar15 = (float *)FUN_0067f1d0();
            local_2c = (float *)(*pfVar15 * 8.0);
            local_28 = (float *)(pfVar15[1] * 8.0);
            FUN_006cb2e0(pfVar8,&local_2c,0,local_228);
            if (in_ECX[10] == 0xf3) {
              pfVar15 = (float *)FUN_0067f1d0();
              local_2c = (float *)(-*pfVar15 * 8.0);
              local_28 = (float *)(-pfVar15[1] * 8.0);
              FUN_006cb2e0(pfVar8,&local_2c,0,local_228);
            }
          }
        }
      }
      else {
        if (iVar6 != 0x10) {
          if (iVar6 == 0xd) {
            in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
            cVar2 = FUN_0040b030("Shoot");
            if (cVar2 != '\0') {
              FUN_006d6ba0(0x25,0x3f800000,2,0,0x3f800000);
              pfVar15 = (float *)FUN_0067f1d0();
              local_28 = (float *)-*pfVar15;
              local_34 = (float *)((uint)pfVar15[1] ^ 0x80000000);
              uVar4 = FUN_007e90f0();
              local_50 = (char *)((float)local_28 * 8.0 + *pfVar8);
              local_2c = (float *)((float)local_28 * 6.0);
              local_4c = (char *)((float)local_34 * 8.0 + (float)in_ECX[0xd0]);
              local_28 = (float *)((float)local_34 * 6.0);
              piVar7 = (int *)FUN_00428b20(0xd9,0,local_60 + 4,&local_2c,in_ECX,0,uVar4);
              piVar7[0x5a] = piVar7[0x5a] & 0xfffffffb;
              piVar7[0x5b] = piVar7[0x5b];
              (**(code **)(*piVar7 + 0xc))();
              FUN_006a92e0(piVar7);
            }
            cVar2 = FUN_0040a550(&DAT_00b1a4ec);
            if (cVar2 != '\0') goto LAB_00530388;
          }
          goto LAB_00530392;
        }
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
      }
      cVar2 = FUN_0040a550(&DAT_00b1a4ec);
      pfVar8 = (float *)(in_ECX + 0xcf);
      if (cVar2 != '\0') {
        in_ECX[0x2d9] = 4;
      }
      goto LAB_005303a6;
    }
    iVar6 = in_ECX[10];
    local_40 = (float *)(in_ECX + 0x12);
    if (iVar6 == 0x37) {
      pcVar9 = local_88[local_22c];
    }
    else if (iVar6 == 0xed) {
      pcVar9 = local_a8[local_22c];
    }
    else if (iVar6 == 0xf3) {
      pcVar9 = local_88[local_22c + 6];
    }
    else {
      pcVar9 = (&local_30)[local_22c];
    }
    FUN_0040a380(pcVar9,0);
    if (local_230 == (char *)0x0) {
      FUN_007e5340(local_244,0);
    }
    else {
      local_2c = *(float **)(local_230 + 0x33c);
      local_28 = *(float **)(local_230 + 0x340);
      FUN_007e33c0(&local_2c,(float)local_244 * 1.4,0,1);
      pfVar8 = (float *)FUN_0067f170();
      fVar14 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9]
      ;
      FUN_00435a50();
      fVar17 = *pfVar8;
      in_ECX[0xd9] = (int)(fVar14 * pfVar8[1]);
      in_ECX[0xd8] = (int)(fVar14 * fVar17);
      in_ECX = local_234;
    }
    fVar17 = (float)in_ECX[0xe7];
    fVar14 = 0.9647058;
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
    if (fVar17 != 1.0) {
      fVar14 = 0.9647058 / ((fVar17 + 0.9647058) - fVar17 * 0.9647058);
    }
    in_ECX[0xd9] = (int)(fVar14 * (float)in_ECX[0xd9]);
    if (((in_ECX[10] == 0x1f) && (in_ECX[0xb] == 1)) &&
       (cVar2 = FUN_0040b030("Shoot"), cVar2 != '\0')) {
      FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
      FUN_0043ef30();
      uVar4 = FUN_0043ef30();
      uVar3 = FUN_006eef60();
      FUN_006ccdd0((uVar3 & 1) + 3,&DAT_00c7b640,0x41200000,uVar4);
    }
    if ((char)local_240 != '\0') {
      if (in_ECX[0x3c7] == -1) {
        cVar2 = FUN_006ac710(4,in_ECX[8]);
      }
      else {
        cVar2 = FUN_006d8260(9);
      }
      if (cVar2 == '\0') goto LAB_0052f52a;
      local_28 = (float *)0x0;
      if (in_ECX[10] == 0x37) {
        local_28 = (float *)0x2;
      }
      FUN_00812f00(local_88 + 7,local_23c);
      pfVar8 = (float *)FUN_006bec40(local_88 + 1,0);
      iVar6 = FUN_006be840();
      local_40 = *(float **)(iVar6 + 0x360);
      local_240 = *(float **)(iVar6 + 0x364);
      iVar6 = FUN_006eef60();
      fVar17 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10;
      local_4c = (char *)(fVar17 * (float)local_240 * 16.0 + pfVar8[1]);
      local_50 = (char *)(fVar17 * (float)local_40 * 16.0 + *pfVar8);
      FUN_00436090(&local_38,local_60 + 4,0x41a00000);
      in_ECX = local_234;
      if (local_230 != (char *)0x0) {
        local_38 = *(float **)(local_230 + 0x33c);
        local_34 = *(float **)(local_230 + 0x340);
      }
      local_244 = (char *)((float)local_38 - (float)local_70[1]);
      local_230 = (char *)((float)local_34 - (float)local_68);
      local_240 = local_34;
      local_50 = local_244;
      local_4c = local_230;
      local_40 = local_38;
      if (local_234[0x3c7] != -1) {
        pfVar8 = (float *)FUN_006d82d0(local_88 + 1);
        local_50 = (char *)(*pfVar8 * 100.0);
        local_4c = (char *)(pfVar8[1] * 100.0);
      }
      iVar6 = in_ECX[10];
      local_244 = local_50;
      local_230 = local_4c;
      if ((iVar6 != 0x17) || (in_ECX[0xb] != 3)) {
        cVar2 = FUN_00417430(0x1000a00,0);
        if (((cVar2 != '\0') || (local_236 != '\0')) ||
           ((in_ECX[0x3c7] == -1 &&
            ((((20.0 <= ABS((float)local_244) && (20.0 <= ABS((float)local_230))) ||
              ((40000.0 <= (float)local_230 * (float)local_230 + (float)local_244 * (float)local_244
               && (iVar6 != 0x37)))) ||
             (cVar2 = FUN_007f0df0(local_88 + 7,&local_38,local_28,0,0,0,0), cVar2 == '\0'))))))
        goto LAB_00530392;
        if (in_ECX[10] == 0x37) {
          uVar4 = 0xdd;
LAB_0052f360:
          uVar23 = 0x14;
        }
        else {
          if (in_ECX[10] != 0xed) {
            uVar4 = 0xe0;
            goto LAB_0052f360;
          }
          FUN_006d6ba0(0x39,0x3f800000,0x14,0,0x3f800000);
          uVar4 = 0x3af;
          uVar23 = 2;
        }
        FUN_006d6ba0(uVar4,0x3f800000,uVar23,0,0x3f800000);
        pfVar8 = (float *)FUN_0067f170();
        if (in_ECX[10] == 0x37) {
          fVar17 = 1.55;
        }
        else {
          fVar17 = 1.3;
        }
        fVar14 = fVar17 * pfVar8[1];
        fVar17 = fVar17 * *pfVar8;
        in_ECX[0x2ed] = (int)fVar14;
        in_ECX[0x2ec] = (int)fVar17;
        if (in_ECX[10] == 0xed) {
          if ((*(char *)((int)in_ECX + 0xc3d) != '\0') && (in_ECX[0xc] == 1)) {
            in_ECX[0x2ec] = (int)(fVar17 * 1.5);
            fVar14 = fVar14 * 1.5;
            goto LAB_0052f441;
          }
LAB_0052f41d:
          if (local_235 != '\0') {
            in_ECX[0x2ec] = (int)(fVar17 * 14.0);
            fVar14 = fVar14 * 14.0;
            goto LAB_0052f441;
          }
        }
        else {
          if ((in_ECX[10] != 0x17) || (in_ECX[0xb] != 1)) goto LAB_0052f41d;
          in_ECX[0x2ec] = (int)(fVar17 * 0.9);
          fVar14 = fVar14 * 0.9;
LAB_0052f441:
          in_ECX[0x2ed] = (int)fVar14;
        }
        pfVar8 = (float *)(in_ECX + 0xcf);
        in_ECX[0x2d9] = 8;
        in_ECX[0x2d1] = (int)*pfVar8;
        in_ECX[0x2d2] = in_ECX[0xd0];
        in_ECX[0x10f] = 0;
        in_ECX[0x104] = 0;
        in_ECX[0x2ee] = (int)*pfVar8;
        in_ECX[0x2ef] = in_ECX[0xd0];
        if (local_235 != '\0') {
          fVar17 = (float)in_ECX[0x2ec];
          if (ABS(fVar17) <= ABS((float)in_ECX[0x2ed])) {
            local_22c = (0.0 <= (float)in_ECX[0x2ed]) + 1;
          }
          else {
            local_22c = 0;
            *(bool *)(in_ECX + 0x52) = fVar17 < 0.0;
            if (fVar17 < 0.0) {
              in_ECX[0x3b] = (int)((float)in_ECX[0x3b] * -1.0);
              FUN_0040a380(local_88[3],0);
              goto LAB_005303a6;
            }
          }
          FUN_0040a380(local_88[local_22c + 3],0);
        }
        goto LAB_005303a6;
      }
      piVar7 = (int *)0x3f490fdb;
      FUN_0041d540();
      fVar17 = 0.7853982;
      local_234 = piVar7;
      FUN_0041d520();
      local_2c = (float *)((float)local_244 * (float)local_234 - (float)local_230 * fVar17);
      local_28 = (float *)((float)local_244 * fVar17 + (float)local_230 * (float)local_234);
      if (((ABS((float)local_2c) < 20.0) || (ABS((float)local_28) < 20.0)) &&
         (cVar2 = FUN_00417430(0x1000a00,0), cVar2 == '\0')) {
        pfVar8 = (float *)FUN_0067f170();
        fVar17 = -0.7853982;
        FUN_0041d540();
        fVar14 = -0.7853982;
        local_244 = (char *)fVar17;
        FUN_0041d520();
        local_230 = (char *)((float)local_244 * *pfVar8 - fVar14 * pfVar8[1]);
        local_244 = (char *)((float)local_244 * pfVar8[1] + fVar14 * *pfVar8);
        fVar17 = 1.5707964;
        FUN_0041d540();
        fVar14 = 1.5707964;
        local_234 = (int *)fVar17;
        FUN_0041d520();
        local_28 = *(float **)(DAT_00c71678 + 0x18300);
        local_88[5] = (char *)((float)local_230 * (float)local_234 - (float)local_244 * fVar14);
        local_234 = (int *)((float)local_230 * fVar14 + (float)local_244 * (float)local_234);
        FUN_00812f00(&local_38,local_23c);
        pfVar8 = (float *)(in_ECX + 0xcf);
        local_88[2] = (char *)((float)local_38 - 20.0);
        local_4c = (char *)((float)local_38 + 20.0);
        local_68 = (float *)((float)local_34 - 0.0);
        local_34 = (float *)((float)local_34 + 0.0);
        local_23c = ((float)in_ECX[0xd0] - (float)local_34) * (float)local_234 +
                    (*pfVar8 - (float)local_4c) * (float)local_88[5];
        fVar14 = ((float)in_ECX[0xd0] - (float)local_68) * (float)local_234 +
                 (*pfVar8 - (float)local_88[2]) * (float)local_88[5];
        pcVar9 = local_4c;
        fVar17 = local_23c;
        pfVar15 = local_34;
        if (ABS(fVar14) < ABS(local_23c)) {
          pcVar9 = local_88[2];
          fVar17 = fVar14;
          pfVar15 = local_68;
        }
        pcVar11 = (char *)((float)in_ECX[0xd0] - fVar17 * (float)local_234);
        local_88[4] = (char *)(*pfVar8 - fVar17 * (float)local_88[5]);
        fVar17 = ((float)local_40 - (float)pcVar9) * (float)local_88[5] +
                 ((float)local_240 - (float)pfVar15) * (float)local_234;
        fVar14 = (float)local_40 - fVar17 * (float)local_88[5];
        local_40 = (float *)(((float)local_240 - fVar17 * (float)local_234) -
                            (float)local_244 * 10.0);
        local_44 = (char *)(fVar14 - (float)local_230 * 10.0);
        local_88[5] = pcVar11;
        if ((in_ECX[0x3c7] != -1) ||
           (cVar2 = FUN_007f0df0(local_88 + 4,local_60 + 7,1,0,0,0,0), cVar2 != '\0')) {
          FUN_006d6ba0(0xe0,0x3f800000,0x14,0,0x3f800000);
          in_ECX[0x2ec] = (int)((float)local_230 * 1.3);
          in_ECX[0x2ed] = (int)((float)local_244 * 1.3);
          in_ECX[0x2d9] = 8;
          in_ECX[0x104] = 0;
          in_ECX[0x2ee] = (int)*pfVar8;
          in_ECX[0x2ef] = in_ECX[0xd0];
          in_ECX[0x2d1] = (int)*pfVar8;
          in_ECX[0x2d2] = in_ECX[0xd0];
          in_ECX[0x10f] = 0;
        }
        goto LAB_005303a6;
      }
      goto LAB_00530392;
    }
LAB_0052f52a:
    if ((in_ECX[10] != 0x1f) && (in_ECX[10] != 0xf3)) goto LAB_00530392;
    if (in_ECX[0x3c7] == -1) {
      uVar3 = FUN_006eef60();
      cVar2 = uVar3 % 0x23 == 0;
    }
    else {
      cVar2 = FUN_006cae60(0,7);
    }
    if ((cVar2 == '\0') || (cVar2 = FUN_00417430(0x1000a00,0), cVar2 != '\0')) goto LAB_00530392;
    FUN_006d9050(1);
    in_ECX[0x2d9] = 9;
    in_ECX[0x104] = 0;
    if (in_ECX[10] == 0x1f) {
      pcVar9 = (&local_3c)[local_22c];
    }
    else {
      pcVar9 = local_60[local_22c + 3];
    }
    FUN_0040a380(pcVar9,1);
    pfVar8 = (float *)(in_ECX + 0xcf);
    in_ECX[0x2f0] = local_22c;
  }
LAB_005303a6:
  in_ECX[0x104] = in_ECX[0x104] + ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  if (in_ECX[10] == 0xed) {
    in_ECX[0x3cc] = 0;
    iVar6 = 0x3f800000;
  }
  else {
    if (((in_ECX[10] == 0x17) && (in_ECX[0xb] == 3)) && (in_ECX[0x2d9] == 8)) {
      piVar7 = (int *)FUN_00a10030(&local_2c);
    }
    else {
      piVar7 = (int *)FUN_0067f1d0();
    }
    in_ECX[0x3cc] = *piVar7;
    iVar6 = piVar7[1];
  }
  in_ECX[0x3cd] = iVar6;
  if ((in_ECX[10] == 0xed) &&
     (9.0 < (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9]))
  {
    iVar6 = FUN_006ac760();
    if (iVar6 != 0) {
      iVar6 = FUN_006eef60();
      piVar7 = (int *)FUN_006b64d0((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]
                                          ) * 2.3283064e-10 * 0.39 + 0.2);
      (**(code **)(*piVar7 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
    }
    if ((in_ECX[0xb] == 0) || (in_ECX[0x2d9] == 8)) {
      local_236 = *(char *)((int)in_ECX + 0xc3d);
      if ((local_236 == '\0') || (in_ECX[0xc] == 0)) {
        iVar6 = FUN_006ac760();
        if (iVar6 != 0) {
          local_40 = (float *)0x16;
          if (in_ECX[0xb] == 2) {
            local_40 = (float *)0x5e;
            uVar3 = FUN_006eef60();
            if (uVar3 % 3 == 0) {
              iVar6 = FUN_006eef60();
              local_28 = (float *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]
                                          ) * 2.3283064e-10 * 0.3 + 1.0);
              iVar6 = FUN_006eef60();
              FUN_006d6ba0(0x25,(float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                                2.3283064e-10 * 0.3 + 0.5,2,0,local_28);
            }
          }
          uVar4 = FUN_006eef60();
          uVar26 = 0;
          pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar23 = 0;
          uVar4 = FUN_00428b20(1000,local_40,pfVar8,&DAT_00c7b640,in_ECX,0,uVar4);
          piVar7 = (int *)__RTDynamicCast(uVar4,uVar23,pTVar24,pTVar25,uVar26);
          piVar7[0x39] = 0x3f9d70a4;
          piVar7[0x3a] = 0x3f9d70a4;
          piVar7[0x11d] = 0;
          (**(code **)(*piVar7 + 0xc))();
          if (*(char *)((int)in_ECX + 0xc63) == '\0') {
            if (in_ECX[0xb] != 2) {
              FUN_004071c0(in_ECX + 0x6e);
              local_170 = 0x3f800000;
              (**(code **)(*piVar7 + 0x3c))(extraout_ECX_02,0xffffffff,0xff,0,1);
            }
          }
          else {
            (**(code **)(*piVar7 + 0x3c))(in_ECX + 0x6e,0xffffffff,0xff,0,1);
          }
          goto LAB_00530723;
        }
        if (local_236 == '\0') goto LAB_00530723;
      }
      if ((in_ECX[0xc] == 2) && (iVar6 = FUN_006ac760(), iVar6 != 0)) {
        uVar4 = FUN_006eef60();
        iVar6 = FUN_00428b20(4,3,pfVar8,&DAT_00c7b640,in_ECX,0,uVar4);
        *(undefined4 *)(iVar6 + 0x188) = 1;
        uVar4 = FUN_00812c90(in_ECX + 0xcf);
        FUN_004565e0(uVar4,900);
      }
    }
  }
LAB_00530723:
  if ((((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[10] == 0x1f)) && (in_ECX[0xb] == 1)) &&
     (cVar2 = FUN_00417430(0x1000000,0), cVar2 == '\0')) {
    FUN_0043ef30();
    local_e8 = in_ECX[0xcf];
    local_e4 = in_ECX[0xd0];
    local_13c = 1.25;
    local_144 = -0.07;
    local_138 = 0;
    local_f8 = 0x800;
    local_f4 = 0;
    local_2c = (float *)0x41000000;
    local_28 = (float *)0x41000000;
    FUN_006cb2e0(in_ECX + 0xcf,&local_2c,9,local_150);
    local_138 = 0x3ec90fdb;
    local_f8 = 0x1000;
    local_f4 = 0;
    local_2c = (float *)0x41000000;
    local_28 = (float *)0x41000000;
    FUN_006cb2e0(in_ECX + 0xcf,&local_2c,9,local_150);
  }
  if (local_245 == '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[0x2d9] != 4) {
    ExceptionList = local_1c;
    return;
  }
  local_98 = (char *)in_ECX[0xfb];
  local_240 = (float *)0x0;
  local_230 = (char *)0x0;
  local_94 = 0x700000002;
  local_8c = (char *)0x19;
  fVar13 = (float10)FUN_007e9080();
  local_28 = (float *)((float)fVar13 * 15.0 + 15.0);
  fVar17 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
  FUN_00435a50();
  local_34 = (float *)(fVar17 + 0.4);
  if ((float)local_34 <= 0.8) {
    local_34 = (float *)0x3f4ccccd;
  }
  if (2.0 <= (float)local_34) {
    local_34 = (float *)0x40000000;
  }
  FUN_0041af60(local_64,in_ECX[10],in_ECX[0xb],in_ECX[0xc],0,0);
  local_234 = (int *)0x0;
  if (local_60[2] != (char *)0x0) {
    do {
      piVar7 = *(int **)(local_60[0] + (int)local_234 * 4);
      if (((piVar7 != (int *)0x0) &&
          (((1 < *(int *)(DAT_00c71678 + 0x26614) && (piVar7[10] == 1)) ||
           (piVar7[10] - 10U < 0x3de)))) && (piVar7 != in_ECX)) {
        local_68 = (float *)((float)in_ECX[0xd0] - (float)piVar7[0xd0]);
        local_4c = (char *)((float)in_ECX[0xcf] - (float)piVar7[0xcf]);
        fVar17 = (float)local_68 * (float)local_68 + (float)local_4c * (float)local_4c;
        FUN_00435a50();
        if (((0.0 < fVar17) && (fVar17 < (float)local_28)) && (0.1 < (float)local_34)) {
          local_230 = (char *)((float)local_34 * ((float)local_4c / fVar17) + (float)local_230);
          local_240 = (float *)((float)local_34 * ((float)local_68 / fVar17) + (float)local_240);
        }
      }
      local_234 = (int *)((int)local_234 + 1);
    } while (local_234 < local_60[2]);
  }
  in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * (float)local_240 + (float)in_ECX[0xd9]);
  in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)local_230 + (float)in_ECX[0xd8]);
  if (local_64[0] != '\0') {
    ExceptionList = local_1c;
    return;
  }
  local_14 = 4;
  FUN_00a648b0(0,0);
  ExceptionList = local_1c;
  return;
}

