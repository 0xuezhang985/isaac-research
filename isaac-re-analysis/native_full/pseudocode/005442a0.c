/* Static decompiler output; not original source. Address 0x005442a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_005442a0(void)

{
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  float *pfVar5;
  float *pfVar6;
  char cVar7;
  uint uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  undefined4 uVar12;
  float *in_ECX;
  undefined4 extraout_ECX;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 unaff_EDI;
  bool bVar17;
  float fVar18;
  float fVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 in_stack_fffffd38;
  int *piVar24;
  float **ppfVar25;
  int iStack_2a8;
  float *local_2a4;
  uint local_2a0;
  float *local_29c;
  float *local_298;
  float *local_294;
  float local_290;
  int *local_28c;
  float *local_288;
  float *local_284;
  char local_27d;
  float *local_27c;
  int iStack_278;
  float *local_274 [3];
  float local_268;
  float local_264;
  float *local_260;
  float local_258;
  float local_254;
  float *local_250;
  float *local_24c;
  undefined8 uStack_244;
  undefined4 local_23c;
  undefined1 local_238 [28];
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  float *local_20c;
  float *local_208;
  float *local_204;
  float *local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  float local_1e4 [8];
  float local_1c4;
  float fStack_1c0;
  float local_1bc;
  undefined1 local_1b8 [8];
  undefined1 local_1b0 [4];
  undefined1 auStack_1ac [4];
  undefined1 local_1a8 [8];
  undefined1 local_1a0 [8];
  undefined1 auStack_198 [20];
  undefined1 auStack_184 [40];
  undefined1 auStack_15c [120];
  uint auStack_e4 [11];
  undefined1 local_b8 [20];
  undefined4 local_a4;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&iStack_2a8;
  if (in_ECX[0xc] == 1.4013e-45) {
    fVar18 = in_ECX[0xef];
    in_ECX[0x62] = 0.0;
    if ((fVar18 != 0.0) && (*(char *)((int)fVar18 + 0x172) != '\0')) {
      return (uint)fVar18;
    }
    local_21c = 0;
    local_218 = 0;
    local_214 = 0;
    local_210 = 0;
    local_20c = DAT_00c7b640;
    local_208 = DAT_00c7b644;
    local_204 = DAT_00c7b640;
    local_200 = DAT_00c7b644;
    local_1fc = 0;
    local_1f8 = 0;
    uVar8 = (**(code **)((int)*in_ECX + 0x24))(&local_21c);
    return uVar8;
  }
  pfVar13 = in_ECX + 0xcf;
  iVar11 = *(int *)(DAT_00c71678 + 0x18300);
  local_290 = (float)(int)((*pfVar13 - 40.0) / 40.0 + 0.5);
  iVar14 = (int)((in_ECX[0xd0] - 120.0) / 40.0 + 0.5);
  if ((((((-1 < (int)local_290) && ((int)local_290 < *(int *)(iVar11 + 0xc))) && (-1 < iVar14)) &&
       ((iVar14 < *(int *)(iVar11 + 0x10) &&
        (iVar14 = *(int *)(iVar11 + 0xc) * iVar14 + (int)local_290, -1 < iVar14)))) &&
      (iVar14 < 0x1c0)) && (*(int *)(iVar11 + 0x76c + iVar14 * 4) < 0x3b7)) {
    *(undefined4 *)(iVar11 + 0x76c + iVar14 * 4) = 900;
  }
  local_260 = in_ECX;
  local_2a4 = (float *)FUN_006be840();
  FUN_006d8e40(1);
  local_1c4 = in_ECX[0x2d9];
  in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
  if (local_1c4 == 0.0) {
    if (in_ECX + 0x79 != local_1e4) {
      in_ECX[0x7d] = 0.0;
      in_ECX[0x7e] = 0.0;
      in_ECX[0x7f] = 0.0;
      in_ECX[0x80] = 0.0;
      in_ECX[0x81] = 0.0;
      in_ECX[0x82] = 0.0;
      in_ECX[0x79] = 0.0;
      in_ECX[0x7a] = 0.0;
      in_ECX[0x7b] = 0.0;
      in_ECX[0x7c] = 1.0;
      in_ECX[0x83] = 0.0;
    }
    in_ECX[0x2d9] = 4.2039e-45;
    fStack_1c0 = local_1c4;
    local_1bc = local_1c4;
    FUN_0040a380(&DAT_00b1bc54,0);
    in_ECX[0xcd] = *pfVar13;
    in_ECX[0xce] = in_ECX[0xd0];
    if (in_ECX[0x3c7] != -NAN) {
      in_ECX[0x2f0] = 2.8026e-45;
      return (uint)in_ECX[0xd0];
    }
    uVar8 = FUN_006eef60();
    in_ECX[0x2f0] = (float)(uVar8 % 0x28 + 0x14);
    return uVar8 / 0x28;
  }
  if (local_1c4 == 4.2039e-45) {
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    FUN_006d8b20(0);
    if (in_ECX[0x2f0] != 0.0) goto LAB_00545594;
    if (in_ECX[0x3c7] == -NAN) {
      uVar8 = FUN_006eef60();
      if ((uVar8 & 7) != 0) goto LAB_005445a6;
    }
    else {
      cVar7 = FUN_006d8260(9);
      if ((cVar7 == '\0') && (cVar7 = FUN_006d8260(8), cVar7 == '\0')) {
LAB_005445a6:
        if (in_ECX[0x3c7] != -NAN) {
          FUN_006d82d0(local_1b0);
          cVar7 = FUN_00a10630(&DAT_00c7b640);
          if (cVar7 == '\0') goto LAB_00545594;
        }
        local_288 = DAT_00c7b640;
        local_294 = DAT_00c7b644;
        fVar18 = (local_2a4[0xd0] - in_ECX[0xd0]) * (local_2a4[0xd0] - in_ECX[0xd0]) +
                 (local_2a4[0xcf] - *pfVar13) * (local_2a4[0xcf] - *pfVar13);
        FUN_00435a50();
        if (fVar18 <= 120.0) {
          uVar8 = FUN_006eef60();
          if ((uVar8 & 0xf) == 0) {
            puVar9 = (undefined4 *)FUN_0081e9d0(local_1a0,0x41a00000);
            goto LAB_00544648;
          }
        }
        else {
          puVar9 = (undefined4 *)FUN_006bec40(local_1a8,0);
LAB_00544648:
          local_288 = (float *)*puVar9;
          local_294 = (float *)puVar9[1];
        }
        if (in_ECX[0x3c7] == -NAN) {
          if (((float)local_288 != (float)DAT_00c7b640) || ((float)local_294 != (float)DAT_00c7b644)
             ) {
            local_29c = DAT_00c7b640;
            local_2a4 = DAT_00c7b644;
            local_28c = *(int **)(DAT_00c71678 + 0x18300);
            local_290 = 1e+10;
            local_2a0 = local_28c[0x499];
            pfVar13 = DAT_00c7b640;
            pfVar10 = DAT_00c7b644;
            if (local_2a0 != 0) {
              local_298 = (float *)local_28c[0x497];
              do {
                fVar18 = *local_298;
                if (((fVar18 != 0.0) && (*(int *)((int)fVar18 + 0x28) == 1000)) &&
                   ((*(int *)((int)fVar18 + 0x2c) == 0x1a ||
                    ((((uint)in_ECX[0x5a] & 0x20000000) != 0 &&
                     (*(int *)((int)fVar18 + 0x2c) == 0x2d)))))) {
                  local_250 = *(float **)((int)fVar18 + 0x33c);
                  local_27c = *(float **)((int)fVar18 + 0x340);
                  iVar11 = (int)(((float)local_250 - 40.0) / 40.0 + 0.5);
                  iVar14 = (int)(((float)local_27c - 120.0) / 40.0 + 0.5);
                  pfVar13 = local_29c;
                  pfVar10 = local_2a4;
                  if ((-1 < iVar11) &&
                     ((((iVar1 = local_28c[3], iVar11 < iVar1 && (-1 < iVar14)) &&
                       (iVar14 < local_28c[4])) && (iVar11 = iVar14 * iVar1 + iVar11, -1 < iVar11)))
                     ) {
                    local_274[0] = (float *)((float)(iVar11 % iVar1) * 40.0 + 40.0);
                    local_284 = (float *)((float)(iVar11 / iVar1) * 40.0 + 120.0);
                    iVar14 = FUN_007f0800(iVar11);
                    pfVar13 = local_29c;
                    pfVar10 = local_2a4;
                    if ((((iVar14 == 0) &&
                         (((float)local_27c - (float)local_284) *
                          ((float)local_27c - (float)local_284) +
                          ((float)local_250 - (float)local_274[0]) *
                          ((float)local_250 - (float)local_274[0]) < 100.0)) &&
                        ((0x14 < *(int *)((int)*local_298 + 0x45c) &&
                         ((0x1bf < iVar11 || (local_28c[iVar11 + 0x1db] < 400)))))) &&
                       ((120.0 < (in_ECX[0xd0] - (float)local_284) *
                                 (in_ECX[0xd0] - (float)local_284) +
                                 (in_ECX[0xcf] - (float)local_274[0]) *
                                 (in_ECX[0xcf] - (float)local_274[0]) &&
                        (fVar18 = ((float)local_288 - (float)local_274[0]) *
                                  ((float)local_288 - (float)local_274[0]) +
                                  ((float)local_294 - (float)local_284) *
                                  ((float)local_294 - (float)local_284), fVar18 < local_290)))) {
                      local_29c = local_274[0];
                      local_2a4 = local_284;
                      pfVar13 = local_274[0];
                      pfVar10 = local_284;
                      local_290 = fVar18;
                    }
                  }
                }
                local_298 = local_298 + 1;
                local_2a0 = local_2a0 - 1;
              } while (local_2a0 != 0);
              local_2a0 = 0;
            }
            if (((float)pfVar13 != (float)DAT_00c7b640) || ((float)pfVar10 != (float)DAT_00c7b644))
            {
              FUN_0040a380("Teleport",0);
              in_ECX[0x2d9] = 5.60519e-45;
              in_ECX[0x2ec] = (float)local_29c;
              in_ECX[0x2ed] = (float)local_2a4;
            }
          }
        }
        else {
          FUN_0040a380("Teleport",0);
          if (in_ECX[0x1f] != 0.0) {
            FUN_00408e00();
          }
          in_ECX[0x2d9] = 5.60519e-45;
          in_ECX[0x2ec] = *pfVar13;
          in_ECX[0x2ed] = in_ECX[0xd0];
        }
        goto LAB_00545594;
      }
    }
    local_27c = (float *)local_2a4[0xcf];
    local_290 = local_2a4[0xd0];
    piVar24 = (int *)((in_ECX[0xd0] - local_290) * (in_ECX[0xd0] - local_290) +
                     (*pfVar13 - (float)local_27c) * (*pfVar13 - (float)local_27c));
    local_28c = piVar24;
    FUN_00435a50();
    local_268 = local_2a4[0xd8] * 0.1 * (float)piVar24 + (float)local_27c;
    local_264 = local_2a4[0xd9] * 0.1 * (float)piVar24 + local_290;
    piVar24 = local_28c;
    FUN_00435a50();
    if (in_ECX[0x3c7] == -NAN) {
      local_27d = FUN_005441e0();
      if ((60.0 < (float)piVar24) && ((float)piVar24 < 280.0)) {
        uVar8 = FUN_006eef60();
        uVar8 = uVar8 % 5;
        goto LAB_00544793;
      }
    }
    else {
      pfVar10 = (float *)FUN_006d8d30(local_1b8);
      local_268 = *pfVar10;
      local_264 = pfVar10[1];
      local_27d = FUN_005441e0();
      uVar8 = FUN_006d8260(8);
      uVar8 = uVar8 & 0xff;
LAB_00544793:
      if (((uVar8 != 0) && (iVar11 = FUN_007f0780(local_268,local_264), iVar11 == 0)) &&
         (local_27d != '\0')) {
        FUN_0040a380(&DAT_00b1d2ec,0);
        in_ECX[0x2d9] = 1.26117e-44;
        *(bool *)(in_ECX + 0x52) = local_268 < *pfVar13;
        piVar24 = (int *)in_ECX[0xf0];
        if ((piVar24 != (int *)0x0) && (*(char *)((int)piVar24 + 0x172) != '\0')) {
          (**(code **)(*piVar24 + 0x28))();
        }
        uVar12 = FUN_007e90f0();
        uVar12 = FUN_006fe410(in_ECX[10],in_ECX[0xb],&local_268,&DAT_00c7b640,in_ECX,1,uVar12,0);
        local_294 = (float *)__RTDynamicCast(uVar12,0,&IsaacRepentancePlus::Entity::
                                                       RTTI_Type_Descriptor,
                                             &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,
                                             0);
        local_294[0x5b] = (float)((uint)local_294[0x5b] | 0x2008);
        local_294[0x5a] = (float)((uint)local_294[0x5a] & 0xfffffffb | 1);
        local_27c = local_294 + 0xef;
        if (local_294[0xef] != 0.0) {
          local_250 = local_27c;
          FUN_004cf210(&local_250);
        }
        *local_27c = (float)in_ECX;
        FUN_004cdcf0(local_27c);
        local_294[0x62] = 0.0;
        FUN_00456380(in_ECX + 0x79);
        if (in_ECX[0xf0] != 0.0) {
          local_274[0] = in_ECX + 0xf0;
          FUN_004cf210(local_274);
        }
        in_ECX[0xf0] = (float)local_294;
        FUN_004cdcf0(in_ECX + 0xf0);
        local_294[0x2d9] = 4.2039e-45;
        FUN_0040a6e0("Mouth",0);
        goto LAB_00545594;
      }
    }
    if ((in_ECX[0x3c7] == -NAN) || (cVar7 = FUN_006d8260(9), cVar7 != '\0')) {
      FUN_0040a380("Attack",0);
      in_ECX[0x2d9] = 1.12104e-44;
      *(bool *)(in_ECX + 0x52) = local_268 < *pfVar13;
    }
LAB_00545594:
    in_ECX[0xd8] = in_ECX[0xcd] - in_ECX[0xcf];
    in_ECX[0xd9] = in_ECX[0xce] - in_ECX[0xd0];
  }
  else {
    if (local_1c4 != 5.60519e-45) {
      if (local_1c4 == 8.40779e-45) {
        cVar7 = FUN_0040b030("Shoot");
        if (cVar7 != '\0') {
          in_ECX[0x62] = 5.60519e-45;
          in_ECX[0x61] = 7.00649e-45;
          FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
        }
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          in_ECX[0x2d9] = 4.2039e-45;
          if (in_ECX[0x3c7] == -NAN) {
            uVar8 = FUN_006eef60();
            fVar18 = (float)(uVar8 % 0x28 + 0x14);
          }
          else {
            fVar18 = 2.8026e-45;
          }
LAB_0054558e:
          in_ECX[0x2f0] = fVar18;
        }
      }
      else if (local_1c4 == 1.12104e-44) {
        FUN_006d8b20(0);
        cVar7 = FUN_0040b030("Shoot");
        if (cVar7 != '\0') {
          local_284 = (float *)local_2a4[0xd0];
          fVar18 = (in_ECX[0xd0] - (float)local_284) * (in_ECX[0xd0] - (float)local_284) +
                   (*pfVar13 - local_2a4[0xcf]) * (*pfVar13 - local_2a4[0xcf]);
          FUN_00435a50();
          local_258 = local_2a4[0xd8] * 0.1 * fVar18 + local_2a4[0xcf];
          local_254 = local_2a4[0xd9] * 0.1 * fVar18 + (float)local_284;
          if (in_ECX[0x3c7] != -NAN) {
            pfVar10 = (float *)FUN_006d8d30(local_238);
            local_258 = *pfVar10;
            local_254 = pfVar10[1];
          }
          *(bool *)(in_ECX + 0x52) = local_258 < *pfVar13;
          FUN_0043ef30();
          local_60 = 8;
          local_5c = 0;
          FUN_004071f0(&DAT_00c34e54);
          local_a4 = 0x3f333333;
          FUN_006ccdd0(6,&local_258,0x41200000,local_b8);
          FUN_006d6ba0(0xe2,0x3f800000,0xf,0,0x3f800000);
        }
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
LAB_00545563:
          in_ECX[0x2d9] = 4.2039e-45;
          if (in_ECX[0x3c7] == -NAN) {
            uVar8 = FUN_006eef60();
            fVar18 = (float)(uVar8 % 0x28 + 0xf);
          }
          else {
            fVar18 = 2.8026e-45;
          }
          goto LAB_0054558e;
        }
      }
      else if (local_1c4 == 1.26117e-44) {
        FUN_006d8b20(0);
        if ((in_ECX[0xf0] != 0.0) && (FUN_0040a780(), *(int *)((int)in_ECX[0xf0] + 0x7c) != 0)) {
          FUN_00408e00();
        }
        cVar7 = FUN_0040b030("Shoot");
        if (cVar7 != '\0') {
          in_stack_fffffd38 = 0x545490;
          FUN_006d6ba0(0x107,0x3f800000,2,0,0x3f800000);
        }
        cVar7 = FUN_0040b090("Shoot");
        if ((((cVar7 != '\0') && (cVar7 = FUN_0040b090("ShootEnd"), cVar7 == '\0')) &&
            (in_ECX[0xf0] != 0.0)) &&
           ((*(char *)((int)in_ECX[0xf0] + 0x172) != '\0' && (iVar11 = FUN_006ac760(), iVar11 != 0))
           )) {
          local_23c = *(undefined4 *)((int)in_ECX[0xf0] + 0x340);
          uStack_244 = CONCAT44(*(undefined4 *)((int)in_ECX[0xf0] + 0x33c),(undefined4)uStack_244);
          FUN_006fed60((int)&uStack_244 + 4,in_ECX,0,0,0,in_stack_fffffd38,0x42480000,DAT_00c79100,
                       DAT_00c79104,DAT_00c79108,DAT_00c7910c);
        }
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          if ((int *)in_ECX[0xf0] != (int *)0x0) {
            (**(code **)(*(int *)in_ECX[0xf0] + 0x28))();
          }
          goto LAB_00545563;
        }
      }
      goto LAB_00545594;
    }
    if ((in_ECX[0x1f] != 0.0) && (cVar7 = FUN_0040add0("Shoot"), cVar7 != '\0')) {
      in_ECX[0x62] = 0.0;
      in_ECX[0x61] = 4.2039e-45;
      FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
    }
    if (in_ECX[0x3c7] == -NAN) {
      local_284 = *(float **)(DAT_00c71678 + 0x18300);
      iVar11 = FUN_00812c90(in_ECX + 0x2ec);
      if (-1 < iVar11) {
        FUN_004565e0(iVar11,900);
      }
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        *pfVar13 = in_ECX[0x2ec];
        in_ECX[0xd0] = in_ECX[0x2ed];
        in_ECX[0xcd] = in_ECX[0x2ec];
        in_ECX[0xce] = in_ECX[0x2ed];
        FUN_0040a380("TeleportEnd",0);
        in_ECX[0x2d9] = 8.40779e-45;
        *(bool *)(in_ECX + 0x52) = local_2a4[0xcf] <= *pfVar13 && *pfVar13 != local_2a4[0xcf];
      }
      goto LAB_00545594;
    }
    if (in_ECX[0x62] != 0.0) goto LAB_00545594;
    in_ECX[0x2f1] = (float)((int)in_ECX[0x2f1] + ((int)in_ECX[0xe9] - (int)in_ECX[0xe8]));
    if (0x78 < (int)in_ECX[0x2f1]) {
      in_ECX[0x2f1] = 1.26117e-43;
      uVar12 = FUN_00435c70();
      (**(code **)((int)*in_ECX + 0x20))(0x41200000,0,0,uVar12,0x1e);
      local_284 = (float *)0x1;
      FUN_006b31b0(&local_284);
      FUN_006d6ba0(0x4d,0x3f000000,2,0,0x40000000);
    }
    FUN_007e33c0(&DAT_00c7b640,0x40000000,0,1);
    if (in_ECX[0xd8] != 0.0) {
      *(bool *)(in_ECX + 0x52) = 0.0 < in_ECX[0xd8];
    }
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      FUN_006d82d0(auStack_198);
      cVar7 = FUN_00a10600(&DAT_00c7b640);
      if (((cVar7 != '\0') && (in_ECX[0xd8] * in_ECX[0xd8] + in_ECX[0xd9] * in_ECX[0xd9] < 1.0)) ||
         (0x59 < (int)in_ECX[0x2f1])) {
        local_258 = *pfVar13;
        local_254 = in_ECX[0xd0];
        local_294 = *(float **)(DAT_00c71678 + 0x18300);
        iVar11 = FUN_007f0780(local_258,local_254);
        if (iVar11 == 0) {
          cVar7 = FUN_005441e0();
          if (cVar7 == '\0') {
            local_2a4 = (float *)local_294[0x499];
            local_298 = DAT_00c7b640;
            local_29c = DAT_00c7b644;
            local_290 = 1600.0;
            pfVar13 = DAT_00c7b640;
            pfVar10 = DAT_00c7b644;
            if (local_2a4 != (float *)0x0) {
              local_28c = (int *)local_294[0x497];
              do {
                iVar11 = *local_28c;
                if (((iVar11 != 0) && (*(int *)(iVar11 + 0x28) == 1000)) &&
                   ((*(int *)(iVar11 + 0x2c) == 0x1a ||
                    ((((uint)in_ECX[0x5a] & 0x20000000) != 0 && (*(int *)(iVar11 + 0x2c) == 0x2d))))
                   )) {
                  iVar14 = (int)((*(float *)(iVar11 + 0x33c) - 40.0) / 40.0 + 0.5);
                  iVar11 = (int)((*(float *)(iVar11 + 0x340) - 120.0) / 40.0 + 0.5);
                  pfVar13 = local_298;
                  pfVar10 = local_29c;
                  if (((-1 < iVar14) &&
                      (((local_284 = (float *)local_294[3], iVar14 < (int)local_284 && (-1 < iVar11)
                        ) && (iVar11 < (int)local_294[4])))) &&
                     (iVar14 = (int)local_284 * iVar11 + iVar14, -1 < iVar14)) {
                    iVar11 = iVar14 / (int)local_284;
                    local_284 = (float *)((float)(iVar14 % (int)local_284) * 40.0 + 40.0);
                    local_274[0] = (float *)((float)iVar11 * 40.0 + 120.0);
                    iVar11 = FUN_007f0800(iVar14);
                    pfVar13 = local_298;
                    pfVar10 = local_29c;
                    if ((iVar11 == 0) &&
                       (fVar18 = (in_ECX[0xd0] - (float)local_274[0]) *
                                 (in_ECX[0xd0] - (float)local_274[0]) +
                                 (in_ECX[0xcf] - (float)local_284) *
                                 (in_ECX[0xcf] - (float)local_284), fVar18 < local_290)) {
                      local_298 = local_284;
                      local_29c = local_274[0];
                      pfVar13 = local_284;
                      pfVar10 = local_274[0];
                      local_290 = fVar18;
                    }
                  }
                }
                local_28c = local_28c + 1;
                local_2a4 = (float *)((int)local_2a4 + -1);
              } while (local_2a4 != (float *)0x0);
              local_2a4 = (float *)0x0;
            }
            if (((float)pfVar13 == (float)DAT_00c7b640) && ((float)pfVar10 == (float)DAT_00c7b644))
            goto LAB_005455bd;
            in_ECX[0xcf] = (float)pfVar13;
            in_ECX[0xd0] = (float)pfVar10;
          }
          in_ECX[0xcd] = in_ECX[0xcf];
          in_ECX[0xce] = in_ECX[0xd0];
          FUN_0040a380("TeleportEnd",0);
          in_ECX[0x2d9] = 8.40779e-45;
          in_ECX[0x2f1] = 0.0;
        }
      }
    }
  }
LAB_005455bd:
  if (0 < (int)in_ECX[0x2f0]) {
    in_ECX[0x2f0] = (float)(((int)in_ECX[0xe8] - (int)in_ECX[0xe9]) + (int)in_ECX[0x2f0]);
  }
  fVar18 = in_ECX[0x2d9];
  if (fVar18 != 0.0) {
    if (((uint)in_ECX[0x5a] & 0x4000) != 0) {
      return (uint)in_ECX[0x5a] & 0x4000;
    }
    uVar8 = FUN_006fd350();
    if ((char)uVar8 != '\0') {
      return uVar8;
    }
    uVar8 = *(int *)(DAT_00c71678 + 0x264f8) + (int)in_ECX[8] & 0x80000007;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffff8) + 1;
    }
    if (uVar8 != 0) {
      return uVar8;
    }
    if ((in_ECX[0x3c7] == -NAN) && (fVar18 == 5.60519e-45)) {
      return 0;
    }
  }
  local_294 = (float *)FUN_006eef60();
  local_24c = in_ECX + 0xcd;
  ppfVar25 = &local_2a4;
  piVar24 = (int *)&DAT_00c7b640;
  local_29c = (float *)DAT_00c71678;
  local_2a4 = (float *)0x0;
  local_2a0 = 0x1a;
  local_28c = (int *)0x3e8;
  pfVar13 = in_ECX;
  FUN_008646e0(&local_28c,&local_2a0,local_24c);
  iVar11 = iStack_2a8;
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    local_2a4 = *(float **)(DAT_00c71678 + 0x26620);
    uVar8 = FUN_006eef60();
    pfVar10 = local_2a4;
    uStack_244 = 0x900000005;
    iStack_2a8 = 7;
    if (iVar11 == 5) {
      if (pfVar13 < (float *)0x12d) {
        if (pfVar13 == (float *)0x12c) {
          while ((piVar24 == (int *)0x0 ||
                 (cVar7 = (**(code **)((int)*local_2a4 + 0x24))(piVar24), cVar7 != '\0'))) {
            if (uVar8 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar2 = (code *)swi(3);
              uVar8 = (*pcVar2)();
              return uVar8;
            }
            uVar8 = uVar8 >> ((byte)uStack_244 & 0x1f) ^ uVar8;
            uVar8 = uVar8 << ((byte)((ulonglong)uStack_244 >> 0x20) & 0x1f) ^ uVar8;
            uVar8 = uVar8 >> ((byte)iStack_2a8 & 0x1f) ^ uVar8;
            uVar12 = FUN_00734180(uVar8,0x19,10,10,1);
            auStack_e4[1] = 5;
            auStack_e4[2] = 9;
            auStack_e4[3] = 7;
            auStack_e4[0] = uVar8;
            piVar24 = (int *)FUN_00865340(auStack_e4,uVar12,1,1,0);
          }
        }
        else {
          if (pfVar13 == (float *)0x46) {
            local_2a0 = (uint)piVar24 >> 0xb;
            do {
              if (piVar24 != (int *)0x0) {
                pcVar2 = *(code **)((int)*local_2a4 + 0x28);
                uVar12 = FUN_00734a80(piVar24,0);
                cVar7 = (*pcVar2)(uVar12);
                if (cVar7 == '\0') goto LAB_00545782;
              }
              local_28c = (int *)(DAT_00c71678 + 0x1a740);
              if (uVar8 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar2 = (code *)swi(3);
                uVar8 = (*pcVar2)();
                return uVar8;
              }
              uVar8 = uVar8 >> ((byte)uStack_244 & 0x1f) ^ uVar8;
              uVar8 = uVar8 << ((byte)((ulonglong)uStack_244 >> 0x20) & 0x1f) ^ uVar8;
              uVar8 = uVar8 >> ((byte)iStack_2a8 & 0x1f) ^ uVar8;
              uVar16 = FUN_00734900(uVar8);
              piVar24 = (int *)(uVar16 | (local_2a0 & 1) << 0xb);
            } while( true );
          }
          if (pfVar13 == (float *)&DAT_00000064) {
            if ((piVar24 == (int *)0x19) ||
               (((local_28c = piVar24, FUN_004288a0(&local_20c,&local_28c),
                 *(char *)((int)local_204 + 0xd) == '\0' &&
                 (*(int *)((int)local_204 + 0x10) <= (int)piVar24)) &&
                (local_204 != (float *)pfVar10[8])))) {
              bVar17 = false;
            }
            else {
              bVar17 = true;
            }
            if ((piVar24 == (int *)0x0) || (bVar17)) {
              piVar24 = (int *)(**(code **)((int)*pfVar10 + 0x84))(0);
            }
          }
        }
      }
      else if (pfVar13 == (float *)0x15e) {
        while ((piVar24 == (int *)0x0 ||
               (cVar7 = (**(code **)((int)*pfVar10 + 0x2c))(piVar24), in_ECX = local_27c,
               cVar7 != '\0'))) {
          piVar24 = (int *)FUN_00733ca0(0);
        }
      }
    }
  }
LAB_00545782:
  if ((((uint)in_ECX[0x5a] & 0x20000000) != 0) && (iVar11 == 1000)) {
    switch(pfVar13) {
    case (float *)0x16:
      pfVar13 = (float *)0x2e;
      break;
    case (float *)0x17:
      pfVar13 = (float *)0x35;
      break;
    case (float *)0x18:
      pfVar13 = (float *)0xcc;
      break;
    case (float *)0x19:
      pfVar13 = (float *)&DAT_0000002c;
      break;
    case (float *)0x1a:
      pfVar13 = (float *)0x2d;
    }
  }
  local_298 = (float *)FUN_006f0090(iVar11,0);
  lVar3 = CONCAT44(local_28c,local_288);
  if (local_298 == (float *)0x0) goto LAB_00545ede;
  uVar20 = FUN_00a68490();
  pfVar5 = local_27c;
  pfVar10 = local_298;
  uVar16 = (uint)(uVar20 >> 0x20);
  lVar3 = (uVar20 & 0xffffffff) * 0x431bde82;
  lVar4 = (ulonglong)uVar16 * 0xd7b634db;
  local_288 = (float *)((ulonglong)lVar4 >> 0x20);
  uVar20 = lVar4 + ((uVar20 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar15 = (uint)(uVar20 >> 0x20);
  lVar4 = lVar3 + (uVar20 & 0xffffffff);
  local_264 = (float)lVar4;
  uVar8 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar4 = (ulonglong)uVar16 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar15,uVar8),uVar15 + uVar8);
  uVar8 = (uint)((ulonglong)lVar4 >> 0x20);
  local_2a4 = (float *)((uint)lVar4 >> 0x12 | uVar8 * 0x4000);
  local_298[0xd] = local_27c[10];
  local_298[0xe] = local_27c[0xb];
  local_294 = local_298 + 0xf2;
  pfVar6 = (float *)((ulonglong)lVar3 >> 0x20);
  if (*local_294 != 0.0) {
    FUN_004cf210(&local_294);
    pfVar6 = local_294;
  }
  local_294 = pfVar6;
  pfVar10[0xf2] = (float)pfVar5;
  FUN_004cdcf0(pfVar10 + 0xf2);
  pfVar10[0xcf] = pfVar5[0xcd];
  pfVar10[0xd0] = pfVar5[0xce];
  pfVar10[0xd8] = (float)DAT_00c7b640;
  pfVar10[0xd9] = (float)DAT_00c7b644;
  (**(code **)((int)*pfVar10 + 4))(iVar11,pfVar13,piVar24,unaff_EDI);
  fVar18 = ppfVar25[0x60c0][0x485];
  ppfVar25[0x60c0][0x485] = (float)((int)fVar18 + 1);
  pfVar10[8] = fVar18;
  FUN_00418500(pfVar10);
  cVar7 = FUN_006b5b90(1);
  if (cVar7 != '\0') {
    if (((uint)pfVar5[0x5b] & 0x10000000) == 0) {
      cVar7 = FUN_00417430(0x20000000,0);
      if (cVar7 != '\0') {
        uVar23 = 0;
        uVar22 = 0;
        uVar21 = 0xffffffff;
        uVar12 = FUN_00435c70(0xffffffff,0,0);
        FUN_006ad870(uVar12,uVar21,uVar22,uVar23);
      }
    }
    else {
      uVar16 = (uint)pfVar10[0x5b];
      iVar14 = (int)pfVar10[0x5a];
      pfVar10[0x5a] = (float)iVar14;
      pfVar10[0x5b] = (float)(uVar16 | 0x10000000);
      if ((iVar11 != 9) && (iVar11 != 7)) {
        pfVar10[0x5a] = (float)iVar14;
        pfVar10[0x5b] = (float)(uVar16 | 0x10000020);
      }
      FUN_00431310(pfVar5[0x99]);
      FUN_006ad870(auStack_1ac,0xffffffff,0,0);
      if (iVar11 - 10U < 0x3de) {
        FUN_004a5d10(pfVar13,1);
      }
    }
    iStack_2a8 = __RTDynamicCast(pfVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                 &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    piVar24 = (int *)__RTDynamicCast(pfVar10,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                     &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    if ((iStack_2a8 != 0) && (piVar24 != (int *)0x0)) {
      cVar7 = FUN_00417430(1,0);
      if (cVar7 == '\0') {
        cVar7 = FUN_00417430(0,0x1000000);
        if (cVar7 != '\0') {
          FUN_00431310(0);
          FUN_006b78d0(auStack_184,0x5a);
        }
        cVar7 = FUN_00417430(0x1000000,0);
        if (cVar7 != '\0') {
          FUN_00431310(0);
          FUN_006b5c10(auStack_15c,0x5a,0,0);
          if (0 < piVar24[0x8f]) {
            piVar24[0x5a] = piVar24[0x5a] | 0x1000000;
            piVar24[0x5b] = piVar24[0x5b];
            piVar24[0xed] = piVar24[0xee];
          }
        }
      }
      fVar19 = (float)piVar24[0x30e] * *(float *)(iStack_2a8 + 0xf48);
      piVar24[0x30e] = (int)fVar19;
      fVar19 = fVar19 * (float)piVar24[0xed];
      fVar18 = fVar19 * DAT_00c3793c;
      piVar24[0x3a] = (int)(fVar19 * DAT_00c37940);
      piVar24[0x39] = (int)fVar18;
      piVar24[0x3d2] = (int)((float)piVar24[0x3d2] * *(float *)(iStack_2a8 + 0xf48));
      piVar24[0x3d1] = (int)((float)piVar24[0x3d1] * *(float *)(iStack_2a8 + 0xf44));
      piVar24[0xe1] = (int)((float)piVar24[0xe1] * *(float *)(iStack_2a8 + 0xf44));
      piVar24[0xe0] = (int)((float)piVar24[0xe0] * *(float *)(iStack_2a8 + 0xf44));
      cVar7 = (**(code **)(*piVar24 + 0x4c))();
      if (cVar7 != '\0') {
        FUN_0060d140(*(undefined4 *)(iStack_2a8 + 0xf54));
      }
    }
  }
  cVar7 = FUN_007078f0(pfVar10);
  if (cVar7 != '\0') {
    FUN_007079c0(pfVar10,extraout_ECX);
  }
  if ((*(char *)((int)pfVar10 + 0x172) != '\0') && (ppfVar25[0x19dd6] != ppfVar25[0x19dd7])) {
    iStack_278 = (int)pfVar10[0xb];
    local_27c = (float *)pfVar10[10];
    FUN_009e24a0(&local_288,&local_27c);
    if (local_288 == ppfVar25[0x19de0]) {
      local_264 = pfVar10[10];
      local_260 = (float *)0xffffffff;
      piVar24 = (int *)FUN_009e24a0(&local_210,&local_264);
      if ((float *)*piVar24 == ppfVar25[0x19de0]) goto LAB_00545e4c;
    }
    uVar16 = 0;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
      do {
        FUN_009b92c0(uVar16);
        FUN_009e0680(6,pfVar10,local_268,&DAT_00c7b640);
        uVar16 = uVar16 + 1;
      } while (uVar16 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                              >> 2));
    }
  }
LAB_00545e4c:
  uVar20 = FUN_00a68490();
  local_27c = (float *)(uVar20 >> 0x20);
  lVar4 = (uVar20 & 0xffffffff) * 0x431bde82;
  local_294 = (float *)((ulonglong)lVar4 >> 0x20);
  local_268 = (float)(ZEXT48(local_27c) * 0xd7b634db >> 0x20);
  lVar3 = ZEXT48(local_27c) * 0x431bde82;
  uVar20 = ZEXT48(local_27c) * 0xd7b634db + ((uVar20 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar15 = (uint)(uVar20 >> 0x20);
  lVar4 = lVar4 + (uVar20 & 0xffffffff);
  local_254 = (float)lVar4;
  uVar16 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar4 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar15,uVar16),uVar15 + uVar16);
  uVar15 = (uint)((ulonglong)lVar4 >> 0x20);
  pfVar13 = (float *)((uint)lVar4 >> 0x12 | uVar15 * 0x4000);
  uVar16 = (int)pfVar13 - (int)local_2a4;
  bVar17 = CARRY4(DAT_00c7b630,uVar16);
  DAT_00c7b630 = DAT_00c7b630 + uVar16;
  DAT_00c7b634 = DAT_00c7b634 + (((uVar15 >> 0x12) - (uVar8 >> 0x12)) - (uint)(pfVar13 < local_2a4))
                 + (uint)bVar17;
LAB_00545ede:
  local_28c = (int *)((ulonglong)lVar3 >> 0x20);
  local_288 = (float *)lVar3;
  piVar24 = (int *)__RTDynamicCast(local_298,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                   &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
  piVar24[0x117] = 0x1e;
  piVar24[0x118] = 0x1e;
  fVar18 = DAT_00c3793c * 2.0;
  piVar24[0x3a] = (int)(DAT_00c37940 * 2.0);
  piVar24[0x39] = (int)fVar18;
  uVar8 = (**(code **)(*piVar24 + 0xc))();
  return uVar8;
}

