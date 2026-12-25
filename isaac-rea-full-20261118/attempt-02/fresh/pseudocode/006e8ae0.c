/* Static decompiler output; not original source. Address 0x006e8ae0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

bool FUN_006e8ae0(int *param_1,undefined4 param_2)

{
  short *psVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *******pppppppuVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  int *in_ECX;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  int extraout_ECX_07;
  undefined4 *******pppppppuVar15;
  uint extraout_EDX;
  uint *puVar16;
  float *pfVar17;
  int *piVar18;
  float *pfVar19;
  bool bVar20;
  float10 fVar21;
  float fVar22;
  float fVar23;
  float *pfVar24;
  float *pfVar25;
  undefined8 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined1 local_1bc [40];
  float local_194;
  float local_190;
  undefined1 local_144 [40];
  int local_11c;
  int *local_118;
  int *local_114;
  undefined4 local_110;
  float *local_10c;
  undefined1 local_108 [4];
  int local_104;
  float *local_100;
  float *local_fc;
  int local_f8;
  char local_f1;
  float *local_f0;
  float local_ec;
  float *local_e8;
  float *local_e4;
  float *local_e0;
  float *local_dc;
  float *local_d8;
  byte local_d1;
  float local_d0;
  float *local_cc;
  int local_c8;
  float *local_c4;
  char local_bd;
  float local_bc;
  float *local_b8;
  float *local_b4;
  int *local_b0;
  float local_ac;
  float *local_a8;
  float *local_a4;
  undefined1 local_a0 [4];
  float local_9c;
  float *local_98;
  char local_91;
  int *local_90;
  bool local_8b;
  char local_8a;
  char local_89;
  undefined1 local_84 [44];
  int *local_58 [3];
  float *local_4c;
  undefined4 *******local_44 [5];
  uint local_30;
  undefined4 *******local_2c [2];
  float local_24;
  undefined8 local_20;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb22b;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_b0 = param_1;
  if (in_ECX[0xb] == 100) {
    if ((in_ECX[0x165] != 0) && (DAT_00c79c64 == 0)) {
      return true;
    }
    piVar14 = (int *)in_ECX[0x166];
    if ((piVar14 != (int *)0x0) &&
       ((float)in_ECX[0xcf] <= (float)param_1[0xcf] && (float)param_1[0xcf] != (float)in_ECX[0xcf]))
    {
      DAT_00c79c64 = DAT_00c79c64 + 1;
      ExceptionList = &local_10;
      local_d1 = (**(code **)(*param_1 + 0x5c))(piVar14,1,local_14);
      bVar3 = (**(code **)(*piVar14 + 0x5c))(local_b0,0);
      DAT_00c79c64 = DAT_00c79c64 + -1;
      ExceptionList = local_10;
      return (bool)(bVar3 | local_d1);
    }
  }
  ExceptionList = &local_10;
  local_90 = in_ECX;
  iVar6 = FUN_008631b0(in_ECX,param_1,param_2);
  if (iVar6 == 1) {
    ExceptionList = local_10;
    return true;
  }
  if (iVar6 == -1) {
    ExceptionList = local_10;
    return false;
  }
  if (param_1[10] == 1) {
    if (0 < in_ECX[0x153]) {
      in_ECX[0x153] = 10;
      ExceptionList = local_10;
      return true;
    }
    if ((((in_ECX[0xb] == 100) && (cVar4 = FUN_006dac60(), cVar4 != '\0')) && (param_1[0xef] != 0))
       && (param_1[0xc] == 0xe)) {
      ExceptionList = local_10;
      return false;
    }
    cVar4 = FUN_00665c60(0x48);
    if (cVar4 != '\0') {
      (**(code **)(*in_ECX + 0x60))();
    }
    cVar4 = FUN_00417430(0,0x4000000);
    if (((cVar4 != '\0') && (in_ECX[0xd] == 0x330)) && (DAT_00c79c64 == 0)) {
      pcVar2 = *(code **)(*param_1 + 0x20);
      FUN_00431310(local_90);
      (*pcVar2)(0x3f800000,0,0,local_144,0x1e);
      in_ECX = local_90;
    }
  }
  iVar6 = in_ECX[0xb];
  if ((iVar6 == 0x14) && (in_ECX[0xc] == 6)) {
    if (param_1[10] != 1) {
      ExceptionList = local_10;
      return true;
    }
    FUN_0040a380("Touched",0);
    in_ECX[0x153] = 10;
    cVar4 = FUN_00771550(0xac,0);
    if (cVar4 == '\0') {
      ExceptionList = local_10;
      return true;
    }
    param_1[0x4ee] = in_ECX[0xc];
    ExceptionList = local_10;
    return true;
  }
  local_104 = in_ECX[0x14d];
  pfVar19 = (float *)0x0;
  local_f8 = in_ECX[0xc];
  local_89 = '\0';
  local_d1 = '\0';
  local_8a = '\0';
  local_c4 = (float *)0x0;
  if ((char)param_2 == '\0') {
    if (local_b0[10] != 1) {
      if (local_b0[10] != 3) goto LAB_006ecc76;
      iVar7 = local_b0[0xb];
      if ((((iVar7 == 0x18) || (iVar7 == 0x58)) || (iVar7 == 0x66)) && (iVar6 == 0x14)) {
        __RTDynamicCast(local_b0,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                        &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
        if ((in_ECX[0xb] == 0x14) && (in_ECX[0xc] - 1U < 7)) {
          FUN_0062a930(*(undefined4 *)(&DAT_00b67e34 + in_ECX[0xc] * 4));
        }
        else {
          FUN_0062a930(0);
        }
      }
      else if (((local_b0[0xb] == 0x40) || (local_b0[0xb] == 0x66)) && (iVar6 == 10)) {
        iVar6 = __RTDynamicCast(local_b0,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
        switch(in_ECX[0xc]) {
        case 1:
        case 9:
          *(int *)(iVar6 + 0xd80) = *(int *)(iVar6 + 0xd80) + 2;
          break;
        case 2:
          *(int *)(iVar6 + 0xd80) = *(int *)(iVar6 + 0xd80) + 1;
          break;
        default:
          goto LAB_006ed27b;
        case 5:
          *(int *)(iVar6 + 0xd80) = *(int *)(iVar6 + 0xd80) + 4;
        }
      }
      else {
        if (((local_b0[0xb] != 0x5a) && (local_b0[0xb] != 0x66)) ||
           ((iVar6 != 0x1e || (local_f8 == 2)))) goto LAB_006ecc76;
        iVar6 = __RTDynamicCast(local_b0,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
        *(int *)(iVar6 + 0xd84) = *(int *)(iVar6 + 0xd84) + (in_ECX[0xc] == 3) + 1;
        if (in_ECX[0xc] == 4) {
          uVar12 = FUN_007e90f0();
          piVar14 = (int *)FUN_00428b20(5,0x5a,in_ECX + 0xcf,&DAT_00c7b640,0,1,uVar12);
          (**(code **)(*piVar14 + 0xc))();
        }
      }
      goto LAB_006ecfd0;
    }
    local_c4 = (float *)__RTDynamicCast(local_b0,0,
                                        &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0)
    ;
    if (((local_c4[0x4f0] == 5.60519e-44) && ((float *)local_c4[0x79a] != (float *)0x0)) &&
       (in_ECX[0xb] != 0x29)) {
      local_c4 = (float *)local_c4[0x79a];
    }
    pfVar19 = local_c4;
    cVar4 = FUN_007bf3d0();
    if (cVar4 == '\0') {
      iVar6 = in_ECX[0xb];
      if (iVar6 == 10) {
        if (in_ECX[0xc] == 4) goto LAB_006e8e25;
      }
      else if (iVar6 != 0x14) {
        if (iVar6 == 0x28) {
          if ((in_ECX[0xc] == 5) || (in_ECX[0xc] == 3)) {
LAB_006e8e25:
            if (*(char *)((int)pfVar19 + 0x173) == '\0') {
              ExceptionList = local_10;
              return in_ECX[0x14d] != 0;
            }
          }
        }
        else if ((iVar6 != 0x45) && (iVar6 != 0x1e)) goto LAB_006e8e25;
      }
    }
    if ((pfVar19[0xb] != 0.0) &&
       ((((pfVar19[0xb] != 1.4013e-45 || (pfVar19[0x6bb] != 3.64338e-44)) || (in_ECX[0xb] == 100))
        || (cVar4 = FUN_006ee200(), cVar4 == '\0')))) goto LAB_006ed27b;
    uVar11 = in_ECX[0xb];
    if (*(char *)((int)pfVar19 + 0x20a9) == '\0') {
      if (((uVar11 == 100) && (in_ECX[0xc] == 0x22)) &&
         (cVar4 = FUN_007706e0(0x3b,0), cVar4 != '\0')) goto LAB_006ed27b;
      if (pfVar19[0xef] != 0.0) {
        iVar6 = in_ECX[0xb];
        if ((iVar6 == 100) || (iVar6 == 0x6e)) {
          cVar4 = FUN_00930680(0x78);
          if ((cVar4 != '\0') || (cVar4 = FUN_00930680(0x79), cVar4 != '\0')) goto LAB_006ed27b;
          iVar6 = in_ECX[0xb];
        }
        if (((iVar6 == 300) || (iVar6 == 0x46)) || (iVar6 == 0x15e)) goto LAB_006ed27b;
        if (iVar6 == 100) {
          piVar14 = (int *)FUN_0072fd10(in_ECX[0xc]);
          if ((piVar14 == (int *)0x0) || (*piVar14 == 3)) goto LAB_006ed27b;
        }
        else if (((iVar6 == 0x17c) || (iVar6 == 0x154)) || (iVar6 == 0x172)) goto LAB_006ed27b;
      }
    }
    else if (uVar11 < 0x155) {
      if (uVar11 != 0x154) {
        switch(uVar11) {
        case 10:
          if (in_ECX[0xc] != 4) goto LAB_006ed27b;
          break;
        default:
          goto LAB_006ed27b;
        case 0x14:
        case 0x1e:
        case 0x28:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x3c:
        case 0x45:
          break;
        }
      }
    }
    else if (uVar11 != 0x168) goto LAB_006ed27b;
    if (0 < in_ECX[0x151]) goto LAB_006ed27b;
    if ((pfVar19[0xb] == 1.4013e-45) &&
       (pfVar19 = (float *)FUN_00703ab0(in_ECX + 0xcf,1,0,0), local_c4 = pfVar19,
       pfVar19 == (float *)0x0)) {
      pfVar19 = (float *)FUN_00417870(0);
      local_c4 = pfVar19;
    }
    fVar23 = pfVar19[0x5e0];
    if ((int)fVar23 - (int)pfVar19[0x5df] >> 4 < 0x17) {
      FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
      fVar23 = pfVar19[0x5e0];
    }
    uVar11 = ((int)fVar23 - (int)pfVar19[0x5df] >> 4) - 1;
    if (0x16 < uVar11) {
      uVar11 = 0x16;
    }
    local_b4 = (float *)(uVar11 * 0x10 + (int)pfVar19[0x5df]);
    if (in_ECX[0x14d] != 0) {
      cVar4 = FUN_007bf490();
      if (cVar4 != '\0') {
        ExceptionList = local_10;
        return true;
      }
      cVar4 = FUN_006e83a0(pfVar19);
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return true;
      }
    }
    piVar14 = local_90;
    iVar6 = in_ECX[0xb];
    local_118 = (int *)0x0;
    if (iVar6 == 10) {
      fVar23 = pfVar19[0x766];
      local_fc = pfVar19 + 0x76a;
      local_d8 = (float *)pfVar19[0x4d1];
      if (fVar23 == 0.0) {
        local_a8 = (float *)((int)pfVar19[0x4d3] + (int)*local_fc);
      }
      else {
        local_a8 = (float *)(*(int *)((int)fVar23 + 0x1da8) + *(int *)((int)fVar23 + 0x134c) +
                             (int)pfVar19[0x4d3] + (int)pfVar19[0x76a]);
        local_d8 = (float *)((int)local_d8 + *(int *)((int)fVar23 + 0x1344));
      }
      local_b4 = pfVar19 + 0x76a;
      local_100 = pfVar19 + 0x4d3;
      local_10c = (float *)0x0;
      local_e8 = local_100;
      local_bd = FUN_00771550(0x8c,0);
      local_98 = (float *)FUN_007cb6e0(0x8c);
      iVar6 = piVar14[0xc];
      local_c8 = 0;
      if (((iVar6 == 1) || (iVar6 == 2)) || ((iVar6 == 5 || (iVar6 == 9)))) {
        local_a4 = (float *)0x0;
        switch(iVar6) {
        case 1:
        case 9:
          local_a4 = (float *)0x2;
          local_c8 = 3;
          break;
        case 2:
          local_a4 = (float *)0x1;
          local_c8 = 1;
          break;
        case 5:
          local_a4 = (float *)&DAT_00000004;
          local_c8 = 6;
        }
        local_91 = FUN_007706e0(0x138,0);
        if (local_91 != '\0') {
          local_a4 = (float *)((int)local_a4 * 2);
          local_c8 = local_c8 * 2;
        }
        if (local_bd == '\0') {
LAB_006e9b2d:
          if ((pfVar19[0x4f0] == 5.04467e-44) && (cVar4 = FUN_007c3410(), cVar4 != '\0')) {
            pfVar10 = local_a4;
            if (99 - (int)pfVar19[0x76b] < (int)local_a4) {
              pfVar10 = (float *)(99 - (int)pfVar19[0x76b]);
            }
            FUN_00758a70(pfVar10,0,0);
            local_a4 = (float *)((int)local_a4 - (int)pfVar10);
            local_89 = '\x01';
            piVar14 = local_90;
          }
          local_cc = (float *)0x0;
          if (DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2 != 0) {
            do {
              if ((int)local_a4 < 1) break;
              local_dc = (float *)FUN_00417870(local_cc);
              if ((*(char *)((int)local_dc + 0x173) == '\0') &&
                 (cVar4 = FUN_007c3410(), cVar4 != '\0')) {
                if (local_dc == pfVar19) {
                  local_f0 = local_a4;
                  if (((local_dc[0xb] != 0.0) || (local_dc[0x4f0] != 2.38221e-44)) ||
                     (local_dc[0x766] == 0.0)) goto LAB_006e9c07;
                  uVar26 = FUN_007cafe0();
                  iVar6 = (int)((ulonglong)uVar26 >> 0x20);
                  if (((int)uVar26 == 1) || ((int)uVar26 == 2)) {
                    iVar7 = *(int *)(extraout_ECX + 0x1340);
                    iVar6 = extraout_ECX;
                  }
                  else {
                    iVar7 = *(int *)(*(int *)(iVar6 + 0x1d98) + 0x1340) +
                            *(int *)(extraout_ECX + 0x1d88) * 2;
                    iVar6 = *(int *)(iVar6 + 0x1d98);
                  }
                  pfVar10 = (float *)(iVar7 - *(int *)(iVar6 + 0x1344));
                  if ((int)pfVar10 < (int)local_a4) {
                    local_f0 = pfVar10;
                  }
                }
                else {
                  if (local_dc[0xb] != 1.4013e-45) goto LAB_006e9da9;
LAB_006e9c07:
                  local_f0 = local_a4;
                  uVar26 = FUN_007cafe0();
                  iVar6 = (int)((ulonglong)uVar26 >> 0x20);
                  if (((int)uVar26 == 1) || ((int)uVar26 == 2)) {
                    iVar7 = *(int *)(iVar6 + 0x1340);
                  }
                  else {
                    iVar7 = *(int *)(iVar6 + 0x1340) + *(int *)(iVar6 + 0x1d88) * 2;
                  }
                  pfVar10 = (float *)(iVar7 - *(int *)(iVar6 + 0x1344));
                  if ((int)pfVar10 < (int)local_a4) {
                    local_f0 = pfVar10;
                  }
                }
                if (DAT_00c71678[0x9961] == 0x20) {
                  uVar11 = piVar14[0xf7];
                  if (uVar11 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    uVar11 = piVar14[0xf7];
                    if (uVar11 == 0) {
                      pcVar2 = (code *)swi(3);
                      uVar5 = (*pcVar2)();
                      return (bool)uVar5;
                    }
                  }
                  uVar11 = uVar11 >> ((byte)piVar14[0xf8] & 0x1f) ^ uVar11;
                  uVar11 = uVar11 << ((byte)piVar14[0xf9] & 0x1f) ^ uVar11;
                  local_b8 = (float *)(uVar11 >> ((byte)piVar14[0xfa] & 0x1f));
                  uVar11 = (uint)local_b8 ^ uVar11;
                  piVar14[0xf7] = uVar11;
                  iVar6 = (int)local_f0 / 2;
                  uVar11 = uVar11 & 3;
                  if (uVar11 == 0) {
                    FUN_007595b0(iVar6);
                  }
                  else if (uVar11 == 1) {
                    FUN_00759500(iVar6);
                  }
                  else {
                    FUN_00759400(iVar6);
                  }
                }
                else {
                  FUN_00758a70(local_f0,1,0);
                }
                FUN_007c8050(local_f0);
                local_a4 = (float *)((int)local_a4 - (int)local_f0);
                local_89 = '\x01';
              }
LAB_006e9da9:
              local_cc = (float *)((int)local_cc + 1);
            } while (local_cc < (float *)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2));
          }
          FUN_0041af60(&local_24,3,0xce,0x128,0,0);
          local_8 = 0;
          uVar11 = 0;
          if (local_18 != 0) {
            do {
              iVar6 = *(int *)((int)local_20 + uVar11 * 4);
              if ((*(char *)(iVar6 + 0x172) != '\0') && (*(float **)(iVar6 + 0x410) == pfVar19)) {
                fVar23 = *(float *)(iVar6 + 0x380);
                if (fVar23 < *(float *)(iVar6 + 900)) {
                  fVar22 = *(float *)(iVar6 + 900) - fVar23;
                  local_89 = '\x01';
                  pfVar10 = (float *)(int)(fVar22 + fVar22);
                  if ((int)local_a4 < (int)pfVar10) {
                    pfVar10 = local_a4;
                  }
                  local_a4 = (float *)((int)local_a4 - (int)pfVar10);
                  *(float *)(iVar6 + 0x380) = (float)(int)pfVar10 * 0.5 + fVar23;
                }
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < local_18);
          }
          pfVar10 = local_a4;
          if (local_91 != '\0') {
            pfVar10 = (float *)((int)local_a4 / 2);
          }
          if (((0 < (int)pfVar10) && (pfVar19[0x560] == 4.06377e-43)) && ((int)pfVar19[0x4d5] < 8))
          {
            FUN_00759390(pfVar10);
            local_89 = '\x01';
          }
          local_8 = 0xffffffff;
          FUN_004175b0();
          goto LAB_006e9ed6;
        }
        local_24 = (float)piVar14[0xf7];
        local_20 = 0x900000005;
        local_18 = 0x1f;
        iVar6 = FUN_007e9020(2);
        if (iVar6 != 0) goto LAB_006e9b2d;
LAB_006e9f41:
        if ((piVar14[0xb] == 10) || (in_ECX = piVar14, 1 < (int)local_98)) {
          local_98 = (float *)0x1e;
          FUN_00956780();
          FUN_0092dc30(local_98,0x3f800000,2,0,0x3f800000,0);
          uVar12 = FUN_006eef60();
          in_ECX = local_90;
          local_cc = (float *)(local_90 + 0xcf);
          piVar14 = (int *)FUN_00428b20(1000,2,local_cc,&DAT_00c7b640,0,3,uVar12);
          (**(code **)(*piVar14 + 0xc))();
          uVar12 = FUN_006eef60();
          piVar14 = (int *)FUN_00428b20(1000,7,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar12);
          (**(code **)(*piVar14 + 0xc))();
          uVar11 = FUN_006eef60();
          local_a8 = (float *)(uVar11 % 3 + local_c8);
          if (0 < (int)local_a8) {
            do {
              iVar6 = FUN_006eef60();
              fVar23 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              fVar23 = fVar23 + fVar23;
              local_98 = (float *)fVar23;
              FUN_0041d540();
              local_ec = fVar23 * 0.5 * (float)in_ECX[0xdc] + (float)in_ECX[0xcf];
              pfVar19 = local_98;
              FUN_0041d520();
              local_e8 = (float *)((float)pfVar19 * 0.5 * (float)in_ECX[0xdc] + (float)in_ECX[0xd0])
              ;
              iVar6 = FUN_006eef60();
              fVar23 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              local_98 = (float *)(fVar23 + fVar23);
              iVar6 = FUN_006eef60();
              local_b8 = (float *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]
                                          ) * 2.3283064e-10 * 4.0 + 2.0);
              pfVar19 = local_98;
              FUN_0041d540();
              local_e0 = (float *)((float)pfVar19 * (float)local_b8);
              pfVar19 = local_98;
              FUN_0041d520();
              local_dc = (float *)((float)pfVar19 * (float)local_b8);
              uVar12 = FUN_006eef60();
              piVar14 = (int *)FUN_00428b20(1000,5,&local_ec,&local_e0,0,0,uVar12);
              (**(code **)(*piVar14 + 0xc))();
              local_a8 = (float *)((int)local_a8 + -1);
            } while (local_a8 != (float *)0x0);
            local_a8 = (float *)0x0;
            pfVar19 = local_c4;
          }
          uVar11 = FUN_006eef60();
          local_c8 = local_c8 + uVar11 % 3;
          if (0 < local_c8) {
            do {
              pfVar19[0x4dc] = (float)((int)pfVar19[0x4dc] + 1);
              FUN_00638e30(&DAT_00c7b640);
              local_c8 = local_c8 + -1;
            } while (local_c8 != 0);
            local_c8 = 0;
            in_ECX = local_90;
          }
          FUN_00704360(in_ECX + 0xcf,0x42c80000,pfVar19,1,0);
          (**(code **)(*in_ECX + 0x28))();
        }
      }
      else {
        if (iVar6 == 3) {
          local_c8 = 4;
        }
        else {
          if (iVar6 != 8) {
            if (iVar6 == 4) {
              local_c8 = 6;
              if (1 < (int)local_98) {
                local_24 = (float)piVar14[0xf7];
                local_20 = 0x900000005;
                local_18 = 0x1f;
                iVar6 = FUN_007e9020(2);
                if (iVar6 == 0) goto LAB_006e9ed6;
              }
              iVar6 = FUN_007cae60(0);
              if ((((int)pfVar19[0x4d0] < iVar6) || (pfVar19[0x4d2] == 0.0)) &&
                 (iVar6 = FUN_007cafe0(), iVar6 != 3)) {
                if (DAT_00c71678[0x9961] == 0x20) {
                  iVar6 = FUN_007e9020(4);
                  if (iVar6 == 0) {
                    FUN_007595b0(1);
                    FUN_007c8050(1);
                    local_89 = '\x01';
                  }
                  else if (iVar6 == 1) {
                    FUN_00759500(1);
                    FUN_007c8050(1);
                    local_89 = '\x01';
                  }
                  else {
                    FUN_00759400(1);
                    FUN_007c8050(1);
                    local_89 = '\x01';
                  }
                }
                else {
                  FUN_00758c20(1);
                  FUN_007c8050(1);
                  local_89 = '\x01';
                }
              }
            }
            else if (iVar6 == 6) {
              local_c8 = 5;
              if (1 < (int)local_98) {
                local_24 = (float)piVar14[0xf7];
                local_20 = 0x900000005;
                local_18 = 0x1f;
                iVar6 = FUN_007e9020(2);
                if (iVar6 == 0) goto LAB_006e9ed6;
              }
              cVar4 = FUN_007c3550();
              if (cVar4 != '\0') {
                if (DAT_00c71678[0x9961] == 0x20) {
                  iVar6 = FUN_007e9020(4);
                  if (iVar6 == 0) {
                    FUN_007595b0(1);
                    FUN_007c8050(local_10c);
                    local_89 = '\x01';
                  }
                  else if (iVar6 == 1) {
                    FUN_00759500(1);
                    FUN_007c8050(local_10c);
                    local_89 = '\x01';
                  }
                  else {
                    FUN_00759400(1);
                    FUN_007c8050(local_10c);
                    local_89 = '\x01';
                  }
                }
                else {
                  local_10c = (float *)0x2;
                  FUN_00758f90(2);
                  FUN_007c8050(local_10c);
                  local_89 = '\x01';
                }
              }
            }
            else if (iVar6 == 7) {
              local_c8 = 4;
              if (1 < (int)local_98) {
                local_24 = (float)piVar14[0xf7];
                local_20 = 0x900000005;
                local_18 = 0x1f;
                iVar6 = FUN_007e9020(2);
                if (iVar6 == 0) goto LAB_006e9ed6;
              }
              cVar4 = FUN_007c9e30();
              if (cVar4 != '\0') {
                if (DAT_00c71678[0x9961] == 0x20) {
                  iVar6 = FUN_007e9020(4);
                  if (iVar6 == 0) {
                    FUN_00759620();
                    local_89 = '\x01';
                  }
                  else if (iVar6 == 1) {
                    if ((*(char *)(DAT_00c7169c + 0x12e) == '\0') &&
                       (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
                        ((DAT_00c71678[0x998c] == 0 &&
                         (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) goto LAB_006e93d4;
                    FUN_007c8f80();
                    local_89 = '\x01';
                  }
                  else if (iVar6 == 2) {
LAB_006e93d4:
                    FUN_00759400(10);
                    local_89 = '\x01';
                  }
                  else {
                    local_89 = '\x01';
                  }
                }
                else {
                  FUN_007c9d10(1,0);
                  local_89 = '\x01';
                }
              }
            }
            else if (iVar6 == 10) {
              local_c8 = 4;
              if (1 < (int)local_98) {
                local_24 = (float)piVar14[0xf7];
                local_20 = 0x900000005;
                local_18 = 0x1f;
                iVar6 = FUN_007e9020(2);
                if (iVar6 == 0) goto LAB_006e9ed6;
              }
              if (DAT_00c71678[0x9961] == 0x20) {
                iVar6 = FUN_007e9020(4);
                if (iVar6 == 0) {
                  FUN_007595b0(1);
                }
                else if (iVar6 == 1) {
                  FUN_00759500(1);
                }
                else {
                  FUN_00759400(1);
                }
                local_89 = '\x01';
                local_cc = (float *)0xb9;
                FUN_00956780();
                FUN_0092dc30(local_cc,0x3f800000,2,0,0x3f800000,0);
              }
              else {
                pfVar10 = (float *)0x2;
                local_8b = false;
                local_f1 = '\0';
                local_91 = FUN_007706e0(0x138,0);
                do {
                  local_b8 = local_100;
                  local_a4 = local_e8;
                  local_f0 = local_fc;
                  local_dc = local_b4;
                  local_cc = local_d8;
                  cVar4 = FUN_007c3410();
                  if (cVar4 == '\0') {
                    local_100 = local_b8;
                    local_e8 = local_a4;
                    local_fc = local_f0;
                    local_b4 = local_dc;
                    local_d8 = local_cc;
                    cVar4 = FUN_007c3460();
                    if (cVar4 == '\0') {
                      if ((float *)0x1 < pfVar10) goto LAB_006e9ed6;
                    }
                    else {
                      local_10c = pfVar10;
                      FUN_00758d00(pfVar10,0);
                      local_d8 = local_cc;
                      local_b4 = local_dc;
                      local_fc = local_f0;
                      local_e8 = local_a4;
                      local_100 = local_b8;
                      local_f1 = '\x01';
                    }
                    if (local_8b == false) goto LAB_006e96a6;
                    break;
                  }
                  FUN_00758a70((local_91 != '\0') + '\x01',1,0);
                  pfVar10 = (float *)((int)pfVar10 + -1);
                  local_8b = true;
                } while (0 < (int)pfVar10);
                local_b8 = (float *)0xb9;
                FUN_00956780();
                FUN_0092dc30(local_b8,0x3f800000,2,0,0x3f800000,0);
                FUN_007c8050(2);
LAB_006e96a6:
                local_89 = '\x01';
                if (local_f1 != '\0') {
                  local_b8 = (float *)0x36;
                  FUN_00956780();
                  FUN_0092dc30(local_b8,0x3f800000,2,0,0x3f800000,0);
                  local_89 = '\x01';
                }
              }
            }
            else if (iVar6 == 0xb) {
              local_c8 = 3;
              if (1 < (int)local_98) {
                local_24 = (float)piVar14[0xf7];
                local_20 = 0x900000005;
                local_18 = 0x1f;
                iVar6 = FUN_007e9020(2);
                if (iVar6 == 0) goto LAB_006e9ed6;
              }
              cVar4 = FUN_007caa00();
              if (cVar4 != '\0') {
                if (DAT_00c71678[0x9961] == 0x20) {
                  iVar6 = FUN_007e9020(4);
                  if (iVar6 == 0) {
                    FUN_007595b0(1);
                    FUN_007c8050(2);
                    local_89 = '\x01';
                  }
                  else if (iVar6 == 1) {
                    FUN_00759500(1);
                    FUN_007c8050(2);
                    local_89 = '\x01';
                  }
                  else {
                    FUN_00759400(1);
                    FUN_007c8050(2);
                    local_89 = '\x01';
                  }
                }
                else {
                  FUN_007ca840(1);
                  FUN_007c8050(2);
                  local_89 = '\x01';
                }
              }
            }
            else if (iVar6 == 0xc) {
              if ((pfVar19[0x4f0] == 5.04467e-44) && (cVar4 = FUN_007c3410(), cVar4 != '\0')) {
                iVar6 = 1;
                if (99 - (int)pfVar19[0x76b] < 1) {
                  iVar6 = 99 - (int)pfVar19[0x76b];
                }
                FUN_00758a70(iVar6,0,0);
                local_89 = '\x01';
              }
              else {
                local_c8 = 3;
                if (1 < (int)local_98) {
                  local_24 = (float)piVar14[0xf7];
                  local_20 = 0x900000005;
                  local_18 = 0x1f;
                  iVar6 = FUN_007e9020(2);
                  if (iVar6 == 0) goto LAB_006e9ed6;
                }
                cVar4 = FUN_007d3180();
                if (cVar4 != '\0') {
                  if (DAT_00c71678[0x9961] == 0x20) {
                    iVar6 = FUN_007e9020(4);
                    if (iVar6 == 0) {
                      FUN_007595b0(1);
                      FUN_007c8050(2);
                      local_89 = '\x01';
                    }
                    else if (iVar6 == 1) {
                      FUN_00759500(1);
                      FUN_007c8050(2);
                      local_89 = '\x01';
                    }
                    else {
                      FUN_00759400(1);
                      FUN_007c8050(2);
                      local_89 = '\x01';
                    }
                  }
                  else {
                    FUN_007d2fc0(2,0);
                    FUN_007c8050(2);
                    local_89 = '\x01';
                  }
                }
              }
            }
            goto LAB_006e9ed6;
          }
          local_c8 = 2;
        }
        local_b8 = (float *)(piVar14 + 0xf7);
        if (1 < (int)local_98) {
          local_24 = *local_b8;
          local_20 = 0x900000005;
          local_18 = 0x1f;
          iVar6 = FUN_007e9020(2);
          if (iVar6 == 0) goto LAB_006e9ed6;
        }
        cVar4 = FUN_007c3460();
        if (cVar4 != '\0') {
          if (DAT_00c71678[0x9961] == 0x20) {
            iVar6 = FUN_007e9020(4);
            if (iVar6 == 0) {
              FUN_007595b0(1);
              FUN_007c8050(local_10c);
              local_89 = '\x01';
            }
            else if (iVar6 == 1) {
              FUN_00759500(1);
              FUN_007c8050(local_10c);
              local_89 = '\x01';
            }
            else {
              FUN_00759400(1);
              FUN_007c8050(local_10c);
              local_89 = '\x01';
            }
          }
          else {
            local_10c = (float *)((piVar14[0xc] == 3) + 1);
            FUN_00758d00(local_10c,0);
            FUN_007c8050(local_10c);
            local_89 = '\x01';
          }
        }
LAB_006e9ed6:
        if (local_bd == '\0') {
          in_ECX = local_90;
          if (local_89 == '\0') goto LAB_006ec9a8;
        }
        else {
          piVar14 = local_90;
          if (local_89 == '\0') goto LAB_006e9f41;
        }
        *(undefined1 *)(DAT_00c71678 + 4) = 1;
        fVar23 = pfVar19[0x766];
        local_dc = (float *)pfVar19[0x4d1];
        if (fVar23 == 0.0) {
          pfVar10 = (float *)((int)*local_e8 + (int)*local_b4);
        }
        else {
          pfVar10 = (float *)(*(int *)((int)fVar23 + 0x1da8) + *(int *)((int)fVar23 + 0x134c) +
                              (int)*local_fc + (int)*local_100);
          local_dc = (float *)((int)local_dc + *(int *)((int)fVar23 + 0x1344));
          pfVar19 = local_c4;
        }
        local_e8 = pfVar10;
        uVar26 = FUN_007cafe0();
        if ((int)uVar26 == 2) {
          pfVar10 = (float *)((int)local_a8 + (int)((ulonglong)uVar26 >> 0x20));
          local_e8 = pfVar10;
        }
        cVar4 = FUN_007706e0(0x29f,0);
        if (((cVar4 != '\0') && ((int)local_d8 < (int)local_dc)) &&
           (local_dc = (float *)((int)local_dc - (int)local_d8), 0 < (int)local_dc)) {
          do {
            fVar23 = pfVar19[0x5dc];
            puVar16 = (uint *)((int)fVar23 + 0x29f0);
            uVar11 = *puVar16;
            if (uVar11 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar11 = *puVar16;
              if (uVar11 == 0) {
                pcVar2 = (code *)swi(3);
                uVar5 = (*pcVar2)();
                return (bool)uVar5;
              }
            }
            uVar11 = uVar11 >> ((byte)*(undefined4 *)((int)fVar23 + 0x29f4) & 0x1f) ^ uVar11;
            uVar11 = uVar11 << ((byte)*(undefined4 *)((int)fVar23 + 0x29f8) & 0x1f) ^ uVar11;
            uVar11 = uVar11 >> ((byte)*(undefined4 *)((int)fVar23 + 0x29fc) & 0x1f) ^ uVar11;
            *puVar16 = uVar11;
            uVar11 = uVar11 % 6;
            pfVar19[0x55d] = (float)((uint)pfVar19[0x55d] | *(uint *)(&DAT_00b6bab0 + uVar11 * 4));
            psVar1 = (short *)((int)pfVar19 + uVar11 * 2 + 0x1db0);
            *psVar1 = *psVar1 + 1;
            local_dc = (float *)((int)local_dc + -1);
          } while (local_dc != (float *)0x0);
          FUN_00763570();
          pfVar10 = local_e8;
        }
        cVar4 = FUN_007706e0(0x2ae,0);
        if (((cVar4 != '\0') && ((int)local_a8 < (int)pfVar10)) &&
           (local_e8 = (float *)((int)pfVar10 - (int)local_a8), 0 < (int)local_e8)) {
          do {
            fVar23 = pfVar19[0x5dc];
            puVar16 = (uint *)((int)fVar23 + 0x2ae0);
            uVar11 = *puVar16;
            if (uVar11 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar11 = *puVar16;
              if (uVar11 == 0) {
                pcVar2 = (code *)swi(3);
                uVar5 = (*pcVar2)();
                return (bool)uVar5;
              }
            }
            uVar11 = uVar11 >> ((byte)*(undefined4 *)((int)fVar23 + 0x2ae4) & 0x1f) ^ uVar11;
            uVar11 = uVar11 << ((byte)*(undefined4 *)((int)fVar23 + 0x2ae8) & 0x1f) ^ uVar11;
            uVar11 = uVar11 >> ((byte)*(undefined4 *)((int)fVar23 + 0x2aec) & 0x1f) ^ uVar11;
            *puVar16 = uVar11;
            uVar11 = uVar11 % 6;
            pfVar19[0x55d] = (float)((uint)pfVar19[0x55d] | *(uint *)(&DAT_00b6bab0 + uVar11 * 4));
            psVar1 = (short *)((int)pfVar19 + uVar11 * 2 + 0x1dbc);
            *psVar1 = *psVar1 + 1;
            local_e8 = (float *)((int)local_e8 + -1);
          } while (local_e8 != (float *)0x0);
          FUN_00763570();
        }
        FUN_00425ac0(7,pfVar19);
        local_98 = (float *)0x0;
        in_ECX = local_90;
        if (DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2 != 0) {
          do {
            local_cc = (float *)FUN_009b92c0(local_98);
            if ((((local_cc != pfVar19) && (local_cc != (float *)pfVar19[0x79a])) &&
                ((((cVar4 = FUN_007c3410(), in_ECX = local_90, cVar4 != '\0' &&
                   ((((iVar6 = local_90[0xc], iVar6 == 1 || (iVar6 == 2)) || (iVar6 == 5)) ||
                    (iVar6 == 9)))) ||
                  ((cVar4 = FUN_007c3460(), cVar4 != '\0' &&
                   (((iVar6 = in_ECX[0xc], iVar6 == 3 || (iVar6 == 8)) || (iVar6 == 10)))))) ||
                 ((cVar4 = FUN_007c3550(), cVar4 != '\0' && (in_ECX[0xc] == 6)))))) &&
               ((int)((int)local_cc[0x4d3] + (int)local_cc[0x4d1] + 3U) <
                (int)((int)local_d8 + (int)local_a8))) {
              FUN_00425ac0(0x12,pfVar19);
              break;
            }
            local_98 = (float *)((int)local_98 + 1);
            in_ECX = local_90;
          } while (local_98 < (float *)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2));
        }
LAB_006ea527:
        if (local_89 != '\0') goto LAB_006ebf92;
      }
LAB_006ec9a8:
      cVar4 = FUN_006ee200();
      if (((cVar4 != '\0') && (in_ECX[0xb] != 100)) && ((char)in_ECX[100] != '\0')) {
        in_ECX[0xd8] = (int)((float)in_ECX[0x68] * 0.1 + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(-(float)in_ECX[0x67] * 0.1 + (float)in_ECX[0xd9]);
      }
    }
    else {
      if (iVar6 == 0x14) {
        local_a8 = (float *)FUN_006e8380();
        if (DAT_00c71678[0x9961] == 0x20) {
          if ((int)local_a8 < 6) {
            local_d8 = local_a8;
            if (1 < (int)local_a8) {
              local_d8 = (float *)0x2;
            }
          }
          else {
            local_d8 = (float *)0x3;
          }
          fVar21 = (float10)FUN_007e9080();
          local_98 = (float *)(float)fVar21;
          if (0.12 <= (float)local_98) {
            if (0.24 <= (float)local_98) {
              if (0.36 <= (float)local_98) {
                if (0.42 <= (float)local_98) {
                  if (0.48 <= (float)local_98) {
                    if (0.5 <= (float)local_98) {
                      if (0.75 <= (float)local_98) {
                        FUN_00704360(in_ECX + 0xcf,0x42f00000,pfVar19,1,0);
                      }
                      else {
                        FUN_007599d0(local_d8,in_ECX + 0xcf,0);
                      }
                    }
                    else if ((*(char *)(DAT_00c7169c + 300) == '\0') &&
                            (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
                             ((DAT_00c71678[0x998c] == 0 &&
                              (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
                      FUN_00758a70(local_d8,1,0);
                    }
                    else {
                      FUN_007c9d10(1,0);
                    }
                  }
                  else {
                    FUN_00758f90(local_d8);
                  }
                }
                else {
                  FUN_00758d00(local_d8,0);
                }
              }
              else {
                FUN_00758a70(local_d8,1,0);
              }
            }
            else {
              FUN_007595b0(local_d8);
            }
          }
          else {
            FUN_00759500(local_d8);
          }
        }
        else {
          FUN_00759400(local_a8);
          FUN_00425ac0(1,pfVar19);
          iVar6 = FUN_007cafe0();
          if (iVar6 == 3) {
            FUN_00425ac0(7,pfVar19);
          }
        }
        fVar23 = pfVar19[0x5e0];
        if ((int)((int)fVar23 - (int)pfVar19[0x5df] & 0xfffffff0U) < 0x321) {
          FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
          fVar23 = pfVar19[0x5e0];
        }
        iVar6 = (int)fVar23 - (int)pfVar19[0x5df] >> 4;
        uVar11 = iVar6 - 1;
        if (0x32 < uVar11) {
          uVar11 = 0x32;
        }
        local_98 = (float *)(uVar11 * 0x10 + (int)pfVar19[0x5df]);
        if (iVar6 < 0x34) {
          FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
          fVar23 = pfVar19[0x5e0];
        }
        uVar11 = ((int)fVar23 - (int)pfVar19[0x5df] >> 4) - 1;
        if (0x33 < uVar11) {
          uVar11 = 0x33;
        }
        local_dc = (float *)(uVar11 * 0x10 + (int)pfVar19[0x5df]);
        local_e8 = (float *)FUN_0065cf80(0x31);
        local_100 = (float *)FUN_0065cf80(0x34);
        local_f0 = (float *)FUN_0065cf80(0x18);
        local_10c = (float *)FUN_0065cf80(0x83);
        local_d8 = (float *)FUN_0065cf80(0x93);
        pfVar10 = (float *)0x3f400000;
        FUN_004e4690();
        pfVar17 = (float *)0x3f000000;
        local_cc = pfVar10;
        FUN_004e4690();
        local_fc = pfVar17;
        cVar4 = FUN_00771550(0x32,0);
        if (cVar4 != '\0') {
          iVar6 = FUN_007cb6e0(0x32);
          local_b8 = (float *)((float)local_cc - (float)(iVar6 + -1) * 0.25);
          fVar21 = (float10)FUN_007e9080();
          local_98 = (float *)(float)fVar21;
          if ((float)local_b8 <= (float)local_98) {
            uVar12 = FUN_006eef60();
            local_9c = local_c4[0xcf];
            local_98 = (float *)local_c4[0xd0];
            uVar13 = FUN_00813520(&local_bc,&local_9c,0x42200000,0,0,0);
            FUN_00428b20(5,0x28,uVar13,&DAT_00c7b640,0,1,uVar12);
            pfVar19 = local_c4;
          }
        }
        cVar4 = FUN_00771550(0x33,0);
        if (cVar4 != '\0') {
          iVar6 = FUN_007cb6e0(0x33);
          local_b8 = (float *)((float)local_cc - (float)(iVar6 + -1) * 0.25);
          fVar21 = (float10)FUN_007e9080();
          local_98 = (float *)(float)fVar21;
          if ((float)local_b8 <= (float)local_98) {
            uVar12 = FUN_006eef60();
            local_9c = local_c4[0xcf];
            local_98 = (float *)local_c4[0xd0];
            uVar13 = FUN_00813520(&local_bc,&local_9c,0x42200000,0,0,0);
            FUN_00428b20(5,0x1e,uVar13,&DAT_00c7b640,0,1,uVar12);
            pfVar19 = local_c4;
          }
        }
        cVar4 = FUN_00771550(0x31,0);
        if (cVar4 != '\0') {
          iVar6 = FUN_007cb6e0(0x31);
          local_b8 = (float *)((float)local_cc - (float)(iVar6 + -1) * 0.25);
          fVar21 = (float10)FUN_007e9080();
          local_98 = (float *)(float)fVar21;
          if (((float)local_b8 <= (float)local_98) &&
             ((cVar4 = FUN_00771550(0x16,0), cVar4 == '\0' || (iVar6 = FUN_007e9020(5), iVar6 == 0))
             )) {
            uVar12 = FUN_006eef60();
            local_9c = local_c4[0xcf];
            local_98 = (float *)local_c4[0xd0];
            uVar13 = FUN_00813520(&local_bc,&local_9c,0x42200000,0,0,0);
            FUN_00428b20(5,10,uVar13,&DAT_00c7b640,0,2,uVar12);
            pfVar19 = local_c4;
          }
        }
        cVar4 = FUN_00771550(0x34,0);
        if (cVar4 != '\0') {
          fVar21 = (float10)FUN_007e9080();
          local_98 = (float *)(float)fVar21;
          if ((float)local_fc <= (float)local_98) {
            uVar12 = FUN_007cb6e0(0x34);
            FUN_00759400(uVar12);
          }
        }
        cVar4 = FUN_00771550(0x83,0);
        if (cVar4 != '\0') {
          local_b4 = (float *)0x3e2e147b;
          iVar6 = FUN_007cb6e0(0x83);
          if (iVar6 == 2) {
            pfVar10 = (float *)0x3e800000;
            pfVar17 = (float *)0x3ecccccd;
            pfVar24 = (float *)0x3f333333;
            pfVar25 = (float *)0x3f666666;
            local_b4 = (float *)0x3e800000;
          }
          else if (iVar6 == 3) {
            pfVar10 = (float *)0x3e99999a;
            pfVar17 = (float *)0x3f000000;
            pfVar24 = (float *)0x3f400000;
            pfVar25 = (float *)0x3f800000;
            local_b4 = (float *)0x3e99999a;
          }
          else {
            pfVar10 = (float *)0x3e2e147b;
            pfVar17 = (float *)0x3e99999a;
            pfVar24 = (float *)0x3f19999a;
            pfVar25 = (float *)0x3f547ae1;
          }
          switch(local_a8) {
          case (float *)0x1:
            break;
          case (float *)0x2:
            local_b4 = pfVar17;
            break;
          default:
            local_b4 = pfVar10;
            break;
          case (float *)0x5:
            local_b4 = pfVar24;
            break;
          case (float *)0xa:
            local_b4 = pfVar25;
          }
          fVar21 = (float10)FUN_007e9080();
          local_98 = (float *)(float)fVar21;
          if ((float)local_98 <= (float)local_b4) {
            uVar12 = FUN_006eef60();
            local_9c = local_c4[0xcf];
            local_98 = (float *)local_c4[0xd0];
            uVar13 = FUN_00813520(&local_bc,&local_9c,0x42200000,0,0,0);
            FUN_00428b20(5,10,uVar13,&DAT_00c7b640,0,8,uVar12);
            pfVar19 = local_c4;
          }
        }
        cVar4 = FUN_00771550(0x93,0);
        if (cVar4 != '\0') {
          fVar21 = (float10)FUN_007e9080();
          local_98 = (float *)(float)fVar21;
          if ((float)local_cc <= (float)local_98) {
            local_a8 = (float *)0x1;
            iVar6 = FUN_007cb6e0(0x93);
            if (iVar6 == 2) {
              pfVar10 = (float *)0x2;
              local_a8 = (float *)0x2;
            }
            else if (iVar6 == 3) {
              pfVar10 = (float *)0x3;
              local_a8 = (float *)0x3;
            }
            else {
              pfVar10 = (float *)0x1;
            }
            uVar11 = 0;
            do {
              iVar6 = FUN_007915a0(pfVar10,uVar11,0,0,0);
              if (iVar6 != 0) break;
              uVar11 = uVar11 + 1;
              pfVar10 = local_a8;
            } while (uVar11 < 4);
          }
        }
        cVar4 = FUN_00771550(0xac,0);
        if ((cVar4 != '\0') && (cVar4 = FUN_007706e0(0x104,0), cVar4 == '\0')) {
          pfVar19[0x4ee] = (float)local_90[0xc];
        }
        in_ECX = local_90;
        cVar4 = FUN_00771550(0x18,0);
        if (cVar4 != '\0') {
          uVar12 = FUN_00407170();
          FUN_00703be0(in_ECX + 0xcf,0x42aa0000,pfVar19,0x3f800000,0,uVar12);
          local_98 = (float *)pfVar19[0xd0];
          local_9c = pfVar19[0xcf];
          FUN_00704360(&local_9c,0x42f00000,pfVar19,0,0);
          iVar6 = FUN_007e9020(2);
          if ((iVar6 == 0) && (cVar4 = FUN_007706e0(0x240,0), cVar4 != '\0')) {
            local_98 = (float *)pfVar19[0xd0];
            local_9c = pfVar19[0xcf];
            uVar12 = FUN_00813520(&local_ac,&local_9c,0x42200000,0,0,0);
            local_bc = pfVar19[0xcf];
            local_b8 = (float *)pfVar19[0xd0];
            FUN_007d2a20(0,&local_bc,uVar12);
          }
        }
        cVar4 = FUN_00771550(0x7e,0);
        if (cVar4 != '\0') {
          local_a8 = (float *)0x1;
          iVar6 = FUN_007cb6e0(0x7e);
          if (iVar6 == 2) {
            local_a8 = (float *)0x2;
          }
          else if (iVar6 == 3) {
            local_a8 = (float *)0x3;
          }
          local_d0 = pfVar19[0xcf];
          local_cc = (float *)pfVar19[0xd0];
          FUN_007599d0(local_a8,&local_d0,0);
        }
        if (in_ECX[0xc] == 5) {
          FUN_007b2200(1);
          uVar12 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#LUCKY_PENNY_DESCRIPTION");
          uVar13 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#LUCKY_PENNY_NAME");
          FUN_009a3410(local_b0,uVar13,uVar12);
          pfVar19 = local_c4;
          FUN_007abd30();
          in_ECX = local_90;
        }
LAB_006eafa4:
        local_89 = '\x01';
        goto LAB_006ebf92;
      }
      if (iVar6 != 0x1e) {
        if (iVar6 == 0x28) {
          iVar6 = in_ECX[0xc];
          if (iVar6 == 1) {
            if (DAT_00c71678[0x9961] == 0x20) {
              uVar12 = FUN_007e9020(5);
              switch(uVar12) {
              case 0:
                FUN_00759400(1);
                local_89 = '\x01';
                break;
              case 1:
                FUN_007595b0(1);
                local_89 = '\x01';
                break;
              case 2:
                goto LAB_006eb003;
              case 3:
                goto LAB_006eb01d;
              case 4:
                goto LAB_006eb035;
              default:
                goto LAB_006eafa4;
              }
            }
            else {
              FUN_00759500(1);
              local_89 = '\x01';
            }
          }
          else if (iVar6 == 2) {
            if (DAT_00c71678[0x9961] == 0x20) {
              uVar12 = FUN_007e9020(5);
              switch(uVar12) {
              case 0:
                FUN_00759400(2);
                local_89 = '\x01';
                break;
              case 1:
                FUN_007595b0(2);
                local_89 = '\x01';
                break;
              case 2:
                goto LAB_006eb0af;
              case 3:
                goto LAB_006eb0c9;
              case 4:
                goto LAB_006eb0e1;
              default:
                goto LAB_006eafa4;
              }
            }
            else {
              FUN_00759500(2);
              local_89 = '\x01';
            }
          }
          else if (iVar6 == 4) {
            if (DAT_00c71678[0x9961] == 0x20) {
LAB_006eb2e0:
              iVar6 = FUN_007e9020(3);
              if (iVar6 != 0) {
                if (iVar6 == 1) goto LAB_006eb15c;
                if (iVar6 == 2) goto LAB_006eb304;
                goto LAB_006eafa4;
              }
              FUN_00759620();
              local_89 = '\x01';
            }
            else {
              FUN_007c8f80();
              local_89 = '\x01';
            }
          }
          else {
            if (iVar6 != 7) goto LAB_006ec9a8;
            if (DAT_00c71678[0x9961] == 0x20) goto LAB_006eb2e0;
            FUN_00759500(1);
            FUN_007d34f0(1);
            local_89 = '\x01';
          }
          goto LAB_006ebf92;
        }
        if (iVar6 != 0x5a) {
          if (((((iVar6 == 0x32) || (iVar6 == 0x168)) || (iVar6 == 0x36)) ||
              (((iVar6 == 0x3c || (iVar6 == 0x34)) ||
               ((iVar6 == 0x35 || ((iVar6 == 0x186 || (iVar6 == 0x37)))))))) || (iVar6 == 0x38)) {
            cVar4 = FUN_00771550(0x13,0);
            if ((cVar4 == '\0') &&
               (((iVar6 = in_ECX[0xb], iVar6 == 0x3c || (iVar6 == 0x35)) || (iVar6 == 0x37)))) {
              if (in_ECX[0xc] == 0) goto LAB_006ec9a8;
              if ((*DAT_00c71678 != 9) || (iVar6 = FUN_007cb6e0(0xaf), iVar6 < 2)) {
                if (*(char *)((int)in_ECX + 0x52f) == '\0') {
                  cVar4 = FUN_00759e20();
                }
                else {
                  local_91 = 0 < (int)pfVar19[0x4da];
                  cVar4 = local_91;
                  if (0 < (int)pfVar19[0x4da]) {
                    FUN_00759400(0xffffffff);
                    cVar4 = local_91;
                  }
                }
                if (cVar4 == '\0') goto LAB_006ec9a8;
              }
            }
            local_98 = (float *)in_ECX[0xb];
            cVar4 = FUN_006e6e40(pfVar19);
            if ((cVar4 != '\0') && (local_98 == (float *)0x34)) {
              fVar23 = ((float)in_ECX[0xd0] - pfVar19[0xd0]) * ((float)in_ECX[0xd0] - pfVar19[0xd0])
                       + ((float)in_ECX[0xcf] - pfVar19[0xcf]) *
                         ((float)in_ECX[0xcf] - pfVar19[0xcf]);
              FUN_00435a50();
              if (fVar23 <= (float)in_ECX[0xdc] + pfVar19[0xdc]) {
                pcVar2 = *(code **)((int)*pfVar19 + 0x20);
                FUN_00431310(local_90);
                uVar12 = 0x3f800000;
                FUN_00665a30(0x10100000,0,local_84,0x1e);
                (*pcVar2)(uVar12);
                in_ECX = local_90;
              }
            }
            local_8a = '\x01';
          }
          else {
            if (iVar6 == 0x39) {
              if ((in_ECX[0xc] != 0) && ((in_ECX[0x1f] == 0 || ((char)in_ECX[0x23] == '\0')))) {
                if (*(char *)((int)in_ECX + 0x52f) == '\0') {
                  cVar4 = FUN_00759e20();
                }
                else {
                  local_91 = 0 < (int)pfVar19[0x4da];
                  cVar4 = local_91;
                  if (0 < (int)pfVar19[0x4da]) {
                    FUN_00759400(0xffffffff);
                    cVar4 = local_91;
                  }
                }
                if (cVar4 != '\0') {
                  FUN_006a9320(pfVar19);
                  if (*(char *)((int)in_ECX + 0x52f) == '\0') {
                    FUN_006b6470(0x9c,2,0,0x3f800000);
                    pcVar8 = "UseGoldenKey";
                    if (*(char *)(pfVar19 + 0x4d8) == '\0') {
                      pcVar8 = "UseKey";
                    }
                    FUN_0040a380(pcVar8,1);
                  }
                  else {
                    FUN_006b6470(0x2d,2,0,0x3f800000);
                    FUN_0040a380("UseCoin",1);
                  }
                }
              }
              goto LAB_006ec9a8;
            }
            if (((iVar6 == 100) || (iVar6 == 0x6e)) &&
               (local_e8 = (float *)in_ECX[0xc], local_e8 != (float *)0x0)) {
              cVar4 = FUN_007bf490();
              if (((cVar4 == '\0') && (cVar4 = FUN_007aa800(local_e8), cVar4 != '\0')) &&
                 (in_ECX[0x151] < 1)) {
                local_fc = (float *)in_ECX[0x14d];
                in_ECX[0x150] = -1;
                local_89 = '\x01';
                if (pfVar19[0x4f0] == 3.22299e-44) {
                  uVar13 = 0;
                  uVar12 = 0x8000;
                  FUN_0072fd10(local_e8);
                  cVar4 = FUN_005b1500(uVar12,uVar13);
                  if (((cVar4 != '\0') || (DAT_00c71678[0x9961] == 0x2b)) ||
                     ((DAT_00c71678[0x60c3] == 2 || (DAT_00c71678[0x60c1] == -0xc))))
                  goto LAB_006eb939;
                  uVar12 = FUN_007e90f0();
                  FUN_007d58f0(in_ECX + 0xcf,extraout_ECX_01,uVar12,0xffffffff);
                  FUN_006ed580();
                  uVar12 = FUN_006eef60();
                  local_9c = (float)local_b0[0xcf] + 0.0;
                  local_98 = (float *)((float)local_b0[0xd0] + 10.0);
                  FUN_00428b20(1000,0xf,&local_9c,&DAT_00c7b640,0,0,uVar12);
                  in_ECX[0x150] = 2;
                  FUN_006b6470(0x10b,2,0,0x3f800000);
                  FUN_0075e1d0();
                }
                else {
LAB_006eb939:
                  if (local_e8 == (float *)0x29c) {
                    FUN_00705ee0(0xffffffff);
                    FUN_007e2100(0x3c23d70a);
                    local_e8 = (float *)in_ECX[0xc];
                  }
                  FUN_00733ff0(local_e8,0,0);
                  local_b8 = (float *)in_ECX[0xb];
                  local_bd = '\0';
                  if (local_b8 != (float *)&DAT_00000064) {
                    in_ECX[0xcd] = in_ECX[0xcf];
                    in_ECX[0xce] = in_ECX[0xd0];
                    in_ECX[0xb] = 100;
                  }
                  FUN_006e7dc0();
                  local_b4 = (float *)FUN_0072fd10(local_e8);
                  if ((local_e8 == (float *)0x227) && (cVar4 = FUN_007706e0(0x226,0), cVar4 != '\0')
                     ) {
                    local_a8 = (float *)0x0;
                    local_98 = (float *)FUN_007911c0(0x226);
                    if (-1 < (int)local_98) {
                      local_a8 = (float *)FUN_00505c80(local_98);
                      iVar6 = FUN_006dad40(local_98);
                      local_a8 = (float *)((int)local_a8 + iVar6);
                    }
                    FUN_0078f840(0x226,0,0,1);
                    FUN_0092a2d0(0x227);
                    local_b4 = (float *)FUN_0072fd10(0x228);
                    in_ECX[0x149] = (int)local_a8;
LAB_006ebab5:
                    FUN_006e21f0(1);
                  }
                  else {
                    uVar11 = FUN_00748490();
                    if ((((uVar11 & 0x40) != 0) || (*(char *)((int)in_ECX + 0x52e) != '\0')) &&
                       (local_b4 != (float *)0x0)) goto LAB_006ebab5;
                  }
                  FUN_009a2d20(pfVar19,local_b4);
                  local_100 = (float *)in_ECX[0x149];
                  local_e8 = (float *)in_ECX[0x167];
                  local_dc = (float *)FUN_006e1d70();
                  local_98 = (float *)CONCAT31(local_98._1_3_,(char)in_ECX[0x14b]);
                  if (local_b8 == (float *)&DAT_00000064) {
                    FUN_00408830(0);
                    pcVar8 = "PlayerPickupSparkle";
                  }
                  else {
                    pcVar8 = "Idle";
                  }
                  FUN_0040a380(pcVar8,0);
                  cVar4 = FUN_00417430(0x40000,0);
                  pcVar8 = "Pickup";
                  if (cVar4 != '\0') {
                    pcVar8 = "UseItem";
                  }
                  FUN_007ab130(in_ECX + 0x12,0,pcVar8);
                  if (*local_b4 == 4.2039e-45) {
                    FUN_0075e1d0();
                    local_a8 = (float *)pfVar19[0x560];
                    cVar4 = FUN_0072fe30(local_a8);
                    if (((cVar4 == '\0') || (cVar4 = FUN_007da7a0(0), cVar4 != '\0')) ||
                       ((cVar4 = FUN_007706e0(0x216,0), cVar4 != '\0' &&
                        ((cVar4 = FUN_0072fe30(pfVar19[0x568]), cVar4 == '\0' ||
                         (cVar4 = FUN_007da7a0(1), cVar4 != '\0')))))) goto LAB_006ebd7b;
                    fVar23 = pfVar19[0x562];
                    local_cc = (float *)local_c4[0x567];
                    fVar22 = local_c4[0x563];
                    local_90[0xc] = (int)local_a8;
                    FUN_0078f840(local_a8,0,0,0);
                    FUN_006e30a0(local_90[10],local_90[0xb],local_90[0xc],0,1,1);
                    in_ECX = local_90;
                    local_90[0x149] = (int)fVar22 + (int)fVar23;
                    local_90[0x167] = (int)local_cc;
                    FUN_006e21f0(1);
                    pfVar19 = local_c4;
LAB_006ebcdd:
                    local_cc = (float *)(DAT_00c71678[0x60c0] + 0x724);
                    local_a8 = (float *)0x0;
                    do {
                      if ((local_cc[(int)local_a8] != 0.0) &&
                         (pfVar10 = (float *)FUN_00709df0(&local_110),
                         (pfVar10[1] - pfVar19[0xd0]) * (pfVar10[1] - pfVar19[0xd0]) +
                         (*pfVar10 - pfVar19[0xcf]) * (*pfVar10 - pfVar19[0xcf]) < 4900.0)) {
                        if (-1 < (int)local_a8) {
                          in_ECX[0x154] = 1;
                        }
                        break;
                      }
                      local_a8 = (float *)((int)local_a8 + 1);
                    } while ((int)local_a8 < 8);
                    local_bd = '\x01';
                  }
                  else {
                    if ((pfVar19[0x4f0] == 2.94273e-44) &&
                       (cVar4 = FUN_007d4170(local_b4[1]), cVar4 != '\0')) {
                      FUN_0075e1d0();
                      iVar6 = FUN_007d4150();
                      if ((-1 < (int)pfVar19[iVar6 + 0x77f]) &&
                         (iVar6 = FUN_007906f0(pfVar19[0x780],in_ECX,extraout_ECX_02), iVar6 != 0))
                      {
                        iVar6 = 0xf;
                        do {
                          pfVar19[iVar6 + 0x780] = pfVar19[iVar6 + 0x77f];
                          iVar6 = iVar6 + -1;
                        } while (0 < iVar6);
                        pfVar19[0x780] = -NAN;
                        goto LAB_006ebcdd;
                      }
                    }
LAB_006ebd7b:
                    if (1 < DAT_00c71678[0x9985]) {
                      uVar12 = FUN_006eef60();
                      FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar12);
                      FUN_006b6470(0x109,2,0,0x3f800000);
                      uVar12 = FUN_00435c70();
                      (**(code **)(*in_ECX + 0x24))(uVar12);
                    }
                  }
                  FUN_006e1a80(local_dc);
                  FUN_0075e050(local_b4,local_100,local_98,local_e8,in_ECX[0x14c]);
                  if (((char)local_98 == '\0') && (*(int *)(DAT_00c71678[0x60c0] + 8) == 0xf)) {
                    FUN_00929b40(0xf,1);
                  }
                  if (local_bd == '\0') {
                    FUN_00a112c0(1,"item taken without exchange\n");
                    in_ECX[0xb] = (int)local_b8;
                    FUN_006ed580();
                  }
                  else {
                    *(undefined1 *)(in_ECX + 0x14b) = 1;
                    FUN_0040a380(&DAT_00b1bc54,0);
                    if (*(char *)((int)in_ECX + 0x6d9) != '\0') {
                      FUN_0040a380(&DAT_00b1bc54,0);
                    }
                  }
                  in_ECX[0x170] = 0;
                  *(undefined1 *)((int)in_ECX + 0x52e) = 0;
                }
                if ((local_fc != (float *)0x0) &&
                   (((cVar4 = FUN_004f8940(0x178), cVar4 != '\0' ||
                     (cVar4 = FUN_006f8120(), cVar4 != '\0')) &&
                    (local_98 = (float *)DAT_00c71678[0x60c0], local_98[2] == 2.8026e-45)))) {
                  piVar18 = in_ECX + 0xcf;
                  uVar12 = FUN_00812c90(piVar18);
                  FUN_00815800(uVar12,local_90[0x14f]);
                  piVar14 = (int *)FUN_00813520(&local_e0,piVar18,0x41200000,0,0,0);
                  iVar6 = *piVar14;
                  local_90[0xcd] = iVar6;
                  iVar7 = piVar14[1];
                  *piVar18 = iVar6;
                  in_ECX[0xd0] = iVar7;
                  local_90[0xce] = iVar7;
                  local_90[0x151] = 0x14;
                  in_ECX = local_90;
                }
                local_d1 = '\x01';
                local_8a = '\x01';
                goto LAB_006ebf92;
              }
              iVar6 = in_ECX[0xb];
            }
            if ((iVar6 == 300) || (iVar6 == 0x46)) {
              cVar4 = FUN_007bf490();
              if (cVar4 == '\0') {
                uVar11 = in_ECX[0xc];
                if (DAT_00c71678[0x9961] == 0x2b) {
                  iVar6 = FUN_007d8240(uVar11 & 0x7fff);
                  if (iVar6 == 0) goto LAB_006ec9a8;
                  FUN_007ab380(iVar6,"UseItem","PlayerPickupSparkle");
                  local_89 = '\x01';
                }
                else if (in_ECX[0xb] == 300) {
                  FUN_007a3af0(uVar11,1);
                  FUN_007ab6b0(in_ECX[0xc],"UseItem");
                  local_98 = (float *)FUN_0072fe00(in_ECX[0xc]);
                  if (((pfVar19[0x4f0] == 2.66247e-44) || (pfVar19[0x4f0] == 2.8026e-44)) ||
                     (local_98 == (float *)0x0)) goto LAB_006eafa4;
                  FUN_00724af0(local_2c,0x14);
                  local_8 = 3;
                  FUN_00724bd0(local_44,extraout_ECX_03);
                  local_8 = CONCAT31(local_8._1_3_,4);
                  cVar4 = FUN_00665c60(0x1e);
                  if (cVar4 != '\0') {
                    pcVar8 = (char *)FUN_009587e0(DAT_00c7169c + 0x4a920,"PocketItems",
                                                  "#QUESTION_MARKS_NAME");
                    SimpleString::operator=((SimpleString *)local_2c,pcVar8);
                    FUN_0040ccd0(&DAT_00b1a4ec,0);
                  }
                  cVar4 = FUN_00665c60(9);
                  if (cVar4 != '\0') {
                    FUN_0040cf50(local_2c);
                    uVar12 = FUN_00682b90();
                    FUN_004215a0(uVar12);
                    FUN_0040d040();
                    FUN_0040cf50(local_44);
                    uVar12 = FUN_00682b90();
                    FUN_004215a0(uVar12);
                    FUN_0040d040();
                  }
                  pppppppuVar15 = local_44;
                  if (0xf < local_30) {
                    pppppppuVar15 = local_44[0];
                  }
                  pppppppuVar9 = local_2c;
                  if (0xf < local_18) {
                    pppppppuVar9 = local_2c[0];
                  }
                  FUN_009a3410(local_b0,pppppppuVar9,pppppppuVar15);
                  FUN_0040d040();
                  local_8 = 0xffffffff;
                  FUN_0040d040();
                  local_89 = '\x01';
                }
                else {
                  FUN_007a3af0(uVar11,0);
                  FUN_007abb00(in_ECX[0xc],"UseItem");
                  local_89 = '\x01';
                }
                goto LAB_006ebf92;
              }
              iVar6 = in_ECX[0xb];
            }
            if (iVar6 == 0x15e) {
              cVar4 = FUN_007bf490();
              if ((cVar4 == '\0') && (pfVar19[0xef] == 0.0)) {
                local_a8 = (float *)in_ECX[0xc];
                cVar4 = FUN_007716f0(local_a8);
                if (cVar4 != '\0') {
                  iVar6 = FUN_0072fd70(local_a8);
                  if (iVar6 != 0) {
                    FUN_009a2d20(pfVar19,iVar6);
                  }
                  local_cc = pfVar19 + 0x5b0;
                  local_98 = (float *)0x0;
                  while( true ) {
                    local_b8 = (float *)0x1;
                    cVar4 = FUN_007706e0(0x8b,0);
                    if ((cVar4 != '\0') ||
                       (cVar4 = FUN_007706e0(0x1ca,0), pfVar10 = local_b8, cVar4 != '\0')) {
                      pfVar10 = (float *)0x2;
                    }
                    if (pfVar10 <= local_98) goto LAB_006ec302;
                    if ((local_98 < (float *)0x2) && (((uint)*local_cc & 0x7fff) == 0x35)) break;
                    local_98 = (float *)((int)local_98 + 1);
                    local_cc = local_cc + 1;
                  }
                  cVar4 = FUN_007716c0(local_a8);
                  local_cc = (float *)CONCAT31(local_cc._1_3_,1);
                  if (cVar4 == '\0') {
LAB_006ec302:
                    local_cc = (float *)((uint)local_cc & 0xffffff00);
                  }
                  if (((pfVar19[0x5b0] != 0.0) &&
                      ((uVar11 = FUN_007717c0(), uVar11 < 2 || (pfVar19[0x5b1] != 0.0)))) ||
                     ((char)local_cc != '\0')) {
                    local_9c = pfVar19[0xcf];
                    local_98 = (float *)pfVar19[0xd0];
                    piVar14 = (int *)FUN_00771800(&local_9c,local_cc);
                    local_118 = (int *)0x0;
                    if (piVar14 != (int *)0x0) {
                      local_118 = piVar14;
                    }
                  }
                  bVar20 = (char)in_ECX[0x14b] != '\0';
                  uVar12 = 0xffffffff;
                  uVar11 = bVar20 | 2;
                  if (((uint)local_a8 & 0x8000) == 0) {
                    uVar11 = (uint)bVar20;
                  }
                  uVar27 = 0;
                  uVar28 = 0;
                  uVar13 = FUN_0072fd70(local_a8);
                  FUN_0075e050(uVar13,uVar28,uVar11,uVar27,uVar12);
                  local_89 = '\x01';
                  goto LAB_006ebf92;
                }
              }
            }
            else if (iVar6 == 0x154) {
              if (DAT_00c71678[0x9961] != 0x1f) {
LAB_006ec3db:
                if (in_ECX[0x161] == 0) {
                  FUN_006a9320(pfVar19);
                  in_ECX[0x161] = 1;
                }
              }
            }
            else {
              if (iVar6 == 0x172) goto LAB_006ec3db;
              if (iVar6 != 0x17c) {
                if (iVar6 == 0x45) {
                  FUN_006dae40(local_58,1,pfVar19);
                  local_8 = 5;
                  FUN_007e8f90(in_ECX[0xfb],0x17);
                  local_dc = local_4c;
                  local_10c = local_4c;
                  local_114 = local_58[0];
                  local_110 = 0;
                  iVar6 = FUN_00499270(&local_20);
                  if (local_4c != *(float **)(iVar6 + 8)) {
                    do {
                      if (local_58[0] == (int *)0x0) {
                        iVar6 = 0;
                      }
                      else {
                        iVar6 = *local_58[0];
                      }
                      if (**(int **)(*(int *)(iVar6 + 4) +
                                    (*(int *)(iVar6 + 8) - 1U & (uint)local_dc) * 4) == 3) {
                        if (local_58[0] == (int *)0x0) {
                          iVar6 = 0;
                        }
                        else {
                          iVar6 = *local_58[0];
                        }
                        if (*(int *)(*(int *)(*(int *)(iVar6 + 4) +
                                             (*(int *)(iVar6 + 8) - 1U & (uint)local_dc) * 4) + 4)
                            == 0x2b) {
                          FUN_007599d0(1,in_ECX + 0xcf,0);
                          uVar11 = extraout_ECX_04;
                        }
                        else {
                          if (local_58[0] == (int *)0x0) {
                            iVar6 = 0;
                          }
                          else {
                            iVar6 = *local_58[0];
                          }
                          uVar11 = *(int *)(iVar6 + 8) - 1U & (uint)local_dc;
                          if (*(int *)(*(int *)(*(int *)(iVar6 + 4) + uVar11 * 4) + 4) == 0x49) {
                            FUN_007bf640(in_ECX + 0xcf,&DAT_00c7b640);
                            uVar11 = extraout_ECX_05;
                          }
                        }
                      }
                      else {
                        FUN_007e90f0();
                        pfVar19 = (float *)FUN_0067f0d0();
                        fVar21 = (float10)FUN_007e9080();
                        local_98 = (float *)(float)(fVar21 * (float10)3.0 + (float10)2.0);
                        local_b8 = (float *)((float)local_98 * pfVar19[1]);
                        local_bc = (float)local_98 * *pfVar19;
                        FUN_007e90f0();
                        pfVar19 = (float *)FUN_0067f0d0();
                        in_ECX = local_90;
                        local_ac = (float)local_90[0xcf] + *pfVar19;
                        local_a8 = (float *)(pfVar19[1] + (float)local_90[0xd0]);
                        piVar14 = (int *)FUN_0085bed0(&local_ac,&local_bc,local_90);
                        (**(code **)(*piVar14 + 0xc))();
                        uVar11 = extraout_ECX_06;
                        pfVar19 = local_c4;
                      }
                      FUN_006da790(local_a0,uVar11);
                      iVar6 = FUN_00499270(&local_20);
                      local_dc = local_10c;
                      local_58[0] = local_114;
                    } while (local_10c != *(float **)(iVar6 + 8));
                  }
                  local_89 = '\x01';
                  local_8a = '\x01';
                  local_8 = 0xffffffff;
                  *(undefined1 *)(DAT_00c71678[0x60c0] + 0x7894) = 1;
                  FUN_006b84c0();
                }
                else if (iVar6 == 0x2a) {
                  FUN_007d65e0((in_ECX[0xc] == 1) * '\x02' + '\x01');
                  local_89 = '\x01';
                }
                else {
                  if (((iVar6 != 0x29) || (cVar4 = FUN_007bf490(), cVar4 != '\0')) ||
                     (pfVar19[0x621] != 0.0)) goto LAB_006ec9a8;
                  uVar12 = FUN_006eef60();
                  local_98 = (float *)FUN_00428b20(4,0xd,in_ECX + 0xcf,&DAT_00c7b640,pfVar19,0,
                                                   uVar12);
                  FUN_007d2170(local_98);
                  if ((in_ECX[0xef] != 0) && (*(int **)(in_ECX[0xef] + 0x3c0) == in_ECX)) {
                    FUN_006a92e0(local_98);
                  }
                  (**(code **)(*in_ECX + 0x28))();
                  local_89 = '\x01';
                }
                goto LAB_006ebf92;
              }
              if ((char)in_ECX[0x14b] == '\0') {
                local_b8 = (float *)in_ECX[0xc];
                local_8b = local_b8 == (float *)0xa;
                local_98 = (float *)0x0;
                if (DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2 != 0) {
                  do {
                    if (local_8b != false) goto LAB_006ec4ec;
                    FUN_009b92c0(local_98);
                    uVar26 = FUN_007cafe0();
                    iVar6 = (int)((ulonglong)uVar26 >> 0x20);
                    if (((int)uVar26 == 1) || ((int)uVar26 == 2)) {
                      iVar6 = *(int *)(iVar6 + 0x1340);
                    }
                    else {
                      iVar6 = *(int *)(iVar6 + 0x1340) + *(int *)(iVar6 + 0x1d88) * 2;
                    }
                    if (iVar6 < 1) {
LAB_006ec4b3:
                      local_8b = true;
                    }
                    else {
                      cVar4 = FUN_006dacd0();
                      local_8b = false;
                      if (cVar4 == '\0') goto LAB_006ec4b3;
                    }
                    local_98 = (float *)((int)local_98 + 1);
                  } while (local_98 < (float *)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2));
                }
                if (local_8b != false) {
LAB_006ec4ec:
                  if (local_b8 == (float *)0xa) {
                    FUN_009bfae0();
                    *(undefined1 *)(in_ECX + 0x14b) = 1;
                    FUN_006a9320(pfVar19);
                    if ((*DAT_00c71678 == 0xd) && (DAT_00c71678[1] == 0)) {
                      FUN_009ad210(0x2c,0,0);
                      goto LAB_006ec9a8;
                    }
                  }
                  else {
                    *(undefined1 *)(in_ECX + 0x14b) = 1;
                    FUN_006a9320(pfVar19);
                  }
                  FUN_009ad210(0x21,0,0);
                }
              }
            }
          }
          goto LAB_006ec9a8;
        }
        local_98 = pfVar19 + 0x560;
        local_dc = (float *)0x0;
        do {
          iVar6 = FUN_0072fd10(*local_98);
          local_b8 = (float *)FUN_00791320(local_dc);
          iVar7 = FUN_00791530(local_dc);
          in_ECX = local_90;
          if ((iVar6 != 0) && ((iVar7 == 1 || (iVar7 == 0)))) {
            iVar6 = local_90[0xc];
            if (iVar6 == 3) {
              iVar7 = (int)local_b8 * 2;
            }
            else {
              iVar7 = (uint)(iVar6 != 2) * 4 + 2;
            }
            iVar6 = FUN_007915a0(iVar7,local_dc,1,iVar6 == 3,0);
            if ((iVar6 != 0) && (local_89 = '\x01', in_ECX[0xc] != 3)) goto LAB_006eb472;
          }
          local_dc = (float *)((int)local_dc + 1);
          local_98 = local_98 + 8;
        } while (local_dc < &DAT_00000004);
        if (local_89 == '\0') goto LAB_006ec9a8;
LAB_006eb472:
        FUN_00929b40(0xc3,1);
        if (in_ECX[0xc] != 4) goto LAB_006ebf92;
        uVar26 = FUN_00435c70();
        (*(code *)((ulonglong)uVar26 >> 0x20))(0x40000000,0x10002000,0,(int)uVar26,0x1e);
        local_e4 = (float *)0x0;
        local_e0 = (float *)0x0;
        local_cc = (float *)0x0;
        local_dc = (float *)0x0;
        local_8 = 1;
        local_b8 = (float *)(DAT_00c71678 + 5);
        local_98 = (float *)FUN_00740db0();
        local_a8 = (float *)0x0;
        if (0 < DAT_00c71678[0x60b3]) {
          pfVar24 = (float *)0x0;
          pfVar10 = (float *)0x0;
          pfVar17 = local_b8;
          do {
            if (((((pfVar17[4] != 0.0) && (-1 < (int)pfVar17[1])) &&
                 (*(int *)((int)pfVar17[4] + 8) != 0x1d)) && (pfVar17 != local_98)) &&
               ((pfVar17[0x2d] == local_98[0x2d] || (pfVar17[0x2d] == -NAN)))) {
              local_b8 = pfVar17;
              if (pfVar24 == pfVar10) {
                FUN_00428590(pfVar24,&local_b8);
                local_cc = local_dc;
                pfVar10 = local_dc;
                pfVar24 = local_e0;
              }
              else {
                *pfVar24 = (float)pfVar17;
                local_e0 = pfVar24 + 1;
                pfVar24 = local_e0;
              }
            }
            in_ECX = local_90;
            pfVar19 = local_c4;
            local_a8 = (float *)((int)local_a8 + 1);
            pfVar17 = pfVar17 + 0x2e;
          } while ((int)local_a8 < DAT_00c71678[0x60b3]);
          local_a8 = pfVar24;
          if (local_e4 != pfVar24) {
            iVar6 = FUN_007e9020((int)pfVar24 - (int)local_e4 >> 2);
            local_98 = (float *)local_e4[iVar6];
            FUN_004d3080();
            local_8 = CONCAT31(local_8._1_3_,2);
            cVar4 = FUN_007eeeb0(in_ECX,extraout_ECX_00,0);
            if (cVar4 != '\0') {
              local_194 = DAT_00c7b640;
              local_190 = DAT_00c7b644;
              FUN_004d7100(local_1bc);
            }
            FUN_004d6ee0();
          }
        }
        local_8 = 0xffffffff;
        if (local_e4 != (float *)0x0) {
          deallocate(local_e4,(int)local_cc - (int)local_e4 >> 2);
        }
        goto LAB_006ea527;
      }
      iVar6 = in_ECX[0xc];
      if (iVar6 != 1) {
        if (iVar6 != 3) {
          if (iVar6 == 2) {
            if (DAT_00c71678[0x9961] == 0x20) {
              iVar6 = FUN_007e9020(3);
              if (iVar6 == 0) {
LAB_006eb304:
                FUN_00758c20(1);
                local_89 = '\x01';
              }
              else {
                if (iVar6 != 1) {
                  if (iVar6 == 2) goto LAB_006eb15c;
                  goto LAB_006eafa4;
                }
                FUN_007c8f80();
                local_89 = '\x01';
              }
            }
            else {
              FUN_00759620();
              local_89 = '\x01';
            }
          }
          else {
            if (iVar6 != 4) goto LAB_006ec9a8;
            FUN_007595b0(1);
            uVar11 = 0;
            do {
              iVar6 = FUN_007915a0(6,uVar11,1,0,0);
              if (iVar6 != 0) break;
              uVar11 = uVar11 + 1;
            } while (uVar11 < 4);
            local_89 = '\x01';
            in_ECX = local_90;
          }
          goto LAB_006ebf92;
        }
        if (DAT_00c71678[0x9961] == 0x20) {
          uVar12 = FUN_007e9020(6);
          switch(uVar12) {
          case 0:
            FUN_00759500(2);
            local_89 = '\x01';
            break;
          case 1:
            goto LAB_006eb10f;
          case 2:
LAB_006eb0af:
            FUN_00758a70(2,1,0);
            local_89 = '\x01';
            break;
          case 3:
LAB_006eb0c9:
            FUN_00758d00(2,0);
            local_89 = '\x01';
            break;
          case 4:
LAB_006eb0e1:
            FUN_00758f90(2);
            local_89 = '\x01';
            break;
          case 5:
            FUN_007c9d10(2,0);
            local_89 = '\x01';
            break;
          default:
            goto LAB_006eafa4;
          }
        }
        else {
LAB_006eb10f:
          FUN_007595b0(2);
          local_89 = '\x01';
        }
        goto LAB_006ebf92;
      }
      if (DAT_00c71678[0x9961] == 0x20) {
        uVar12 = FUN_007e9020(6);
        switch(uVar12) {
        case 0:
          FUN_00759500(1);
          local_89 = '\x01';
          break;
        case 1:
          goto LAB_006eb04b;
        case 2:
LAB_006eb003:
          FUN_00758a70(1,1,0);
          local_89 = '\x01';
          break;
        case 3:
LAB_006eb01d:
          FUN_00758d00(1,0);
          local_89 = '\x01';
          break;
        case 4:
LAB_006eb035:
          FUN_00758f90(1);
          local_89 = '\x01';
          break;
        case 5:
LAB_006eb15c:
          FUN_007c9d10(1,0);
          local_89 = '\x01';
          break;
        default:
          goto LAB_006eafa4;
        }
      }
      else {
LAB_006eb04b:
        FUN_007595b0(1);
        local_89 = '\x01';
      }
    }
LAB_006ebf92:
    if (local_104 == -1000) {
      if (local_89 == '\0') goto LAB_006ecd3d;
      if (((local_118 == (int *)0x0) || (local_118[10] != 5)) || (local_118[0xb] != 0x15e)) {
LAB_006eca72:
        uVar12 = 0x6eca7d;
        cVar4 = FUN_00771550(0xd,0);
        pfVar10 = pfVar19;
        if (cVar4 == '\0') {
          uVar12 = 0xd;
          pfVar10 = (float *)FUN_009be2a0(0xd,0,0);
        }
        local_a8 = pfVar10;
        if (pfVar10 != (float *)0x0) {
          cVar4 = FUN_00771620(0xd);
          if (cVar4 == '\0') {
            FUN_00771f60(0xd);
          }
          else {
            FUN_0065cf80(0xd);
            uVar28 = 4;
            uVar13 = 0x6ecad3;
            iVar6 = FUN_007e9020(4);
            if (iVar6 == 0) {
              FUN_00772530(uVar12,uVar13,uVar28);
            }
          }
        }
      }
      else if (local_118[0xc] == 0xd) {
        (**(code **)(*local_118 + 0x28))();
      }
      else {
        if ((local_118[0xb] != 0x15e) || (local_118[0xc] != 0x800d)) goto LAB_006eca72;
        FUN_0065cf80(0xd);
        iVar6 = FUN_007e9020(4);
        if (iVar6 == 0) {
          FUN_006e30a0(5,0x15e,0xd,0,1,1);
        }
      }
    }
    else {
LAB_006ecd39:
      if (local_89 != '\0') goto LAB_006ecd4b;
LAB_006ecd3d:
      if (local_8a == '\0') goto LAB_006ed27b;
    }
LAB_006ecd4b:
    FUN_006ee750();
    piVar14 = DAT_00c71678;
    if (pfVar19 != (float *)0x0) {
      iVar6 = *(int *)(DAT_00c71678[0x60c0] + 8);
      if (((iVar6 == 0xe) ||
          ((*(uint *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) >> 0xb & 1) != 0)) ||
         ((iVar6 == 5 && ((DAT_00c71678[0x60e7] & 0x20000U) != 0)))) {
        if ((in_ECX[0x161] == 1) || (local_104 != 0)) {
          DAT_00c71678[0x995a] = DAT_00c71678[0x995a] + 1;
          if (2 < piVar14[0x995a]) {
            FUN_00929a20(0x4f);
          }
          FUN_00929b40(0x10,1);
        }
        else if (in_ECX[0xcb] < 0) goto LAB_006ece45;
        if ((((pfVar19[0x7c1] != 0.0) && (*(int *)((int)pfVar19[0x7c1] + 0x28) == 1000)) &&
            (*(char *)((int)pfVar19 + 0x1519) == '\0')) &&
           ((iVar6 = FUN_00930980(0x2a1), iVar6 != 0 && (*(int *)(iVar6 + 4) == 1)))) {
          FUN_009302e0(0x2a1,1,1);
          *(undefined4 *)((int)pfVar19[0x7c1] + 0x450) = 1;
        }
      }
    }
LAB_006ece45:
    if (local_89 != '\0') {
      FUN_009e5ab0(in_ECX[0xb],local_f8,in_ECX + 0xcf);
      local_c4 = pfVar19;
      if (local_d1 == '\0') goto LAB_006ecfff;
      goto LAB_006ed006;
    }
  }
  else {
LAB_006ecc76:
    iVar7 = local_b0[10];
    if ((iVar7 == 0x196) || (iVar7 == 0x394)) {
      if ((iVar6 != 0x14) || (local_98 = (float *)FUN_00435e00(), local_98 == (float *)0x0))
      goto LAB_006ed27b;
      if (local_98[10] == 5.68927e-43) {
        iVar6 = __RTDynamicCast(in_ECX,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor,0);
        if (iVar6 != 0) {
          if ((*(int *)(iVar6 + 0x2c) == 0x14) && (*(int *)(iVar6 + 0x30) - 1U < 7)) {
            uVar12 = *(undefined4 *)(&DAT_00b67e34 + *(int *)(iVar6 + 0x30) * 4);
          }
          else {
            uVar12 = 0;
          }
          FUN_0059e2a0(uVar12);
          local_98[0x106] = DAT_00c7b640;
          local_98[0x107] = DAT_00c7b644;
          local_98[0x108] = DAT_00c7b640;
          local_98[0x109] = DAT_00c7b644;
        }
      }
      else if ((local_98[10] == 1.28359e-42) && (in_ECX[10] == 5)) {
        if (local_f8 - 1U < 7) {
          iVar6 = *(int *)(&DAT_00b67e34 + local_f8 * 4);
        }
        else {
          iVar6 = 0;
        }
        local_98[0x2f1] = (float)((int)local_98[0x2f1] + iVar6);
        local_98[0x106] = DAT_00c7b640;
        local_98[0x107] = DAT_00c7b644;
        local_98[0x108] = DAT_00c7b640;
        local_98[0x109] = DAT_00c7b644;
      }
LAB_006ecfd0:
      local_89 = '\x01';
      goto LAB_006ecfd7;
    }
    if (((((char)param_2 != '\0') || (iVar7 != 3)) ||
        ((local_b0[0xb] != 0xe8 && (local_b0[0xb] != 0xe7)))) ||
       (cVar4 = FUN_00612890(), cVar4 != '\0')) goto LAB_006ed27b;
    if (extraout_EDX < 0x47) {
      if (extraout_EDX != 0x46) {
        switch(extraout_EDX) {
        case 10:
        case 0x14:
        case 0x1e:
        case 0x28:
          break;
        default:
          goto LAB_006ed27b;
        }
      }
    }
    else if (((extraout_EDX != 0x5a) && (extraout_EDX != 300)) && (extraout_EDX != 0x15e))
    goto LAB_006ed27b;
    local_89 = '\x01';
    if (*(int *)(extraout_ECX_07 + 0x2c) == 0xe8) {
      FUN_0062a930(1);
    }
    else if (*(int *)(extraout_ECX_07 + 0x2c) == 0xe7) {
      local_89 = FUN_00647170();
      goto LAB_006ecd39;
    }
LAB_006ecfd7:
    FUN_006ee750();
    FUN_009e5ab0(in_ECX[0xb],local_f8,in_ECX + 0xcf);
LAB_006ecfff:
    FUN_006e7dc0();
LAB_006ed006:
    if (pfVar19 != (float *)0x0) {
      FUN_009e0680(7,in_ECX,in_ECX + 0xcf,&DAT_00c7b640);
    }
    if (((local_104 == 0) && (iVar6 = in_ECX[0xb], iVar6 != 0x15e)) ||
       (iVar6 = in_ECX[0xb], pfVar19 == (float *)0x0)) {
      if (iVar6 != 100) {
        in_ECX[0xd8] = (int)DAT_00c7b640;
        in_ECX[0xd9] = (int)DAT_00c7b644;
        in_ECX[0x62] = 0;
        in_ECX[0x61] = 3;
        FUN_0040a380("Collect",0);
        *(undefined1 *)((int)in_ECX + 0x173) = 1;
        FUN_006e17c0();
        if ((in_ECX[0xb] == 0x14) && (in_ECX[0xc] == 7)) {
          pfVar19 = (float *)0x3f7ae148;
          FUN_004e4690();
          local_98 = pfVar19;
          fVar21 = (float10)FUN_007e9080();
          local_b8 = (float *)(float)fVar21;
          if ((float)local_b8 <= (float)local_98) {
            uVar12 = FUN_0081e9d0(&local_9c,0);
            FUN_00813520(&local_bc,uVar12,0,1,0,0);
            DAT_00c71674 = DAT_00c71674 + 1;
            uVar12 = FUN_007e90f0();
            in_ECX = local_90;
            iVar6 = FUN_00428b20(local_90[10],local_90[0xb],&local_bc,&DAT_00c7b640,0,local_90[0xc],
                                 uVar12);
            *(int *)(iVar6 + 0x59c) = in_ECX[0x167] + 1;
            FUN_0040a380("Reappear",0);
            DAT_00c71674 = DAT_00c71674 + -1;
          }
        }
      }
    }
    else {
      if (iVar6 == 0x15e) {
        FUN_0040a380("PlayerPickupSparkle",0);
        iVar6 = in_ECX[0xb];
      }
      if (iVar6 != 100) {
        FUN_007ab130(in_ECX + 0x12,0,"Pickup");
      }
      if (local_104 != 0) {
        FUN_006e84d0(pfVar19,local_104);
      }
      if (in_ECX[0xb] != 100) {
        (**(code **)(*in_ECX + 0x28))();
        FUN_006e17c0();
      }
    }
    piVar14 = DAT_00c71678;
    iVar6 = in_ECX[0xb];
    if (((iVar6 == 10) || (iVar6 == 0x28)) || (iVar6 == 0x14)) {
      piVar18 = DAT_00c71678 + 0x9952;
      DAT_00c71678[0x9953] = DAT_00c71678[0x9953] | 0x200;
      piVar14[0x9952] = *piVar18;
    }
    if (local_104 != 0) {
      FUN_00929b40(0xc5,1);
    }
  }
  if ((local_8a != '\0') &&
     ((*(int *)(DAT_00c71678[0x60c0] + 8) == 0xb || (*(int *)(DAT_00c71678[0x60c0] + 8) == 0x11))))
  {
    FUN_00833420();
  }
LAB_006ed27b:
  local_98 = (float *)(DAT_00c71678 + 0x6eaa);
  cVar4 = FUN_009bf990();
  if (((cVar4 != '\0') && (iVar6 = in_ECX[0x162], iVar6 != -1)) &&
     (((uVar11 = FUN_009bfa00(), iVar6 + 1U < uVar11 && (local_89 != '\0')) &&
      (((in_ECX[0xc] == 0 || (local_b0[10] != 1)) || (local_b0[0x4f0] != 0x15)))))) {
    local_11c = in_ECX[0xcf];
    local_118 = (int *)in_ECX[0xd0];
    if (in_ECX[0xc] == 0) {
      (**(code **)(*in_ECX + 0x28))();
    }
    else {
      piVar14 = (int *)FUN_00813520(local_108,in_ECX + 0xcf,0x42200000,1,0,0);
      local_11c = *piVar14;
      local_118 = (int *)piVar14[1];
    }
    uVar12 = FUN_007e90f0();
    uVar12 = FUN_00733610(2,uVar12,0,0,0);
    uVar13 = FUN_007e90f0();
    piVar14 = (int *)FUN_00428b20(5,100,&local_11c,&DAT_00c7b640,0,uVar12,uVar13);
    FUN_006e2ff0(local_90[0x162] + 1);
    (**(code **)(*piVar14 + 0xc))();
    in_ECX = local_90;
    if (local_90[0xc] != 0) {
      local_90[0x162] = -1;
    }
  }
  piVar14 = local_b0;
  if (((*(int *)(DAT_00c71678[0x60c0] + 8) != 0x10) &&
      ((cVar4 = FUN_006ac530(), cVar4 == '\0' || (in_ECX[0xb] != 0x154)))) &&
     ((piVar14[10] != 4 &&
      (((local_89 == '\0' || (in_ECX[0xb] == 100)) &&
       ((in_ECX[0x14d] == 0 && ((local_c4 == (float *)0x0 || (local_c4[0xb] != 1.4013e-45))))))))))
  {
    ExceptionList = local_10;
    return false;
  }
  ExceptionList = local_10;
  return true;
}

