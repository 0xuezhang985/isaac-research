/* Static decompiler output; not original source. Address 0x005d2a70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005d2a70(void)

{
  float *pfVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int *in_ECX;
  int extraout_ECX;
  char *pcVar15;
  float *extraout_ECX_00;
  uint uVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 local_84 [8];
  float local_7c;
  float local_78;
  float local_74;
  float *local_70;
  float local_6c;
  float *local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float *local_54;
  float *local_50;
  int local_4c;
  float local_48;
  float *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  float *pfStack_2c;
  float fStack_28;
  float *pfStack_24;
  float local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af6230;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar6;
  iVar7 = __RTDynamicCast(in_ECX[0x12d],0,
                          &IsaacRepentancePlus::Entity_Effect::ExtraData::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::MrMeData::RTTI_Type_Descriptor,0,uVar6);
  if (iVar7 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar10 = in_ECX[0x114];
  local_54 = DAT_00c7b640;
  local_58 = DAT_00c7b644;
  local_4c = iVar7;
  if (iVar10 == 0) {
    if (in_ECX[0xef] == 0) goto LAB_005d3f7c;
    FUN_0040a380("Float",0);
    local_5c = *(float *)(in_ECX[0xef] + 0x340) - (float)in_ECX[0xd0];
    local_70 = (float *)(*(float *)(in_ECX[0xef] + 0x33c) - (float)in_ECX[0xcf]);
    local_78 = 0.0;
    fVar21 = local_5c * local_5c + (float)local_70 * (float)local_70;
    if (fVar21 <= 4900.0) {
      in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.9);
      in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.9);
    }
    else {
      FUN_00435a50();
      if (fVar21 <= local_78) {
        local_54 = local_70;
        local_58 = local_5c;
      }
      else {
        local_54 = (float *)((float)local_70 * (6.0 / fVar21));
        local_58 = (6.0 / fVar21) * local_5c;
      }
    }
    if (((in_ECX[0xf1] != 0) && (iVar10 = in_ECX[0xef], iVar10 != 0)) &&
       (*(int *)(iVar10 + 0x28) == 1)) {
      piVar8 = (int *)__RTDynamicCast(iVar10,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0,
                                      uVar6);
      piVar9 = (int *)__RTDynamicCast(in_ECX[0xf1],0,
                                      &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
      iVar7 = piVar8[0x503];
      if (iVar7 == 0) {
        fVar21 = (float)piVar8[0x58d] * 20.0;
        fVar19 = (float)piVar8[0x58c] * 20.0;
      }
      else {
        fVar21 = *(float *)(iVar7 + 0x340) - (float)piVar9[0xd0];
        fVar19 = *(float *)(iVar7 + 0x33c) - (float)piVar9[0xcf];
        piVar9[0xd5] = 100;
      }
      piVar9[0xd8] = (int)fVar19;
      uVar6 = 10;
      piVar9[0xd9] = (int)fVar21;
      iVar7 = *(int *)(DAT_00c71678 + 0x264f8) - piVar9[0xca];
      if (iVar7 < 0x47) {
        if (iVar7 < 0x42) {
          if (iVar7 < 0x38) {
            if (0x28 < iVar7) {
              uVar6 = 8;
            }
          }
          else {
            uVar6 = 6;
          }
        }
        else {
          uVar6 = 4;
        }
      }
      else {
        uVar6 = 2;
      }
      local_30 = 0;
      pfStack_2c = (float *)0x0;
      fStack_28 = 0.0;
      pfStack_24 = (float *)0x0;
      if (iVar7 % (int)uVar6 < (int)(uVar6 >> 1)) {
        uStack_34 = 0x3f000000;
        local_20 = -0.90196085;
        local_1c = 0x3ec8c8ca;
        local_18 = 0x3f57d7d9;
      }
      else {
        uStack_34 = 0x3f4ccccd;
        local_20 = -0.7843138;
        local_1c = 0x3f169697;
        local_18 = 0x3f800000;
      }
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      (**(code **)(*piVar9 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
      iVar7 = *(int *)(in_ECX[0xf1] + 0x340);
      in_ECX[0xcd] = *(int *)(in_ECX[0xf1] + 0x33c);
      in_ECX[0xce] = iVar7;
      if ((*(char *)(in_ECX[0xf1] + 0x172) != '\0') && (*(char *)(in_ECX[0xf1] + 0x173) == '\0')) {
        *(int *)(local_4c + 0x124) = *(int *)(local_4c + 0x124) + 1;
        goto LAB_005d3f7c;
      }
      FUN_007ab380(0x20f,"HideItem","PlayerPickupSparkle");
      (**(code **)(*piVar8 + 0xc))();
      iVar7 = DAT_00c71678;
      local_44 = (float *)0xffffffff;
      fVar19 = 0.0;
      local_48 = 0.0;
      *(undefined4 *)(local_4c + 4) = 0;
      *(undefined4 *)(local_4c + 0x120) = 0xffffffff;
      fVar21 = DAT_00c7b644;
      pfVar11 = DAT_00c7b640;
      *(undefined1 *)(local_4c + 0x128) = 0;
      iVar10 = *(int *)(iVar7 + 0x18300);
      local_50 = pfVar11;
      local_74 = fVar21;
      local_5c = 0.0;
      iVar7 = local_4c;
      if (0 < *(int *)(iVar10 + 0x10) * *(int *)(iVar10 + 0xc)) {
        local_70 = (float *)0x24;
        do {
          if ((((uint)local_5c < 0x1c0) &&
              (iVar3 = *(int *)(iVar10 + (int)local_70), iVar7 = local_4c, iVar3 != 0)) &&
             (uVar6 = *(uint *)(iVar3 + 0xc), fVar19 = local_48, uVar6 != 2)) {
            iVar4 = *(int *)(iVar3 + 4);
            if ((((iVar4 == 4) || (iVar4 == 0x16)) || (iVar4 == 6)) || (iVar4 == 0x1a)) {
LAB_005d314d:
              local_48 = 1.4013e-45;
              local_50 = (float *)((float)(*(int *)(iVar3 + 0x24) % *(int *)(iVar10 + 0xc)) * 40.0 +
                                  40.0);
              local_74 = (float)(*(int *)(iVar3 + 0x24) / *(int *)(iVar10 + 0xc)) * 40.0 + 120.0;
              fVar19 = (float)1;
              pfVar11 = local_50;
              fVar21 = local_74;
              local_44 = (float *)local_5c;
            }
            else if (iVar4 == 0xc) {
              if (uVar6 < 4) goto LAB_005d314d;
            }
            else if (iVar4 == 0x10) {
              if ((*(int *)(DAT_00c71678 + 0x26614) < 2) &&
                 (*(int *)(DAT_00c71678 + 0x18304) != -0x14)) {
                fVar18 = (float)__RTDynamicCast(iVar3,0,&IsaacRepentancePlus::GridEntity::
                                                         RTTI_Type_Descriptor,
                                                &IsaacRepentancePlus::GridEntity_Door::
                                                 RTTI_Type_Descriptor,0);
                fVar19 = local_48;
                iVar7 = local_4c;
                pfVar11 = local_50;
                fVar21 = local_74;
                local_60 = fVar18;
                if (((((*(uint *)((int)fVar18 + 0x3a0) & 0x50) == 0) &&
                     (((*(uint *)((int)fVar18 + 0x3a0) & 0x20) == 0 ||
                      (*(int *)((int)fVar18 + 8) != 4)))) &&
                    (iVar10 = FUN_0070d360(), fVar19 = local_48, iVar7 = local_4c,
                    pfVar11 = local_50, fVar21 = local_74, iVar10 != 4)) &&
                   (*(int *)((int)fVar18 + 0xc) != 2)) {
                  iVar7 = *(int *)(iVar3 + 0x24);
                  local_48 = 2.8026e-45;
                  iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
                  pfVar11 = (float *)FUN_0067f1d0();
                  local_44 = (float *)local_5c;
                  local_50 = (float *)(((float)(iVar7 % iVar10) * 40.0 + 40.0) - *pfVar11 * 20.0);
                  local_74 = ((float)(iVar7 / iVar10) * 40.0 + 120.0) - pfVar11[1] * 20.0;
                  pfVar11 = local_50;
                  fVar21 = local_74;
                  iVar7 = local_4c;
                  if ((((*(int *)((int)local_60 + 0x15c) == 7) ||
                       (*(int *)((int)local_60 + 0x160) == 7)) ||
                      (*(int *)((int)local_60 + 0x15c) == 8)) ||
                     (fVar19 = local_48, *(int *)((int)local_60 + 0x160) == 8)) {
                    local_48 = 1.4013e-45;
                    fVar19 = (float)1;
                  }
                }
              }
            }
            else if ((iVar4 == 0x14) && (uVar6 == 0)) {
              local_48 = 5.60519e-45;
              local_50 = (float *)((float)(*(int *)(iVar3 + 0x24) % *(int *)(iVar10 + 0xc)) * 40.0 +
                                  40.0);
              local_74 = (float)(*(int *)(iVar3 + 0x24) / *(int *)(iVar10 + 0xc)) * 40.0 + 120.0;
              fVar19 = (float)4;
              pfVar11 = local_50;
              fVar21 = local_74;
              local_44 = (float *)local_5c;
            }
          }
          iVar10 = in_ECX[0xf1];
          if ((iVar10 != 0) &&
             ((fVar18 = *(float *)(iVar10 + 0x33c) - (float)pfVar11,
              fVar20 = *(float *)(iVar10 + 0x340) - fVar21,
              fVar18 = fVar20 * fVar20 + fVar18 * fVar18, *(int *)(iVar7 + 4) == 0 ||
              (fVar18 < local_78)))) {
            *(float *)(iVar7 + 4) = fVar19;
            in_ECX[0xcd] = (int)pfVar11;
            in_ECX[0xce] = (int)fVar21;
            *(float **)(iVar7 + 0x120) = local_44;
            local_78 = fVar18;
          }
          local_5c = (float)((int)local_5c + 1);
          local_70 = local_70 + 1;
          iVar10 = *(int *)(DAT_00c71678 + 0x18300);
        } while ((int)local_5c < *(int *)(iVar10 + 0x10) * *(int *)(iVar10 + 0xc));
      }
      local_50 = (float *)0x0;
      local_68 = *(float **)(DAT_00c71678 + 0x18300);
      local_44 = DAT_00c7b640;
      local_48 = DAT_00c7b644;
      local_5c = 0.0;
      local_60 = 0.0;
      pfVar11 = DAT_00c7b640;
      fVar21 = DAT_00c7b644;
      if (local_68[0x499] != 0.0) {
        do {
          fVar19 = *(float *)((int)local_68[0x497] + (int)local_60 * 4);
          iVar7 = *(int *)((int)fVar19 + 0x28);
          if (iVar7 == 0x21) {
            if ((1.0 < *(float *)((int)fVar19 + 0x380)) && (1 < *(uint *)((int)fVar19 + 0x2c)))
            goto LAB_005d2f78;
LAB_005d31b7:
            if (((((*(int *)(DAT_00c71678 + 0x26614) < 2) || (iVar7 != 1)) && (0x3dd < iVar7 - 10U))
                || (((*(int *)((int)fVar19 + 0x188) == 1 || (*(int *)((int)fVar19 + 0x188) == 0)) ||
                    ((*(char *)((int)fVar19 + 0x3b0) != '\0' ||
                     (*(char *)((int)fVar19 + 0x173) != '\0')))))) ||
               ((((cVar5 = FUN_00417430(0x10,0), cVar5 != '\0' && (iVar7 != 0x322)) &&
                 (pfVar11 = local_44, fVar21 = local_48, iVar7 != 0x362)) ||
                (cVar5 = FUN_006a8fa0(fVar19), pfVar11 = local_44, fVar21 = local_48, cVar5 != '\0')
                ))) {
              if (((*(char *)((int)fVar19 + 0x172) == '\0') || (*(int *)((int)fVar19 + 0x28) != 5))
                 || (*(char *)((int)fVar19 + 0x171) == '\0')) {
                if (*(int *)((int)fVar19 + 0x28) == 6) {
                  if ((*(int *)((int)fVar19 + 0x7c) != 0) && (*(char *)((int)fVar19 + 0x8c) != '\0')
                     ) {
                    pbVar12 = *(byte **)((int)fVar19 + 0x7c);
                    if (0xf < *(uint *)(pbVar12 + 0x14)) {
                      pbVar12 = *(byte **)pbVar12;
                    }
                    pcVar15 = "Broken";
                    do {
                      bVar2 = *pbVar12;
                      bVar17 = bVar2 < (byte)*pcVar15;
                      if (bVar2 != *pcVar15) {
LAB_005d3386:
                        uVar6 = -(uint)bVar17 | 1;
                        goto LAB_005d338b;
                      }
                      if (bVar2 == 0) break;
                      bVar2 = pbVar12[1];
                      bVar17 = bVar2 < (byte)pcVar15[1];
                      if (bVar2 != pcVar15[1]) goto LAB_005d3386;
                      pbVar12 = pbVar12 + 2;
                      pcVar15 = pcVar15 + 2;
                    } while (bVar2 != 0);
                    uVar6 = 0;
LAB_005d338b:
                    if (uVar6 == 0) goto LAB_005d3396;
                  }
                  goto LAB_005d2f78;
                }
              }
              else {
                iVar7 = *(int *)((int)fVar19 + 0x2c);
                if (iVar7 == 100) {
                  if (*(int *)((int)fVar19 + 0x30) == 0) {
LAB_005d32c7:
                    cVar5 = FUN_006ee340();
                    if ((cVar5 == '\0') || (*(int *)((int)fVar19 + 0x30) == 0)) goto LAB_005d3396;
                    if (extraout_ECX != 100) goto LAB_005d330a;
                  }
                  iVar7 = FUN_009be080(0x2b1,DAT_00c71678 + 0x1baa8,1);
                  if (iVar7 != 0) {
                    *(undefined1 *)(local_4c + 0x128) = 1;
                  }
                }
                else if (((iVar7 != 300) && (iVar7 != 0x46)) &&
                        ((iVar7 != 0x15e &&
                         (((((iVar7 != 0x45 && (iVar7 != 0x14)) && (iVar7 != 10)) &&
                           ((iVar7 != 0x28 && (iVar7 != 0x1e)))) && (iVar7 != 0x5a))))))
                goto LAB_005d32c7;
LAB_005d330a:
                pfVar11 = *(float **)((int)fVar19 + 0x33c);
                fVar21 = *(float *)((int)fVar19 + 0x340);
                local_50 = (float *)0x4;
                local_5c = fVar19;
                local_48 = fVar21;
                local_44 = pfVar11;
              }
            }
            else {
              pfVar11 = *(float **)((int)fVar19 + 0x33c);
              fVar21 = *(float *)((int)fVar19 + 0x340);
              local_50 = (float *)0x3;
              local_5c = fVar19;
              local_48 = fVar21;
              local_44 = pfVar11;
            }
          }
          else {
            if ((iVar7 != 0x11) && ((iVar7 != 0x124 || (*(float *)((int)fVar19 + 0x380) <= 1.0))))
            goto LAB_005d31b7;
LAB_005d2f78:
            pfVar11 = *(float **)((int)fVar19 + 0x33c);
            fVar21 = *(float *)((int)fVar19 + 0x340);
            local_50 = (float *)0x1;
            local_5c = fVar19;
            local_48 = fVar21;
            local_44 = pfVar11;
          }
LAB_005d3396:
          iVar7 = local_4c;
          fVar19 = *(float *)(in_ECX[0xf1] + 0x33c) - (float)pfVar11;
          fVar18 = *(float *)(in_ECX[0xf1] + 0x340) - fVar21;
          local_74 = fVar18 * fVar18 + fVar19 * fVar19;
          if ((*(int *)(local_4c + 4) == 0) || (local_74 < local_78)) {
            *(float **)(local_4c + 4) = local_50;
            pfVar1 = (float *)(in_ECX + 0xf0);
            in_ECX[0xcd] = (int)pfVar11;
            in_ECX[0xce] = (int)fVar21;
            if (*pfVar1 != 0.0) {
              local_70 = pfVar1;
              FUN_004cf210(&local_70);
            }
            *pfVar1 = local_5c;
            if (local_5c != 0.0) {
              FUN_004cdcf0(pfVar1);
            }
            local_78 = local_74;
            *(undefined4 *)(iVar7 + 0x120) = 0xffffffff;
            pfVar11 = local_44;
            fVar21 = local_48;
          }
          local_60 = (float)((int)local_60 + 1);
        } while ((uint)local_60 < (uint)local_68[0x499]);
      }
      if (*(int *)(iVar7 + 4) != 0) {
        in_ECX[0x114] = 1;
        *(undefined4 *)(iVar7 + 0x124) = 0;
        *(int *)(iVar7 + 0x124) = *(int *)(iVar7 + 0x124) + 1;
        goto LAB_005d3f7c;
      }
    }
    in_ECX[0x114] = 3;
    *(int *)(iVar7 + 0x124) = *(int *)(iVar7 + 0x124) + 1;
    goto LAB_005d3f7c;
  }
  if (iVar10 == 1) {
    if (*(char *)(iVar7 + 0x128) != '\0') {
      uVar16 = 0;
      iVar7 = *(int *)(DAT_00c71678 + 0x18300);
      if (*(int *)(iVar7 + 0x1264) != 0) {
        do {
          iVar10 = *(int *)(*(int *)(iVar7 + 0x125c) + uVar16 * 4);
          if ((*(int *)(iVar10 + 0x28) == 5) &&
             (iVar10 = __RTDynamicCast(iVar10,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                       &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor,0,
                                       uVar6), 1 < *(uint *)(iVar10 + 0x5c0))) {
            in_ECX[0xf0] = *(int *)(*(int *)(iVar7 + 0x125c) + uVar16 * 4);
            break;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)(iVar7 + 0x1264));
      }
    }
    iVar7 = local_4c;
    piVar8 = (int *)in_ECX[0xf0];
    if (piVar8 == (int *)0x0) {
      iVar10 = 0;
    }
    else {
      iVar10 = FUN_0072fd10(piVar8[0xc]);
    }
    iVar3 = *(int *)(iVar7 + 4);
    if (iVar3 == 4) {
      uVar16 = *(uint *)(iVar7 + 0x120);
      if ((uVar16 != 0xffffffff) ||
         ((piVar8 != (int *)0x0 && ((piVar8[0xb] != 100 || (iVar10 != 0)))))) {
        local_60 = (float)in_ECX[0xcd];
        local_70 = (float *)in_ECX[0xce];
        if (piVar8 != (int *)0x0) {
          local_60 = (float)piVar8[0xcf];
          local_70 = (float *)piVar8[0xd0];
        }
        local_7c = local_60 - (float)in_ECX[0xcf];
        local_78 = (float)local_70 - (float)in_ECX[0xd0];
        local_68 = (float *)(in_ECX + 0xcf);
        puVar13 = (undefined4 *)FUN_00a10100(local_84,0x41000000);
        local_54 = (float *)*puVar13;
        local_58 = (float)puVar13[1];
        if (256.0 <= (local_68[1] - (float)local_70) * (local_68[1] - (float)local_70) +
                     (*local_68 - local_60) * (*local_68 - local_60)) {
          if ((piVar8 == (int *)0x0) || (*(char *)((int)piVar8 + 0x171) != '\0')) goto LAB_005d3f7c;
        }
        else if ((int)uVar16 < 0) {
          if (piVar8 != (int *)0x0) {
            if (piVar8[10] != 5) goto LAB_005d3f7c;
            iVar7 = __RTDynamicCast(piVar8,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor,0,
                                    uVar6);
            if (*(int *)(iVar7 + 0x534) != 0) {
              iVar10 = FUN_007e9020(3);
              if (iVar10 == 0) {
                local_60 = 2.62043e-43;
                FUN_00956780();
                FUN_0092dc30(local_60,0x3f800000,2,0,0x3f800000,0);
                in_ECX[0x114] = 3;
              }
              else {
                FUN_006e2570(0);
              }
            }
            iVar10 = local_4c;
            if (in_ECX[0x114] == 3) goto LAB_005d3f7c;
            iVar3 = *(int *)(iVar7 + 0x2c);
            if (((iVar3 == 0x3c) || (iVar3 == 0x35)) || (iVar3 == 0x37)) {
              FUN_006e6e40(0);
            }
            else if (iVar3 == 0x33) {
              uVar14 = FUN_00407170();
              FUN_00700060(in_ECX + 0xcf,0x41a00000,0,0,0,0,uVar14,in_ECX[0xef],0x3f800000,1,4,0,0);
            }
            else if ((iVar3 != 0x14) || (*(int *)(iVar7 + 0x30) != 6)) {
              if (*(char *)(local_4c + 0x128) != '\0') {
                *(undefined4 *)(iVar7 + 0x5c0) = 0;
              }
              FUN_00407690(iVar7 + 0x48);
              FUN_00407e90();
              if (*(int *)(iVar7 + 0x2c) == 100) {
                FUN_0040a380("ShopIdle",1);
                FUN_00408830(0);
                fVar21 = DAT_00c37940 * 0.8;
                *(float *)(iVar10 + 0xa4) = DAT_00c3793c * 0.8;
                *(float *)(iVar10 + 0xa8) = fVar21;
              }
              *(undefined1 *)(iVar7 + 0x171) = 0;
              *(undefined4 *)(iVar10 + 0x11c) = *(undefined4 *)(iVar7 + 0x188);
              *(undefined4 *)(iVar7 + 0x188) = 0;
              in_ECX[0x114] = 2;
              goto LAB_005d3f7c;
            }
          }
        }
        else if (((uVar16 < 0x1c0) &&
                 (piVar8 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + uVar16 * 4),
                 piVar8 != (int *)0x0)) &&
                ((piVar8[1] == 0x14 &&
                 ((iVar7 = in_ECX[0xef], iVar7 != 0 && (*(int *)(iVar7 + 0x28) == 1)))))) {
          iVar10 = *(int *)(iVar7 + 0x13bc);
          local_68 = *(float **)(iVar7 + 0x33c);
          local_60 = *(float *)(iVar7 + 0x340);
          if (iVar10 < 1) {
            iVar10 = 1;
          }
          *(int *)(iVar7 + 0x13bc) = iVar10;
          puVar13 = (undefined4 *)FUN_00709df0(local_84);
          *(undefined4 *)(iVar7 + 0x33c) = *puVar13;
          *(undefined4 *)(iVar7 + 0x340) = puVar13[1];
          (**(code **)(*piVar8 + 8))();
          *(float **)(iVar7 + 0x33c) = local_68;
          *(float *)(iVar7 + 0x340) = local_60;
        }
      }
    }
    else if (iVar3 == 2) {
      local_68 = (float *)in_ECX[0xcd];
      local_60 = (float)in_ECX[0xce];
      local_54 = (float *)((float)local_68 - (float)in_ECX[0xcf]);
      local_58 = local_60 - (float)in_ECX[0xd0];
      fVar21 = local_58 * local_58 + (float)local_54 * (float)local_54;
      FUN_00435a50();
      if (0.0 < fVar21) {
        local_54 = (float *)((float)local_54 * (8.0 / fVar21));
        local_58 = local_58 * (8.0 / fVar21);
      }
      if (1600.0 <= ((float)in_ECX[0xd0] - local_60) * ((float)in_ECX[0xd0] - local_60) +
                    ((float)in_ECX[0xcf] - (float)local_68) *
                    ((float)in_ECX[0xcf] - (float)local_68)) goto LAB_005d3f7c;
      uVar16 = *(uint *)(iVar7 + 0x120);
      if ((((((-1 < (int)uVar16) && (uVar16 < 0x1c0)) &&
            (iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + uVar16 * 4), iVar7 != 0)) &&
           ((*(int *)(iVar7 + 4) == 0x10 &&
            (iVar7 = __RTDynamicCast(iVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                                     &IsaacRepentancePlus::GridEntity_Door::RTTI_Type_Descriptor,0,
                                     uVar6), *(int *)(iVar7 + 0xc) != 2)))) &&
          ((iVar7 = in_ECX[0xef], iVar7 != 0 &&
           ((*(int *)(iVar7 + 0x28) == 1 && (cVar5 = FUN_00710370(), cVar5 != '\0')))))) &&
         (cVar5 = FUN_00710480(iVar7,1), cVar5 == '\0')) {
        FUN_00710dd0();
      }
    }
    else {
      if (iVar3 != 1) {
        if (iVar3 != 3) goto LAB_005d3f7c;
        if ((piVar8 == (int *)0x0) || (*(char *)((int)piVar8 + 0x173) != '\0')) goto LAB_005d3f72;
        local_68 = (float *)in_ECX[0xcf];
        local_64 = (float)piVar8[0xcf] - (float)local_68;
        local_60 = (float)piVar8[0xd0] - (float)in_ECX[0xd0];
        fVar21 = local_60 * local_60 + local_64 * local_64;
        FUN_00435a50();
        if (8.0 <= fVar21) {
          fVar21 = 8.0;
        }
        puVar13 = (undefined4 *)FUN_00a10100(local_84,fVar21);
        uVar14 = 10;
        local_54 = (float *)*puVar13;
        local_58 = (float)puVar13[1];
        if ((1 < *(int *)(DAT_00c71678 + 0x26614)) && (uVar14 = 0x10, 600 < *(int *)(iVar7 + 0x124))
           ) {
          in_ECX[0x114] = 3;
        }
        cVar5 = FUN_006ac710(uVar14,0);
        if ((cVar5 == '\0') ||
           ((float)in_ECX[0xdc] * (float)in_ECX[0xdc] <=
            ((float)in_ECX[0xd0] - (float)piVar8[0xd0]) *
            ((float)in_ECX[0xd0] - (float)piVar8[0xd0]) +
            ((float)local_68 - (float)piVar8[0xcf]) * ((float)local_68 - (float)piVar8[0xcf])))
        goto LAB_005d3f7c;
        local_18 = in_ECX[0xef];
        local_68 = *(float **)(*piVar8 + 0x20);
        if (local_18 == 0) {
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          local_30 = 0;
          pfStack_2c = DAT_00c7b640;
          fStack_28 = DAT_00c7b644;
          pfStack_24 = DAT_00c7b640;
          local_20 = DAT_00c7b644;
LAB_005d3d19:
          local_1c = 0;
          if (local_18 != 0) goto LAB_005d3d1f;
          local_1c = 0;
LAB_005d3d3a:
          local_60 = 0.0;
          if (local_18 != 0) goto LAB_005d3d45;
LAB_005d3d5e:
          uVar6 = 0;
        }
        else {
          uStack_3c = *(undefined4 *)(local_18 + 0x28);
          uStack_38 = *(undefined4 *)(local_18 + 0x2c);
          uStack_34 = *(undefined4 *)(local_18 + 0x34);
          local_30 = *(undefined4 *)(local_18 + 0x38);
          pfStack_2c = *(float **)(local_18 + 0x33c);
          fStack_28 = *(float *)(local_18 + 0x340);
          pfStack_24 = *(float **)(local_18 + 0x360);
          local_20 = *(float *)(local_18 + 0x364);
          if ((*(uint *)(local_18 + 0x168) & 0x100) == 0) goto LAB_005d3d19;
          local_1c = 1;
LAB_005d3d1f:
          if ((*(uint *)(local_18 + 0x168) & 0x20000000) == 0) goto LAB_005d3d3a;
          local_60 = 2.8026e-45;
LAB_005d3d45:
          if ((*(uint *)(local_18 + 0x16c) & 0x400000) == 0) goto LAB_005d3d5e;
          uVar6 = 4;
        }
        local_1c = uVar6 | (uint)local_60 | local_1c;
        (*(code *)local_68)(0x40400000,0,0,&uStack_3c,0x1e);
        uVar14 = FUN_00435a80();
        (**(code **)(*in_ECX + 0x3c))(uVar14,5,200,1,1);
        goto LAB_005d3f7c;
      }
      local_68 = (float *)in_ECX[0xcd];
      pfVar11 = (float *)(in_ECX + 0xcf);
      local_60 = (float)in_ECX[0xce];
      local_54 = (float *)((float)local_68 - *pfVar11);
      local_58 = local_60 - (float)in_ECX[0xd0];
      fVar21 = local_58 * local_58 + (float)local_54 * (float)local_54;
      FUN_00435a50();
      if (0.0 < fVar21) {
        local_54 = (float *)((float)local_54 * (8.0 / fVar21));
        local_58 = local_58 * (8.0 / fVar21);
      }
      if (400.0 <= ((float)in_ECX[0xd0] - local_60) * ((float)in_ECX[0xd0] - local_60) +
                   (*pfVar11 - (float)local_68) * (*pfVar11 - (float)local_68)) goto LAB_005d3f7c;
      uVar14 = FUN_00407170();
      FUN_00700060(pfVar11,0x41a00000,0,0,0,0,uVar14,in_ECX[0xef],0x3f800000,1,4,0,0);
    }
  }
  else {
    if (iVar10 == 3) {
      uVar14 = FUN_006eef60();
      FUN_006fe410(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar14,0);
      (**(code **)(*in_ECX + 0x28))();
      goto LAB_005d3f7c;
    }
    if (iVar10 != 2) goto LAB_005d3f7c;
    FUN_0040a380("Carry",0);
    iVar10 = in_ECX[0xef];
    if (((iVar10 != 0) && (in_ECX[0xf0] != 0)) && (*(char *)(in_ECX[0xf0] + 0x172) != '\0')) {
      local_6c = *(float *)(iVar10 + 0x33c) - (float)in_ECX[0xcf];
      local_68 = (float *)(*(float *)(iVar10 + 0x340) - (float)in_ECX[0xd0]);
      puVar13 = (undefined4 *)FUN_00a10100(local_84,0x41000000);
      fVar19 = (float)in_ECX[0xd0] - *(float *)(iVar10 + 0x340);
      local_54 = (float *)*puVar13;
      local_58 = (float)puVar13[1];
      fVar21 = (float)in_ECX[0xcf] - *(float *)(iVar10 + 0x33c);
      if (1024.0 <= fVar19 * fVar19 + fVar21 * fVar21) goto LAB_005d3f7c;
      local_60 = *(float *)(iVar10 + 0x340);
      local_64 = *(float *)(iVar10 + 0x33c);
      FUN_00813520(&local_6c,&local_64,0x42200000,0,0,0);
      iVar10 = in_ECX[0xf0];
      *(float *)(iVar10 + 0x33c) = local_6c;
      *(float **)(iVar10 + 0x340) = local_68;
      iVar10 = in_ECX[0xf0];
      cVar5 = FUN_00a10630(&DAT_00c7b640);
      if (cVar5 != '\0') {
        *extraout_ECX_00 = local_6c;
        extraout_ECX_00[1] = (float)local_68;
        iVar10 = in_ECX[0xf0];
      }
      *(undefined1 *)(iVar10 + 0x171) = 1;
      *(undefined4 *)(in_ECX[0xf0] + 0x188) = *(undefined4 *)(iVar7 + 0x11c);
      FUN_0040a380("Float",0);
    }
  }
LAB_005d3f72:
  in_ECX[0x114] = 3;
LAB_005d3f7c:
  if (*(char *)(local_4c + 0x111) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.9 + (float)local_54 * 0.1);
  in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.9 + local_58 * 0.1);
  ExceptionList = local_10;
  return;
}

