/* Static decompiler output; not original source. Address 0x0045b830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_0045b830(void)

{
  int **ppiVar1;
  undefined1 *puVar2;
  char cVar3;
  int **ppiVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  int *in_ECX;
  uint uVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  TypeDescriptor *pTVar18;
  undefined4 uVar19;
  float local_14c;
  float local_148;
  undefined1 *local_144;
  int *local_140;
  float local_13c;
  float local_138;
  float *local_134;
  int *local_130;
  float *local_12c;
  byte local_125;
  float *local_124;
  uint local_68;
  undefined1 local_64;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  uint uStack_38;
  float afStack_34 [3];
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2615;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_124 = (float *)in_ECX[0xd];
  pfVar7 = (float *)in_ECX[10];
  if (in_ECX[0x2d9] == 0) goto LAB_0045cd38;
  piVar9 = in_ECX + 0x1e;
  local_144 = (undefined1 *)0x3f800000;
  local_134 = pfVar7;
  local_130 = piVar9;
  puVar2 = &stack0xfffffffc;
  if (in_ECX[0x1f] != 0) {
    local_140 = piVar9;
    cVar3 = FUN_0040add0("FlapChase");
    local_130 = piVar9;
    if (cVar3 != '\0') {
      local_130 = (int *)local_144;
      if (in_ECX[0x319] == 0x12) {
        local_130 = (int *)0x3fc00000;
      }
      else if (in_ECX[0x319] == 0x13) {
        local_130 = (int *)0x3f000000;
      }
      local_12c = (float *)0x3c4;
      FUN_00956780();
      FUN_0092dc30(local_12c,0x3f800000,2,0,local_130,0);
      local_130 = local_140;
    }
    puVar2 = puStack_20;
    if (in_ECX[0x1f] != 0) {
      cVar3 = FUN_0040add0(&DAT_00b1dd68);
      if (cVar3 != '\0') {
        local_12c = (float *)local_144;
        if (in_ECX[0x319] == 0x12) {
          local_12c = (float *)0x3fc00000;
        }
        else if (in_ECX[0x319] == 0x13) {
          local_12c = (float *)0x3f000000;
        }
        local_140 = (int *)0x3c6;
        FUN_00956780();
        FUN_0092dc30(local_140,0x3f800000,2,0,local_12c,0);
      }
      puVar2 = puStack_20;
      if ((in_ECX[0x1f] != 0) &&
         (cVar3 = FUN_0040add0("OpenWings"), puVar2 = puStack_20, cVar3 != '\0')) {
        local_12c = (float *)local_144;
        if (in_ECX[0x319] == 0x12) {
          local_12c = (float *)0x3fc00000;
        }
        else if (in_ECX[0x319] == 0x13) {
          local_12c = (float *)0x3f000000;
        }
        local_140 = (int *)0x3c7;
        FUN_00956780();
        FUN_0092dc30(local_140,0x3f800000,2,0,local_12c,0);
        puVar2 = puStack_20;
      }
    }
  }
  puStack_20 = puVar2;
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  pfVar7 = (float *)(in_ECX + 0xe0);
  if (((((float)in_ECX[0xe0] / (float)in_ECX[0xe1] < 0.5) &&
       (pfVar7 = local_134, local_124 != local_134)) && (in_ECX[0xb] == 0)) &&
     (in_ECX[0x2d9] != 0xd)) {
    FUN_006d6ba0(0x75,0x3f800000,2,0,0x3f800000);
    ppiVar1 = (int **)(in_ECX + 0xe0);
    in_ECX[0x2d9] = 0xd;
    in_ECX[0x104] = 0;
    local_140 = (int *)0x3f800000;
    ppiVar4 = &local_140;
    if ((float)local_144 < (float)*ppiVar1) {
      ppiVar4 = ppiVar1;
    }
    pfVar7 = (float *)*ppiVar4;
    *ppiVar1 = (int *)pfVar7;
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
  }
  iVar6 = in_ECX[0x2d9];
  if (iVar6 != 4) {
    if (iVar6 != 8) {
      if (iVar6 == 9) {
        if (in_ECX[0x104] == 0) {
          FUN_0040a380("ChargeStart",0);
          in_ECX[0x104] = in_ECX[0x104] + 1;
        }
        else if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          FUN_0040a380("Charge",0);
        }
        pfVar7 = (float *)FUN_0040a4d0("Charge");
        if ((char)pfVar7 == '\0') {
          ExceptionList = local_1c;
          return pfVar7;
        }
        iVar6 = in_ECX[0x104];
        in_ECX[0x104] = iVar6 + 1;
        if ((0x77 < iVar6) && (uVar5 = FUN_006eef60(), uVar5 % 0x3c != 0)) {
          FUN_006d6ba0(0x3c5,0x3f800000,0x78,0,0x3f800000);
        }
        pfVar7 = (float *)FUN_006bec40(afStack_34 + 2,0);
        iVar6 = FUN_006be840();
        local_13c = (*(float *)(iVar6 + 0x360) * 10.0 + *pfVar7) - (float)in_ECX[0xcf];
        local_138 = (*(float *)(iVar6 + 0x364) * 10.0 + pfVar7[1]) - (float)in_ECX[0xd0];
        pfVar7 = (float *)FUN_00a10030(afStack_34 + 2);
        fVar13 = (float)in_ECX[0xdb];
        fVar14 = *pfVar7;
        if (fVar13 != 0.0) {
          in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * pfVar7[1] * 1.4) / fVar13 +
                              (float)in_ECX[0xd9]);
          in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * fVar14 * 1.4) / fVar13 + (float)in_ECX[0xd8]);
        }
        fVar13 = (float)in_ECX[0x2ec];
        in_ECX[0x2ec] = (int)((float)in_ECX[5] + fVar13);
        *(bool *)(in_ECX + 0x52) = local_13c < 0.0;
        if ((float)in_ECX[5] + fVar13 <= (float)in_ECX[0xe1] * 0.125) {
          ExceptionList = local_1c;
          return (float *)(uint)(local_13c < 0.0);
        }
        in_ECX[0x2d9] = 10;
        in_ECX[0x104] = 0;
        in_ECX[0x2ec] = 0;
        if ((in_ECX[0xb] == 1) &&
           ((uVar5 = FUN_006eef60(), (uVar5 & 1) == 0 ||
            (*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] < 0x3c)))) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        in_ECX[0x2f0] = iVar6;
        local_124 = (float *)0x0;
        local_14c = 0.0;
        local_148 = -40.0;
        do {
          afStack_34[1] = 0.0;
          local_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          afStack_34[0] = 0.0;
          uVar8 = 0x16;
          if (in_ECX[0xb] == 1) {
            uVar8 = 0x20;
          }
          afStack_34[2] = 0.0;
          local_28 = 0;
          local_50 = 0x3f19999a;
          uStack_4c = 0x3d4ccccd;
          uStack_48 = 0;
          uStack_44 = 0x3f4ccccd;
          if (in_ECX[0x2f0] == 0) {
            fVar13 = 0.0;
          }
          else {
            fVar13 = 45.0;
          }
          fVar13 = ((float)(int)local_124 * 90.0 + fVar13) * 0.017453292;
          local_134 = (float *)fVar13;
          FUN_0041d540();
          pfVar7 = local_134;
          local_13c = fVar13;
          FUN_0041d520();
          local_138 = (float)pfVar7;
          FUN_0060b890(&local_13c,uVar8,&local_50,0x40800000);
          local_124 = (float *)((int)local_124 + 1);
        } while ((int)local_124 < 4);
        ExceptionList = local_1c;
        return (float *)0x20;
      }
      if ((iVar6 != 10) && (iVar6 != 0xb)) {
        if (iVar6 != 0xd) {
          ExceptionList = local_1c;
          return pfVar7;
        }
        pfVar7 = (float *)FUN_0040a380("Split",0);
        in_ECX[0x104] = in_ECX[0x104] + 1;
        in_ECX[0x62] = 0;
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
          ExceptionList = local_1c;
          return pfVar7;
        }
        FUN_006d6ba0(0x109,0x40000000,2,0,0x3f800000);
        local_124 = (float *)0xffffffff;
        do {
          uVar8 = FUN_006eef60();
          uVar19 = 0;
          pTVar18 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          pTVar17 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar16 = 0;
          uVar8 = FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,3,uVar8);
          piVar9 = (int *)__RTDynamicCast(uVar8,uVar16,pTVar17,pTVar18,uVar19);
          afStack_34[1] = 0.0;
          afStack_34[2] = 0.0;
          local_28 = 0;
          local_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          afStack_34[0] = 0.0;
          local_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0x3f800000;
          (**(code **)(*piVar9 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
          iVar6 = (int)local_124 + 1;
          piVar9[0x11d] = (int)((float)(int)local_124 * 30.0);
          local_124 = (float *)iVar6;
        } while (iVar6 < 2);
        iVar6 = 0;
        afStack_34[0] = 30.0;
        afStack_34[1] = -20.0;
        afStack_34[2] = -30.0;
        local_28 = 0xc1a00000;
        do {
          uVar8 = FUN_006eef60();
          uVar19 = 0;
          pTVar18 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          pTVar17 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar16 = 0;
          local_13c = afStack_34[iVar6 * 2] + (float)in_ECX[0xcf];
          local_138 = afStack_34[iVar6 * 2 + 1] + (float)in_ECX[0xd0];
          uVar8 = FUN_00428b20(in_ECX[10],in_ECX[0xb],&local_13c,&DAT_00c7b640,in_ECX,0,uVar8);
          iVar10 = __RTDynamicCast(uVar8,uVar16,pTVar17,pTVar18,uVar19);
          *(float *)(iVar10 + 0x380) = *(float *)(iVar10 + 0x380) * 0.5;
          if ((in_ECX[0x5b] & 0x10000000U) != 0) {
            *(undefined4 *)(iVar10 + 900) = 0x41a00000;
            *(undefined4 *)(iVar10 + 0x380) = 0x41a00000;
          }
          iVar6 = iVar6 + 1;
          fVar14 = *(float *)(iVar10 + 0x3b4) * 0.75;
          *(undefined4 *)(iVar10 + 0xc38) = 0x3f400000;
          fVar13 = fVar14 * DAT_00c3793c;
          *(float *)(iVar10 + 0xe8) = fVar14 * DAT_00c37940;
          *(float *)(iVar10 + 0xe4) = fVar13;
        } while (iVar6 < 2);
        uVar8 = FUN_00435c70();
        pfVar7 = (float *)(**(code **)(*in_ECX + 0x24))(uVar8);
        ExceptionList = local_1c;
        return pfVar7;
      }
      pcVar11 = "Attack2Alt";
      if (iVar6 != 0xb) {
        pcVar11 = "Attack2";
      }
      FUN_0040a380(pcVar11,0);
      if ((in_ECX[0x1f] == 0) || (cVar3 = FUN_0040add0("Shoot2"), cVar3 == '\0')) {
        pfVar7 = (float *)FUN_0040b090("Shoot2");
        if (((char)pfVar7 != '\0') && (fVar13 = (float)in_ECX[0x2ed], 0.0 < fVar13)) {
          fVar14 = (float)in_ECX[0xe7];
          in_ECX[0xd8] = (int)(fVar13 * (float)in_ECX[0xcd] * fVar14 + (float)in_ECX[0xd8]);
          in_ECX[0xd9] = (int)(fVar13 * (float)in_ECX[0xce] * fVar14 + (float)in_ECX[0xd9]);
          fVar14 = (float)in_ECX[0x2ed] - fVar14 * 0.2;
          fVar13 = 0.0;
          if (0.0 <= fVar14) {
            fVar13 = fVar14;
          }
          in_ECX[0x2ed] = (int)fVar13;
        }
      }
      else {
        iVar6 = FUN_006be840();
        local_13c = *(float *)(iVar6 + 0x33c);
        local_138 = *(float *)(iVar6 + 0x340);
        FUN_00812f50(&local_14c,&local_13c,0x42c80000,0x42c80000,0x42c80000);
        local_130 = (int *)((local_148 - (float)in_ECX[0xd0]) * 0.05);
        local_12c = (float *)((local_14c - (float)in_ECX[0xcf]) * 0.05);
        fVar13 = (float)local_130 * (float)local_130 + (float)local_12c * (float)local_12c;
        FUN_00435a50();
        pfVar15 = local_12c;
        piVar9 = local_130;
        if (8.0 <= fVar13) {
          if ((15.0 < fVar13) && (0.0 < fVar13)) {
            pfVar15 = (float *)((float)local_12c * (15.0 / fVar13));
            piVar9 = (int *)((float)local_130 * (15.0 / fVar13));
          }
        }
        else if (0.0 < fVar13) {
          pfVar15 = (float *)((float)local_12c * (8.0 / fVar13));
          piVar9 = (int *)((float)local_130 * (8.0 / fVar13));
        }
        in_ECX[0xcd] = (int)pfVar15;
        in_ECX[0xce] = (int)piVar9;
        in_ECX[0x2ed] = 0x3f800000;
        pfVar7 = (float *)(uint)((float)pfVar15 < 0.0);
        *(bool *)(in_ECX + 0x52) = (float)pfVar15 < 0.0;
      }
      in_ECX[0x104] = in_ECX[0x104] + 1;
      if (in_ECX[0x1f] != 0) {
        pfVar7 = (float *)FUN_0040add0("Shoot");
        if ((char)pfVar7 != '\0') {
          local_12c = (float *)in_ECX[0x2d9];
          uVar5 = FUN_006eef60();
          if ((uVar5 & 1) != 0) {
            local_144 = &DAT_bf800000;
          }
          if (((in_ECX[0xb] == 1) && (in_ECX[0x2d9] == 10)) && (in_ECX[0x2f0] != 0)) {
            local_125 = '\x01';
          }
          else {
            local_125 = '\0';
          }
          iVar6 = 0;
          local_148 = (float)0x1e;
          if (local_12c == (float *)&DAT_0000000b) {
            local_148 = (float)0x32;
          }
          do {
            local_124 = (float *)((float)iVar6 * 90.0);
            if (local_125 != '\0') {
              local_124 = (float *)((float)local_124 + 45.0);
            }
            local_134 = (float *)in_ECX[0xcf];
            local_130 = (int *)in_ECX[0xd0];
            fVar13 = (float)local_130;
            if (local_12c != (float *)&DAT_0000000b) {
              piVar9 = (int *)((float)local_124 * 0.017453292);
              local_140 = piVar9;
              FUN_0041d540();
              local_134 = (float *)((float)piVar9 * 10.0 + (float)local_134 + 0.0);
              piVar9 = local_140;
              FUN_0041d520();
              fVar13 = (float)piVar9 * 10.0 + ((float)local_130 - 20.0);
            }
            local_138 = fVar13;
            afStack_34[2] = 0.0;
            local_28 = 0xc1a00000;
            pfVar7 = local_124;
            local_13c = (float)local_134;
            if (360.0 < ABS((float)local_124)) {
              FUN_00499d20();
            }
            if ((float)pfVar7 <= 180.0) {
              if ((float)pfVar7 < -180.0) {
                pfVar7 = (float *)((float)pfVar7 + 360.0);
              }
            }
            else {
              pfVar7 = (float *)((float)pfVar7 - 360.0);
            }
            piVar9 = (int *)FUN_0096f310(1,&local_13c,pfVar7,local_148,afStack_34 + 2);
            piVar9[0xd6] = -0x3ee00000;
            if (local_12c == (float *)&DAT_0000000b) {
              *(undefined1 *)(piVar9 + 0x130) = 1;
              piVar9[0x131] = 0x1e;
              piVar9[0x132] = (int)((float)local_144 * 90.0);
              piVar9[0x133] = (int)((float)local_144 + (float)local_144);
            }
            (**(code **)(*piVar9 + 0xc))();
            iVar6 = iVar6 + 1;
          } while (iVar6 < 4);
          ExceptionList = local_1c;
          return local_12c;
        }
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
          ExceptionList = local_1c;
          return pfVar7;
        }
      }
LAB_0045cd38:
      in_ECX[0x2d9] = 4;
      ExceptionList = local_1c;
      return pfVar7;
    }
    in_ECX[0x104] = in_ECX[0x104] + 1;
    FUN_0040a380(&DAT_00b1d2cc,0);
    if (in_ECX[0x1f] != 0) {
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
LAB_0045c021:
        if (in_ECX[0x1f] == 0) {
          local_125 = 0;
        }
        else {
          local_125 = FUN_0040add0("Shoot");
        }
        FUN_006d6ba0((uint)local_125 * 2 + 0x6a,0x3f800000,2,0,0x3f800000);
        iVar6 = FUN_006be840();
        local_124 = *(float **)(iVar6 + 0x33c);
        local_134 = *(float **)(iVar6 + 0x340);
        iVar6 = FUN_006be840();
        local_124 = (float *)((*(float *)(iVar6 + 0x360) * 10.0 + (float)local_124) -
                             (float)in_ECX[0xcf]);
        local_134 = (float *)((*(float *)(iVar6 + 0x364) * 10.0 + (float)local_134) -
                             (float)in_ECX[0xd0]);
        fVar13 = (float)local_124 * (float)local_124 + (float)local_134 * (float)local_134;
        FUN_00435a50();
        local_13c = (float)local_124;
        pfVar7 = local_134;
        if (0.0 < fVar13) {
          local_13c = (float)local_124 * ((float)local_144 / fVar13);
          pfVar7 = (float *)((float)local_134 * ((float)local_144 / fVar13));
        }
        local_13c = local_13c * 8.2;
        local_138 = (float)pfVar7 * 8.2;
        uVar8 = FUN_0043ef30();
        pfVar7 = (float *)FUN_006cb2e0(in_ECX + 0xcf,&local_13c,(local_125 ^ 1) * 2 + 2,uVar8);
        ExceptionList = local_1c;
        return pfVar7;
      }
      if (in_ECX[0x1f] != 0) {
        pfVar7 = (float *)FUN_0040add0("Shoot2");
        if ((char)pfVar7 != '\0') goto LAB_0045c021;
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
          ExceptionList = local_1c;
          return pfVar7;
        }
      }
    }
    uVar5 = FUN_006eef60();
    pfVar7 = (float *)(uVar5 / 3);
    if ((uVar5 % 3 != 0) || (in_ECX[0xb] != 1)) goto LAB_0045cd38;
    FUN_006d6ba0(0x7a,0x3f800000,2,0,0x3f800000);
    in_ECX[0x2d9] = 10;
    if (in_ECX[0xb] == 1) {
      uVar5 = FUN_006eef60();
      if ((uVar5 & 3) == 0) {
        in_ECX[0x2d9] = 0xb;
      }
      if (((in_ECX[0xb] == 1) && (in_ECX[0x2d9] == 10)) &&
         ((uVar5 = FUN_006eef60(), (uVar5 & 1) == 0 ||
          (*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] < 0x3c)))) {
        iVar6 = 1;
        goto LAB_0045c22c;
      }
    }
    iVar6 = 0;
LAB_0045c22c:
    in_ECX[0x2f0] = iVar6;
    local_124 = (float *)0x0;
    local_14c = 0.0;
    local_148 = -40.0;
    do {
      afStack_34[1] = 0.0;
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      afStack_34[0] = 0.0;
      uVar8 = 0x16;
      if (in_ECX[0xb] == 1) {
        uVar8 = 0x20;
      }
      afStack_34[2] = 0.0;
      local_28 = 0;
      local_50 = 0x3f19999a;
      uStack_4c = 0x3d4ccccd;
      uStack_48 = 0;
      uStack_44 = 0x3f4ccccd;
      if (in_ECX[0x2f0] == 0) {
        fVar13 = 0.0;
      }
      else {
        fVar13 = 45.0;
      }
      fVar13 = ((float)(int)local_124 * 90.0 + fVar13) * 0.017453292;
      local_134 = (float *)fVar13;
      FUN_0041d540();
      pfVar7 = local_134;
      local_13c = fVar13;
      FUN_0041d520();
      local_138 = (float)pfVar7;
      FUN_0060b890(&local_13c,uVar8,&local_50,0x40800000);
      local_124 = (float *)((int)local_124 + 1);
    } while ((int)local_124 < 4);
    in_ECX[0x104] = 0;
    in_ECX[0x2ec] = 0;
    ExceptionList = local_1c;
    return (float *)0x20;
  }
  FUN_007e5340(0x3f800000,0);
  local_54 = 0xf;
  local_58 = 4;
  local_68 = 0x6b6c6157;
  local_64 = 0;
  local_28 = 0xf;
  afStack_34[2] = 5.60519e-45;
  uStack_3c = 0x6b6c6157;
  uStack_38 = uStack_38 & 0xffffff00;
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  FUN_006c1330(&uStack_3c,&local_68,0x40400000);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_28) {
    uVar12 = local_28 + 1;
    uVar5 = uStack_3c;
    if (0xfff < uVar12) {
      uVar5 = *(uint *)(uStack_3c - 4);
      uVar12 = local_28 + 0x24;
      if (0x1f < (uStack_3c - uVar5) - 4) goto LAB_0045bc66;
    }
    FUN_00aef15c(uVar5,uVar12);
  }
  local_14 = -1;
  afStack_34[2] = 0.0;
  local_28 = 0xf;
  uStack_3c = uStack_3c & 0xffffff00;
  if (0xf < local_54) {
    uVar12 = local_54 + 1;
    uVar5 = local_68;
    if (0xfff < uVar12) {
      uVar5 = *(uint *)(local_68 - 4);
      uVar12 = local_54 + 0x24;
      if (0x1f < (local_68 - uVar5) - 4) {
LAB_0045bc66:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar5,uVar12);
  }
  local_58 = 0;
  local_54 = 0xf;
  local_68 = local_68 & 0xffffff00;
  if (((in_ECX[0x5b] & 0x10000000U) != 0) &&
     (pfVar7 = *(float **)(*(int *)(DAT_00c71678 + 0x18300) + 4), ((uint)pfVar7[0x11] & 1) != 0)) {
    ExceptionList = local_1c;
    return pfVar7;
  }
  uVar5 = FUN_006eef60();
  if ((uVar5 % 3 != 0) && (local_124 != local_134)) {
    ExceptionList = local_1c;
    return local_134;
  }
  iVar6 = FUN_006be840();
  local_130 = (int *)(*(float *)(iVar6 + 0x33c) - (float)in_ECX[0xcf]);
  local_12c = (float *)(*(float *)(iVar6 + 0x340) - (float)in_ECX[0xd0]);
  uVar5 = FUN_006eef60();
  if ((uVar5 % 0x50 == 0) && (in_ECX[0xb] == 0)) {
    pfVar7 = (float *)FUN_006d6ba0(0x7a,0x3f800000,2,0,0x3f800000);
    in_ECX[0x2d9] = 9;
    in_ECX[0x104] = 0;
    ExceptionList = local_1c;
    return pfVar7;
  }
  if (in_ECX[0xb] != 1) goto LAB_0045bf5c;
  uVar5 = FUN_006eef60();
  if ((uVar5 % 0x14 != 0) || ((20.0 <= ABS((float)local_130) && (20.0 <= ABS((float)local_12c))))) {
LAB_0045bdd2:
    uVar5 = FUN_006eef60();
    if (uVar5 % 200 != 0) {
LAB_0045bf5c:
      uVar5 = FUN_006eef60();
      if (uVar5 % 0x14 != 0) {
        ExceptionList = local_1c;
        return (float *)(uVar5 / 0x14);
      }
      fVar13 = (float)local_12c * (float)local_12c + (float)local_130 * (float)local_130;
      pfVar7 = (float *)FUN_00435a50();
      if (230.0 <= fVar13) {
        ExceptionList = local_1c;
        return pfVar7;
      }
      *(bool *)(in_ECX + 0x52) = (float)local_130 < 0.0;
      in_ECX[0x2d9] = 8;
      in_ECX[0x104] = 0;
      ExceptionList = local_1c;
      return (float *)(uint)((float)local_130 < 0.0);
    }
  }
  else {
    fVar13 = (float)local_130 * (float)local_130 + (float)local_12c * (float)local_12c;
    FUN_00435a50();
    if (400.0 <= fVar13) goto LAB_0045bdd2;
  }
  FUN_006d6ba0(0x7a,0x3f800000,2,0,0x3f800000);
  in_ECX[0x2d9] = 10;
  if (in_ECX[0xb] == 1) {
    uVar5 = FUN_006eef60();
    if ((uVar5 & 3) == 0) {
      in_ECX[0x2d9] = 0xb;
    }
    if (((in_ECX[0xb] == 1) && (in_ECX[0x2d9] == 10)) &&
       ((uVar5 = FUN_006eef60(), (uVar5 & 1) == 0 ||
        (*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] < 0x3c)))) {
      iVar6 = 1;
      goto LAB_0045be5f;
    }
  }
  iVar6 = 0;
LAB_0045be5f:
  in_ECX[0x2f0] = iVar6;
  local_124 = (float *)0x0;
  local_14c = 0.0;
  local_148 = -40.0;
  do {
    afStack_34[1] = 0.0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    afStack_34[0] = 0.0;
    uVar8 = 0x16;
    if (in_ECX[0xb] == 1) {
      uVar8 = 0x20;
    }
    afStack_34[2] = 0.0;
    local_28 = 0;
    local_50 = 0x3f19999a;
    uStack_4c = 0x3d4ccccd;
    uStack_48 = 0;
    uStack_44 = 0x3f4ccccd;
    if (in_ECX[0x2f0] == 0) {
      fVar13 = 0.0;
    }
    else {
      fVar13 = 45.0;
    }
    fVar13 = ((float)(int)local_124 * 90.0 + fVar13) * 0.017453292;
    local_134 = (float *)fVar13;
    FUN_0041d540();
    pfVar7 = local_134;
    local_13c = fVar13;
    FUN_0041d520();
    local_138 = (float)pfVar7;
    FUN_0060b890(&local_13c,uVar8,&local_50,0x40800000);
    local_124 = (float *)((int)local_124 + 1);
  } while ((int)local_124 < 4);
  in_ECX[0x104] = 0;
  ExceptionList = local_1c;
  return (float *)0x20;
}

