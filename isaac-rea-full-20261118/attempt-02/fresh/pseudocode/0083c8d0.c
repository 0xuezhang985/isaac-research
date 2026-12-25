/* Static decompiler output; not original source. Address 0x0083c8d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0083c8d0(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined1 *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *******pppppppuVar10;
  undefined4 *puVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  float *in_ECX;
  float *extraout_ECX;
  char *pcVar15;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  float *extraout_ECX_02;
  float *extraout_ECX_03;
  float *extraout_ECX_04;
  float *extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  double dVar21;
  undefined4 ******local_110 [4];
  undefined4 local_100;
  uint local_fc;
  float local_f8;
  float local_f4;
  float *local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float *local_e0;
  int local_dc;
  undefined1 local_d8 [108];
  char *local_6c [4];
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  undefined4 local_44;
  uint local_40;
  uint local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00b02924;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar8 = (int)DAT_00c7169c + 0x4b434;
  if (*(int *)((int)DAT_00c7169c + 0x4b3d8) == *(int *)((int)DAT_00c7169c + 0x4b3dc)) {
    iVar8 = (int)DAT_00c7169c + 0x14;
  }
  local_24 = uVar7;
  if (((*(char *)(iVar8 + 0x2b9) == '\0') &&
      (((puVar5 = &stack0xfffffffc, *(int *)((int)DAT_00c7169c + 8) != 2 ||
        (puVar5 = &stack0xfffffffc, DAT_00c71678 == 0)) ||
       ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
        (puVar5 = &stack0xfffffffc, *(char *)(DAT_00c71678 + 0x26589) == '\0')))))) ||
     (((puVar5 = &stack0xfffffffc, *(int *)(DAT_00c71678 + 0x26584) == 0x20 ||
       (puVar5 = &stack0xfffffffc, *(char *)((int)DAT_00c7169c + 0x2a3f8) == '\0')) ||
      (puVar5 = &stack0xfffffffc,
      (*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0))))
  goto LAB_0083d192;
  local_f0 = in_ECX;
  local_dc = FUN_009b9380(uVar7);
  pfVar13 = extraout_ECX;
  if (local_dc == 0) goto LAB_0083d199;
  uVar17 = 0;
  local_e0 = (float *)0x0;
  local_e8 = 10000.0;
  iVar8 = *(int *)(DAT_00c71678 + 0x18300);
  puVar5 = puStack_20;
  if (*(int *)(iVar8 + 0x1264) != 0) {
    do {
      iVar12 = *(int *)(iVar8 + 0x125c);
      iVar2 = *(int *)(iVar12 + uVar17 * 4);
      if (*(int *)(iVar2 + 0x28) == 5) {
        iVar2 = *(int *)(iVar2 + 0x2c);
        if (iVar2 == 100) {
LAB_0083ca27:
          FUN_0040b220();
          cVar6 = FUN_0040cae0("gfx/Items/Collectibles/questionmark.png",0x27);
          if ((cVar6 == '\0') &&
             (iVar12 = *(int *)(iVar8 + 0x125c), *(int *)(*(int *)(iVar12 + uVar17 * 4) + 0x30) != 0
             )) {
LAB_0083ca61:
            pfVar13 = *(float **)(iVar12 + uVar17 * 4);
            fVar18 = *(float *)(local_dc + 0x33c) - pfVar13[0xcf];
            fVar19 = *(float *)(local_dc + 0x340) - pfVar13[0xd0];
            fVar18 = fVar19 * fVar19 + fVar18 * fVar18;
            if (fVar18 < local_e8) {
              local_e8 = fVar18;
              local_e0 = pfVar13;
            }
          }
        }
        else if (((iVar2 == 0x15e) || (iVar2 == 0x46)) || (iVar2 == 300)) {
          if (iVar2 == 100) goto LAB_0083ca27;
          goto LAB_0083ca61;
        }
      }
      pfVar4 = local_e0;
      in_ECX = local_f0;
      uVar17 = uVar17 + 1;
    } while (uVar17 < *(uint *)(iVar8 + 0x1264));
    puVar5 = puStack_20;
    if ((local_e0 != (float *)0x0) && (local_e0[0xc] != 0.0)) {
      iVar8 = FUN_00734a80(local_e0[0xc],local_dc);
      pfVar13 = (float *)*in_ECX;
      if ((pfVar13 == (float *)0x0) || (pfVar4 != pfVar13)) {
LAB_0083cb4f:
        *in_ECX = (float)pfVar4;
        fVar18 = pfVar4[0xb];
        if (fVar18 == 1.4013e-43) {
          fVar18 = (float)FUN_0084f640();
          in_ECX[1] = fVar18;
          FUN_0084dea0(local_dc,0);
          fVar18 = in_ECX[1];
          FUN_00856840();
          *(undefined4 *)((int)fVar18 + 0x3c) = *(undefined4 *)((int)fVar18 + 0x38);
          cVar6 = FUN_007706e0(0x2d3,0);
          pfVar13 = local_e0;
          if (((cVar6 != '\0') && (local_e0[0x14a] == 0.0)) &&
             (cVar6 = FUN_006ee200(), cVar6 != '\0')) {
            fVar18 = pfVar13[0xc];
            cVar6 = FUN_007706e0(0x164,0);
            local_dc = 1;
            if (cVar6 != '\0') {
              local_dc = 2;
            }
            local_e8 = 0.0;
            iVar8 = local_dc;
LAB_0083cc16:
            do {
              fVar18 = (float)((int)fVar18 + -1);
              if (0 < (int)fVar18) {
                iVar12 = FUN_0072fd10();
                iVar8 = local_dc;
                if ((iVar12 == 0) || (cVar6 = FUN_007300d0(), iVar8 = local_dc, cVar6 == '\0'))
                goto LAB_0083cc16;
              }
              local_e8 = (float)((int)local_e8 + 1);
            } while ((int)local_e8 < iVar8);
            if (0 < (int)fVar18) {
              fVar18 = in_ECX[1];
              uVar9 = FUN_00840540();
              local_14 = 0;
              local_6c[0] = (char *)FUN_0040cf00();
              local_5c = 0x2f;
              local_58 = 0x2f;
              builtin_strncpy(local_6c[0],"<color=0xFF00FF00>Spins down into <collectible=",0x30);
              local_14._0_1_ = 1;
              FUN_00431070(local_f4,local_6c,uVar9);
              local_14._0_1_ = 2;
              FUN_0060c790();
              FUN_0084da20();
              local_14 = CONCAT31(local_14._1_3_,4);
              pppppppuVar10 = local_110;
              if (0xf < local_fc) {
                pppppppuVar10 = (undefined4 *******)local_110[0];
              }
              FUN_0040ccd0(pppppppuVar10,local_100);
              if (*(int *)((int)fVar18 + 0x3c) == *(int *)((int)fVar18 + 0x40)) {
                FUN_00856650(*(int *)((int)fVar18 + 0x3c),local_d8);
              }
              else {
                FUN_008568a0();
                *(int *)((int)fVar18 + 0x3c) = *(int *)((int)fVar18 + 0x3c) + 0x68;
              }
              FID_conflict__Tidy();
              FID_conflict__Tidy();
              FID_conflict__Tidy();
              FID_conflict__Tidy();
              FID_conflict__Tidy();
              FID_conflict__Tidy();
              FUN_0040d040();
              local_14._0_1_ = 2;
              if (0xf < local_fc) {
                uVar17 = local_fc + 1;
                pppppppuVar10 = (undefined4 *******)local_110[0];
                if (0xfff < uVar17) {
                  pppppppuVar10 = (undefined4 *******)local_110[0][-1];
                  uVar17 = local_fc + 0x24;
                  if (0x1f < (uint)((int)local_110[0] + (-4 - (int)pppppppuVar10)))
                  goto LAB_0083cea2;
                }
                FUN_00aef15c(pppppppuVar10,uVar17);
              }
              local_14._0_1_ = 1;
              local_100 = 0;
              local_fc = 0xf;
              local_110[0] = (undefined4 ******)((uint)local_110[0] & 0xffffff00);
              if (0xf < local_40) {
                uVar16 = local_40 + 1;
                uVar17 = local_54;
                if (0xfff < uVar16) {
                  uVar17 = *(uint *)(local_54 - 4);
                  uVar16 = local_40 + 0x24;
                  if (0x1f < (local_54 - uVar17) - 4) goto LAB_0083cea2;
                }
                FUN_00aef15c(uVar17,uVar16);
              }
              local_14._0_1_ = 0;
              local_44 = 0;
              local_40 = 0xf;
              local_54 = local_54 & 0xffffff00;
              if (0xf < local_58) {
                uVar17 = local_58 + 1;
                pcVar15 = local_6c[0];
                if (0xfff < uVar17) {
                  pcVar15 = *(char **)(local_6c[0] + -4);
                  uVar17 = local_58 + 0x24;
                  if ((char *)0x1f < local_6c[0] + (-4 - (int)pcVar15)) goto LAB_0083cea2;
                }
                FUN_00aef15c(pcVar15,uVar17);
              }
              local_14._0_1_ = 0xff;
              local_14._1_3_ = 0xffffff;
              if (0xf < local_28) {
                uVar16 = local_28 + 1;
                uVar17 = local_3c[0];
                if (0xfff < uVar16) {
                  uVar17 = *(uint *)(local_3c[0] - 4);
                  uVar16 = local_28 + 0x24;
                  if (0x1f < (local_3c[0] - uVar17) - 4) {
LAB_0083cea2:
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                }
                FUN_00aef15c(uVar17,uVar16);
              }
              local_2c = 0;
              local_28 = 0xf;
              local_3c[0] = local_3c[0] & 0xffffff00;
              in_ECX = local_f0;
            }
          }
          iVar8 = FUN_0072fd10();
          if (iVar8 == 0) {
LAB_0083cfa5:
            FUN_0040c7f0();
            FUN_00407f10();
            pfVar13 = extraout_ECX_01;
          }
          else {
            puVar11 = (undefined4 *)(iVar8 + 0x38);
            if (0xf < *(uint *)(iVar8 + 0x4c)) {
              puVar11 = (undefined4 *)*puVar11;
            }
            FUN_009588a0(&local_f8,puVar11);
            local_14 = 5;
LAB_0083cf7d:
            FUN_0040c3b0();
            local_14._0_1_ = 0xff;
            local_14._1_3_ = 0xffffff;
            FUN_0040c440();
            FUN_00407f10();
            pfVar13 = extraout_ECX_00;
          }
        }
        else {
          if (fVar18 == 4.90454e-43) {
            fVar18 = (float)FUN_0084f680();
            in_ECX[1] = fVar18;
            FUN_0084dea0(local_dc,(uint)pfVar4[0xc] >> 0xf & 1);
            iVar8 = FUN_0072fd70();
            if (iVar8 == 0) goto LAB_0083cfa5;
            puVar11 = (undefined4 *)(iVar8 + 0x38);
            if (0xf < *(uint *)(iVar8 + 0x4c)) {
              puVar11 = (undefined4 *)*puVar11;
            }
            FUN_009588a0(&local_f8,puVar11);
            local_14 = 6;
            goto LAB_0083cf7d;
          }
          if (fVar18 == 9.80909e-44) {
            FUN_00734a80(pfVar4[0xc],local_dc);
            fVar18 = (float)FUN_0084f6e0();
            in_ECX[1] = fVar18;
            iVar8 = FUN_00694fb0(5,0x46,local_e0[0xc]);
            if (iVar8 == 0) {
LAB_0083d11f:
              FUN_00407f10();
            }
            else {
              FUN_0040c340();
              local_14 = 7;
LAB_0083d02f:
              FUN_0040bd50(local_3c,1);
              local_14._0_1_ = 0xff;
              local_14._1_3_ = 0xffffff;
              if (0xf < local_28) {
                uVar16 = local_28 + 1;
                uVar17 = local_3c[0];
                if (0xfff < uVar16) {
                  uVar17 = *(uint *)(local_3c[0] - 4);
                  uVar16 = local_28 + 0x24;
                  if (0x1f < (local_3c[0] - uVar17) - 4) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                }
                FUN_00aef15c(uVar17,uVar16);
              }
              FUN_0040a380(&DAT_00b1bc54,0);
            }
            FUN_0040c7f0();
            pfVar13 = extraout_ECX_03;
          }
          else if (fVar18 == 4.2039e-43) {
            fVar18 = (float)FUN_0084f740();
            in_ECX[1] = fVar18;
            iVar8 = FUN_0072fe00();
            if (iVar8 != 0) {
              iVar8 = FUN_00694fb0(5,300,*(undefined4 *)(iVar8 + 0x54));
              if (iVar8 == 0) goto LAB_0083d11f;
              FUN_0040c340();
              local_14 = 8;
              goto LAB_0083d02f;
            }
            in_ECX[1] = 0.0;
            *in_ECX = 0.0;
            pfVar13 = extraout_ECX_02;
          }
        }
        if (in_ECX[0xde] != -NAN) {
          local_e4 = -NAN;
          FUN_009c3ab0(in_ECX + 0xde,&local_e4);
          in_ECX[0xde] = -NAN;
          pfVar13 = extraout_ECX_04;
        }
      }
      else {
        pfVar13 = (float *)pfVar4[0xb];
        if (pfVar13 == (float *)&DAT_00000064) {
          pfVar13 = (float *)in_ECX[1];
          if (pfVar4[0xc] == pfVar13[1]) goto LAB_0083d16f;
          goto LAB_0083cb4f;
        }
        if (pfVar13 == (float *)0x15e) {
          pfVar13 = (float *)in_ECX[1];
          if ((float)((uint)pfVar4[0xc] & 0x7fff) != pfVar13[1]) goto LAB_0083cb4f;
        }
        else if ((pfVar13 == (float *)0x46) && (iVar8 != *(int *)((int)in_ECX[1] + 4)))
        goto LAB_0083cb4f;
      }
LAB_0083d16f:
      local_f0 = (float *)in_ECX[1];
      if (local_f0 != (float *)0x0) {
        cVar6 = FUN_0083d7c0();
        *(bool *)(local_f0 + 0x11) = cVar6 == '\0';
        pfVar13 = local_f0;
      }
      goto LAB_0083d199;
    }
  }
LAB_0083d192:
  puStack_20 = puVar5;
  FUN_0083d6e0();
  pfVar13 = extraout_ECX_05;
LAB_0083d199:
  local_f0 = (float *)&DAT_bf800000;
  if ((*in_ECX != 0.0) && (in_ECX[0xde] == -NAN)) {
    FUN_00840250(&local_f8,pfVar13);
    local_ec = local_f8 + 0.0;
    local_e8 = local_f4 - 12.0;
    FUN_009c25e0((int)DAT_00c7169c + 0x4ae28,0,0,&local_ec);
    local_14 = 9;
    cVar6 = FUN_0083d760();
    if (cVar6 == '\0') {
      FUN_00a0f550();
      local_e8 = 1.4013e-45;
      FUN_009c2700(&DAT_00b6d12c,&DAT_00c7b640,&local_e8,extraout_ECX_06);
      FUN_00a0f550();
      local_e8 = 1.4013e-45;
      FUN_009c2700("##GAME###ITEM_INFO_UNIDENTIFIED",&DAT_00c7b640,&local_e8,extraout_ECX_07);
    }
    fVar18 = (float)FUN_009c39e0();
    in_ECX[0xde] = fVar18;
    in_ECX[0xdf] = local_f8;
    in_ECX[0xe0] = local_f4;
    local_14._0_1_ = 0xff;
    local_14._1_3_ = 0xffffff;
    FUN_00420710();
  }
  if ((in_ECX[0xde] != -NAN) && (iVar8 = FUN_009c3940(), iVar8 != 0)) {
    local_dc = iVar8;
    iVar12 = FUN_009b9380(uVar7);
    local_f4 = 0.0;
    if (iVar12 == 0) {
      fVar18 = 0.0;
      fVar19 = 0.0;
    }
    else {
      local_e8 = DAT_00bf941c * DAT_00bf93e8;
      iVar2 = *(int *)(DAT_00c71678 + 0x18300);
      local_e4 = ((DAT_00c78dc4 - 338.0) * 0.5 + (*(float *)(iVar12 + 0x33c) - 60.0) * 0.65) *
                 local_e8 + 0.5;
      dVar21 = floor((double)local_e4);
      iVar8 = local_dc;
      local_f4 = (float)dVar21 / local_e8 + *(float *)(iVar2 + 0x1204);
      local_e4 = DAT_00c7997c;
      if (local_f4 <= DAT_00c7997c * 0.5) {
        local_e8 = -90.0;
      }
      else {
        local_e8 = 65.0;
        local_f0 = (float *)0x3f800000;
      }
      local_e0 = DAT_00c79980;
      pfVar13 = (float *)FUN_009c0760();
      fVar18 = (local_e8 - local_e4 * (float)local_f0 * 0.5) + (float)local_f0 * *pfVar13 * 0.5;
      fVar19 = (0.0 - (float)local_e0 * 0.5) + pfVar13[1] * 0.5 + 60.0;
    }
    fVar1 = *(float *)(iVar8 + 0x48);
    if (((fVar1 < 0.0) && (local_f4 < DAT_00c7997c * 0.5 - 20.0)) ||
       ((0.0 < fVar1 && (DAT_00c7997c * 0.5 + 20.0 < local_f4)))) {
      local_e8 = DAT_00c7169c;
      local_f0 = (float *)0xffffffff;
      if (in_ECX[0xde] != -NAN) {
        local_f4 = fVar1;
        (**(code **)(*(int *)((int)DAT_00c7169c + 0x4d078) + 0xc))();
        pfVar13 = (float *)0x0;
        piVar3 = *(int **)((int)local_e8 + 0x4d070);
        piVar14 = (int *)*piVar3;
        if (piVar14 != piVar3) {
          while (pfVar13 = (float *)piVar14[2], *pfVar13 != in_ECX[0xde]) {
            piVar14 = (int *)*piVar14;
            if (piVar14 == piVar3) {
              (**(code **)(*(int *)((int)local_e8 + 0x4d078) + 0x10))();
              in_ECX[0xde] = -NAN;
              ExceptionList = local_1c;
              return;
            }
          }
        }
        (**(code **)(*(int *)((int)local_e8 + 0x4d078) + 0x10))();
        if ((pfVar13 != (float *)0x0) && ((int)pfVar13[1] < 3)) {
          uVar20 = FUN_009c07f0();
          if (((int)((ulonglong)uVar20 >> 0x20) == 0) && ((uint)(float)uVar20 < (uint)pfVar13[0x15])
             ) {
            pfVar13[6] = (float)local_f0;
            in_ECX[0xde] = -NAN;
            ExceptionList = local_1c;
            return;
          }
          pfVar13[6] = -1.6947395e+38;
          if ((code *)pfVar13[0x28] != (code *)0x0) {
            (*(code *)pfVar13[0x28])(&local_f0,pfVar13[0x29]);
          }
          FUN_009c1260();
        }
      }
      in_ECX[0xde] = -NAN;
    }
    else {
      *(float *)(iVar8 + 0x48) = fVar18;
      *(float *)(iVar8 + 0x4c) = fVar19;
    }
  }
  ExceptionList = local_1c;
  return;
}

