/* Static decompiler output; not original source. Address 0x00990a40 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_00990a40(float *param_1,float param_2,float param_3)

{
  undefined4 *******pppppppuVar1;
  int *piVar2;
  code *pcVar3;
  byte bVar4;
  char cVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  int *******pppppppiVar11;
  undefined4 *******pppppppuVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  byte bVar18;
  byte bVar19;
  float *in_ECX;
  char *pcVar20;
  byte *pbVar21;
  undefined4 extraout_ECX;
  char extraout_DH;
  uint extraout_EDX;
  int iVar22;
  float *pfVar23;
  float fVar24;
  float *pfVar25;
  char *pcVar26;
  float *pfVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  double dVar34;
  ulonglong uVar35;
  undefined8 uVar36;
  undefined1 auStack_102ec [8];
  undefined1 auStack_102e4 [8];
  undefined1 auStack_102dc [8];
  undefined1 auStack_102d4 [8];
  undefined1 auStack_102cc [8];
  undefined1 auStack_102c4 [8];
  char *pcStack_102bc;
  undefined4 uStack_102b8;
  char *pcStack_102b4;
  undefined4 uStack_102b0;
  char *pcStack_102ac;
  undefined4 uStack_102a8;
  char *pcStack_102a4;
  undefined4 uStack_102a0;
  char *pcStack_1029c;
  undefined4 uStack_10298;
  char *pcStack_10294;
  undefined4 uStack_10290;
  int iStack_1028c;
  undefined1 auStack_10288 [4];
  int *piStack_10284;
  undefined1 auStack_10280 [4];
  int *piStack_1027c;
  int aiStack_10278 [2];
  int *piStack_10270;
  int iStack_10260;
  float fStack_1025c;
  float fStack_10258;
  float fStack_10254;
  float fStack_10250;
  float fStack_1024c;
  float fStack_10248;
  float fStack_10244;
  undefined4 uStack_10240;
  float fStack_1023c;
  float *pfStack_10238;
  float *pfStack_10234;
  undefined2 uStack_10230;
  float fStack_10224;
  int *piStack_10220;
  int iStack_1021c;
  uint uStack_10218;
  uint uStack_10214;
  int iStack_10210;
  int iStack_1020c;
  int iStack_10208;
  int iStack_10204;
  float fStack_10200;
  float fStack_101fc;
  undefined8 uStack_101f8;
  int *piStack_101f0;
  float *pfStack_101ec;
  float *pfStack_101e8;
  float *pfStack_101e4;
  float *pfStack_101e0;
  int *piStack_101dc;
  undefined4 *puStack_101d8;
  byte bStack_101d1;
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_d0;
  undefined4 *******local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  uint uStack_b8;
  undefined4 *******local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  uint uStack_a0;
  undefined4 *******local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  uint uStack_88;
  int *******local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int local_74;
  uint uStack_70;
  undefined4 *******local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined4 *******local_54 [4];
  int local_44;
  uint local_40;
  int *******local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;
  uint uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0d5ea;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  pfStack_101e8 = param_1;
  in_ECX[3] = param_2;
  uStack_10218 = 0;
  in_ECX[4] = param_3;
  pfStack_101e0 = in_ECX;
  fStack_101fc = (float)FUN_006eef60(local_24);
  iVar22 = DAT_00c71678;
  piStack_101f0 = (int *)0x19;
  uStack_101f8._0_4_ = 2.8026e-45;
  uStack_101f8._4_4_ = (int *)&DAT_00000007;
  DAT_00c35e90 = 2;
  DAT_00c35e94 = 7;
  DAT_00c35e98 = 0x19;
  iVar7 = *(int *)(DAT_00c71678 + 0x18300);
  DAT_00c35e8c = fStack_101fc;
  in_ECX[0x2c] = *(float *)(iVar7 + 0x14);
  in_ECX[0x2d] = *(float *)(iVar7 + 0x18);
  in_ECX[0x2e] = *(float *)(iVar7 + 0x1c);
  in_ECX[0x2f] = *(float *)(iVar7 + 0x20);
  fVar24 = in_ECX[3];
  iStack_1028c = FUN_0082d030();
  pfVar23 = pfStack_101e0;
  if ((*(int *)(iVar22 + 0x269c8) == 2) || (*(int *)(iVar22 + 0x269c8) == 3)) {
    if ((int)fVar24 < 5) {
      pfStack_101e0[3] = (float)((int)fVar24 * 2 + -1);
    }
    else {
      fVar6 = 0.0;
      if (fVar24 == 7.00649e-45) {
        fVar6 = 1.4013e-44;
      }
      pfStack_101e0[3] = fVar6;
    }
  }
  pfStack_101e0[5] = *(float *)(*(int *)(iVar22 + 0x18300) + 0x1d18);
  iVar7 = FUN_0074bae0();
  if ((iVar7 == 4) && (*(int *)(iVar22 + 0x18304) == -10)) {
    pfVar23[3] = 9.80909e-45;
    pfVar23[4] = 0.0;
  }
  else {
    cVar5 = FUN_0074e9b0();
    iVar22 = DAT_00c71678;
    if (cVar5 != '\0') {
      pfVar23[5] = 5.46506e-44;
    }
  }
  if (*(int *)(iVar22 + 0x26584) == 0x2d) {
    uVar8 = *(uint *)(iVar22 + 0x1832c);
    iStack_1021c = 0xf;
    uStack_101f8._0_4_ = 2.8026e-45;
    uStack_101f8._4_4_ = (int *)&DAT_00000009;
    if ((int)pfStack_101e0[3] - 1U < 0xb) {
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar8 = uVar8 >> 2 ^ uVar8;
      uVar8 = uVar8 << 9 ^ uVar8;
      uVar8 = uVar8 >> 0xf ^ uVar8;
      pfStack_101e0[3] = (float)(uVar8 % 0xb + 1);
    }
    if (uVar8 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar8 = uVar8 >> 2 ^ uVar8;
    uVar8 = uVar8 << 9 ^ uVar8;
    fVar24 = (float)((uVar8 >> 0xf ^ uVar8) % 5);
    if (fVar24 == 4.2039e-45) {
      fVar24 = 5.60519e-45;
    }
    pfStack_101e0[4] = fVar24;
    pfVar23 = pfStack_101e0;
  }
  iVar7 = *(int *)(*(int *)(iVar22 + 0x18300) + 4);
  if ((iVar7 == 0) || (iVar7 = *(int *)(iVar7 + 0x10), iVar7 == 0)) {
switchD_00990cde_caseD_1:
    piStack_10220 = (int *)0x1;
  }
  else {
    switch(*(undefined4 *)(iVar7 + 0x48)) {
    case 1:
    case 2:
    case 3:
      goto switchD_00990cde_caseD_1;
    case 4:
    case 5:
      piStack_10220 = (int *)&DAT_00000004;
      break;
    case 6:
    case 7:
      piStack_10220 = (int *)&DAT_00000006;
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      piStack_10220 = (int *)&DAT_00000008;
      break;
    default:
      piStack_10220 = (int *)&DAT_0000000d;
    }
  }
  FUN_00993840();
  *pfVar23 = DAT_00c7b640;
  pfVar23[1] = DAT_00c7b644;
  piVar9 = (int *)FUN_00a178d0(pfStack_101e8,0);
  if (piVar9 == (int *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  iVar7 = (**(code **)(*piVar9 + 4))();
  iStack_1021c = FUN_00a0f4e0();
  (**(code **)(*piVar9 + 0x14))(iStack_1021c,1);
  *(undefined1 *)(iStack_1021c + iVar7) = 0;
  (**(code **)*piVar9)(1);
  FUN_00413b90();
  local_14 = 0;
  uVar35 = CONCAT44(iStack_1021c,0x990db8);
  FUN_004155d0();
  FUN_00413c70("fxLayers",uVar35);
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (undefined4 *******)0x0;
  local_14 = CONCAT31(local_14._1_3_,1);
  iVar7 = FUN_00413bf0(&DAT_00b6987c,uVar35);
  if (iVar7 != 0) {
    pcVar26 = &DAT_00c71640;
    if (*(char **)(iVar7 + 4) != (char *)0x0) {
      pcVar26 = *(char **)(iVar7 + 4);
    }
    pcVar20 = pcVar26;
    do {
      cVar5 = *pcVar20;
      pcVar20 = pcVar20 + 1;
    } while (cVar5 != '\0');
    uVar35 = CONCAT44((int)pcVar20 - (int)(pcVar26 + 1),pcVar26);
    FUN_0040ccd0(pcVar26,(int)pcVar20 - (int)(pcVar26 + 1));
  }
  uStack_10214 = FUN_00413c70(&DAT_00b7d6b4,uVar35);
joined_r0x00990e3c:
  if (uStack_10214 != 0) {
    iStack_10210 = 0;
    iStack_1020c = 0;
    iStack_10204 = 0;
    iStack_10208 = 0;
    local_bc = 0;
    uStack_b8 = 0xf;
    local_cc = (undefined4 *******)0x0;
    FUN_0098f960();
    local_14._0_1_ = 4;
    piVar9 = *(int **)(extraout_EDX + 0x20);
    aiStack_10278[0] = -1;
    uStack_10240._0_2_ = (ushort)(byte)uStack_10240;
    iStack_10260 = 1;
    fStack_10244 = 1.4013e-45;
    uVar8 = extraout_EDX;
    fVar24 = uStack_10240;
    for (; uStack_10240 = fVar24, piStack_101dc = piVar9, piVar9 != (int *)0x0;
        piVar9 = (int *)piVar9[6]) {
      pbVar14 = (byte *)*piVar9;
      pbVar21 = &DAT_00b1bff0;
      pbVar10 = &DAT_00c71640;
      if (pbVar14 != (byte *)0x0) {
        pbVar10 = pbVar14;
      }
      do {
        bVar4 = *pbVar10;
        bVar28 = bVar4 < *pbVar21;
        if (bVar4 != *pbVar21) {
LAB_00990ef6:
          uVar8 = -(uint)bVar28 | 1;
          goto LAB_00990efb;
        }
        if (bVar4 == 0) break;
        bVar4 = pbVar10[1];
        bVar28 = bVar4 < pbVar21[1];
        if (bVar4 != pbVar21[1]) goto LAB_00990ef6;
        pbVar10 = pbVar10 + 2;
        pbVar21 = pbVar21 + 2;
      } while (bVar4 != 0);
      uVar8 = 0;
LAB_00990efb:
      if (uVar8 == 0) {
        pcVar26 = &DAT_00c71640;
        if ((char *)piVar9[1] != (char *)0x0) {
          pcVar26 = (char *)piVar9[1];
        }
        aiStack_10278[0] = atoi(pcVar26);
      }
      else {
        pbVar21 = &DAT_00b66e0c;
        pbVar10 = &DAT_00c71640;
        if (pbVar14 != (byte *)0x0) {
          pbVar10 = pbVar14;
        }
        do {
          bVar4 = *pbVar10;
          bVar28 = bVar4 < *pbVar21;
          if (bVar4 != *pbVar21) {
LAB_00990f50:
            uVar8 = -(uint)bVar28 | 1;
            goto LAB_00990f55;
          }
          if (bVar4 == 0) break;
          bVar4 = pbVar10[1];
          bVar28 = bVar4 < pbVar21[1];
          if (bVar4 != pbVar21[1]) goto LAB_00990f50;
          pbVar10 = pbVar10 + 2;
          pbVar21 = pbVar21 + 2;
        } while (bVar4 != 0);
        uVar8 = 0;
LAB_00990f55:
        if (uVar8 == 0) {
          pcVar26 = &DAT_00c71640;
          if ((char *)piVar9[1] != (char *)0x0) {
            pcVar26 = (char *)piVar9[1];
          }
          pcVar20 = pcVar26;
          do {
            cVar5 = *pcVar20;
            pcVar20 = pcVar20 + 1;
          } while (cVar5 != '\0');
          uVar8 = (int)pcVar20 - (int)(pcVar26 + 1);
          if (0x7fffffffU - local_44 < uVar8) goto LAB_00993701;
          pppppppuVar12 = local_54;
          if (0xf < local_40) {
            pppppppuVar12 = local_54[0];
          }
          FUN_00421680(pfStack_101ec,uVar8,pppppppuVar12,local_44,pcVar26,uVar8);
          uStack_10218 = uStack_10218 | 1;
          if (0xf < uStack_b8) {
            if ((0xfff < uStack_b8 + 1) && (0x1f < (uint)((int)local_cc + (-4 - (int)local_cc[-1])))
               ) goto LAB_00993307;
            FUN_00aef15c();
          }
          local_cc = local_9c;
          local_9c = (undefined4 *******)((uint)local_9c & 0xffffff00);
          uStack_c8 = uStack_98;
          uStack_c4 = uStack_94;
          uStack_c0 = uStack_90;
          local_bc = local_8c;
          uStack_b8 = uStack_88;
          local_8c = 0;
          uStack_88 = 0xf;
        }
        else {
          pcVar26 = "numLayers";
          pbVar10 = &DAT_00c71640;
          if (pbVar14 != (byte *)0x0) {
            pbVar10 = pbVar14;
          }
          do {
            bVar4 = *pbVar10;
            bVar28 = bVar4 < (byte)*pcVar26;
            if (bVar4 != *pcVar26) {
LAB_00991053:
              uVar8 = -(uint)bVar28 | 1;
              goto LAB_00991058;
            }
            if (bVar4 == 0) break;
            bVar4 = pbVar10[1];
            bVar28 = bVar4 < (byte)pcVar26[1];
            if (bVar4 != pcVar26[1]) goto LAB_00991053;
            pbVar10 = pbVar10 + 2;
            pcVar26 = pcVar26 + 2;
          } while (bVar4 != 0);
          uVar8 = 0;
LAB_00991058:
          if (uVar8 == 0) {
            pcVar26 = &DAT_00c71640;
            if ((char *)piVar9[1] != (char *)0x0) {
              pcVar26 = (char *)piVar9[1];
            }
            iStack_10260 = atoi(pcVar26);
          }
          else {
            pbVar21 = &DAT_00b7d790;
            pbVar10 = &DAT_00c71640;
            if (pbVar14 != (byte *)0x0) {
              pbVar10 = pbVar14;
            }
            do {
              bVar4 = *pbVar10;
              bVar28 = bVar4 < *pbVar21;
              if (bVar4 != *pbVar21) {
LAB_009910b0:
                uVar8 = -(uint)bVar28 | 1;
                goto LAB_009910b5;
              }
              if (bVar4 == 0) break;
              bVar4 = pbVar10[1];
              bVar28 = bVar4 < pbVar21[1];
              if (bVar4 != pbVar21[1]) goto LAB_009910b0;
              pbVar10 = pbVar10 + 2;
              pbVar21 = pbVar21 + 2;
            } while (bVar4 != 0);
            uVar8 = 0;
LAB_009910b5:
            if (uVar8 == 0) {
              pcVar26 = &DAT_00c71640;
              if ((char *)piVar9[1] != (char *)0x0) {
                pcVar26 = (char *)piVar9[1];
              }
              dVar34 = atof(pcVar26);
              fStack_1025c = (float)dVar34;
            }
            else {
              pbVar21 = &DAT_00b7d798;
              pbVar10 = &DAT_00c71640;
              if (pbVar14 != (byte *)0x0) {
                pbVar10 = pbVar14;
              }
              do {
                bVar4 = *pbVar10;
                bVar28 = bVar4 < *pbVar21;
                if (bVar4 != *pbVar21) {
LAB_00991110:
                  uVar8 = -(uint)bVar28 | 1;
                  goto LAB_00991115;
                }
                if (bVar4 == 0) break;
                bVar4 = pbVar10[1];
                bVar28 = bVar4 < pbVar21[1];
                if (bVar4 != pbVar21[1]) goto LAB_00991110;
                pbVar21 = pbVar21 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar4 != 0);
              uVar8 = 0;
LAB_00991115:
              if (uVar8 == 0) {
                pcVar26 = &DAT_00c71640;
                if ((char *)piVar9[1] != (char *)0x0) {
                  pcVar26 = (char *)piVar9[1];
                }
                dVar34 = atof(pcVar26);
                fStack_10258 = (float)dVar34;
              }
              else {
                pbVar21 = &DAT_00b7d7a0;
                pbVar10 = &DAT_00c71640;
                if (pbVar14 != (byte *)0x0) {
                  pbVar10 = pbVar14;
                }
                do {
                  bVar4 = *pbVar10;
                  bVar28 = bVar4 < *pbVar21;
                  if (bVar4 != *pbVar21) {
LAB_00991170:
                    uVar8 = -(uint)bVar28 | 1;
                    goto LAB_00991175;
                  }
                  if (bVar4 == 0) break;
                  bVar4 = pbVar10[1];
                  bVar28 = bVar4 < pbVar21[1];
                  if (bVar4 != pbVar21[1]) goto LAB_00991170;
                  pbVar21 = pbVar21 + 2;
                  pbVar10 = pbVar10 + 2;
                } while (bVar4 != 0);
                uVar8 = 0;
LAB_00991175:
                if (uVar8 == 0) {
                  pcVar26 = &DAT_00c71640;
                  if ((char *)piVar9[1] != (char *)0x0) {
                    pcVar26 = (char *)piVar9[1];
                  }
                  dVar34 = atof(pcVar26);
                  fStack_10254 = (float)dVar34;
                }
                else {
                  pbVar21 = &DAT_00b7d7a8;
                  pbVar10 = &DAT_00c71640;
                  if (pbVar14 != (byte *)0x0) {
                    pbVar10 = pbVar14;
                  }
                  do {
                    bVar4 = *pbVar10;
                    bVar28 = bVar4 < *pbVar21;
                    if (bVar4 != *pbVar21) {
LAB_009911d0:
                      uVar8 = -(uint)bVar28 | 1;
                      goto LAB_009911d5;
                    }
                    if (bVar4 == 0) break;
                    bVar4 = pbVar10[1];
                    bVar28 = bVar4 < pbVar21[1];
                    if (bVar4 != pbVar21[1]) goto LAB_009911d0;
                    pbVar21 = pbVar21 + 2;
                    pbVar10 = pbVar10 + 2;
                  } while (bVar4 != 0);
                  uVar8 = 0;
LAB_009911d5:
                  if (uVar8 == 0) {
                    pcVar26 = &DAT_00c71640;
                    if ((char *)piVar9[1] != (char *)0x0) {
                      pcVar26 = (char *)piVar9[1];
                    }
                    dVar34 = atof(pcVar26);
                    fStack_10250 = (float)dVar34;
                  }
                  else {
                    pcVar26 = "layer";
                    pbVar10 = &DAT_00c71640;
                    if (pbVar14 != (byte *)0x0) {
                      pbVar10 = pbVar14;
                    }
                    do {
                      bVar4 = *pbVar10;
                      bVar28 = bVar4 < (byte)*pcVar26;
                      if (bVar4 != *pcVar26) {
LAB_00991230:
                        uVar8 = -(uint)bVar28 | 1;
                        goto LAB_00991235;
                      }
                      if (bVar4 == 0) break;
                      bVar4 = pbVar10[1];
                      bVar28 = bVar4 < (byte)pcVar26[1];
                      if (bVar4 != pcVar26[1]) goto LAB_00991230;
                      pcVar26 = pcVar26 + 2;
                      pbVar10 = pbVar10 + 2;
                    } while (bVar4 != 0);
                    uVar8 = 0;
LAB_00991235:
                    if (uVar8 == 0) {
                      local_2c = 0;
                      pcVar26 = &DAT_00c71640;
                      if ((char *)piVar9[1] != (char *)0x0) {
                        pcVar26 = (char *)piVar9[1];
                      }
                      uStack_28 = 0xf;
                      local_3c = (int *******)0x0;
                      pcVar20 = pcVar26;
                      do {
                        cVar5 = *pcVar20;
                        pcVar20 = pcVar20 + 1;
                      } while (cVar5 != '\0');
                      FUN_0040ccd0(pcVar26,(int)pcVar20 - (int)(pcVar26 + 1));
                      local_14._0_1_ = 5;
                      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c9431c) &&
                         (FUN_00aef29d(), DAT_00c9431c == -1)) {
                        local_14._0_1_ = 6;
                        DAT_00c94320 = 0;
                        DAT_00c94324 = 0;
                        DAT_00c94320 = FUN_00a0f4c0();
                        *(uint *)DAT_00c94320 = DAT_00c94320;
                        *(uint *)(DAT_00c94320 + 4) = DAT_00c94320;
                        *(uint *)(DAT_00c94320 + 8) = DAT_00c94320;
                        *(undefined2 *)(DAT_00c94320 + 0xc) = 0x101;
                        _atexit(FUN_00b16a00);
                        local_14._0_1_ = 5;
                        FUN_00aef253();
                      }
                      if (DAT_00c94324 == 0) {
                        pcStack_102bc = "foreground";
                        uStack_102b8 = 1;
                        FUN_00998240(auStack_102c4,&pcStack_102bc);
                        pcStack_102b4 = "background";
                        uStack_102b0 = 2;
                        FUN_00998240(auStack_102cc,&pcStack_102b4);
                        pcStack_102ac = "behind";
                        uStack_102a8 = 3;
                        FUN_00998240(auStack_102d4,&pcStack_102ac);
                        pcStack_102a4 = "lighting";
                        uStack_102a0 = 4;
                        FUN_00998240(auStack_102dc,&pcStack_102a4);
                        pcStack_1029c = "underwater";
                        uStack_10298 = 5;
                        FUN_00998240(auStack_102e4,&pcStack_1029c);
                        pcStack_10294 = "overlay";
                        uStack_10290 = 6;
                        FUN_00998240(auStack_102ec,&pcStack_10294);
                      }
                      FUN_00998270(local_d8,&local_3c);
                      pppppppiVar11 = local_3c;
                      uVar8 = local_d0;
                      if ((*(char *)(local_d0 + 0xd) != '\0') || (iVar7 = FUN_00423480(), iVar7 < 0)
                         ) {
                        uVar8 = DAT_00c94320;
                      }
                      if (uVar8 == DAT_00c94320) {
                        fStack_1024c = 0.0;
                      }
                      else {
                        fStack_1024c = *(float *)(uVar8 + 0x28);
                      }
                      local_14._0_1_ = 4;
                      if (0xf < uStack_28) {
                        if ((0xfff < uStack_28 + 1) &&
                           (0x1f < (uint)((int)pppppppiVar11 + (-4 - (int)pppppppiVar11[-1]))))
                        goto LAB_00993307;
LAB_009918d8:
                        FUN_00aef15c();
                      }
LAB_009918e0:
                      local_2c = 0;
                      uStack_28 = 0xf;
                      local_3c = (int *******)((uint)local_3c & 0xffffff00);
                      piVar9 = piStack_101dc;
                    }
                    else {
                      pcVar26 = "stage";
                      pbVar10 = &DAT_00c71640;
                      if (pbVar14 != (byte *)0x0) {
                        pbVar10 = pbVar14;
                      }
                      do {
                        bVar4 = *pbVar10;
                        bVar28 = bVar4 < (byte)*pcVar26;
                        if (bVar4 != *pcVar26) {
LAB_00991460:
                          uVar8 = -(uint)bVar28 | 1;
                          goto LAB_00991465;
                        }
                        if (bVar4 == 0) break;
                        bVar4 = pbVar10[1];
                        bVar28 = bVar4 < (byte)pcVar26[1];
                        if (bVar4 != pcVar26[1]) goto LAB_00991460;
                        pbVar10 = pbVar10 + 2;
                        pcVar26 = pcVar26 + 2;
                      } while (bVar4 != 0);
                      uVar8 = 0;
LAB_00991465:
                      if (uVar8 == 0) {
                        pcVar26 = &DAT_00c71640;
                        if ((char *)piVar9[1] != (char *)0x0) {
                          pcVar26 = (char *)piVar9[1];
                        }
                        iVar7 = atoi(pcVar26);
                        if (iVar7 == 0) {
                          fStack_10248 = 0.0;
                        }
                        else if (iVar7 < 5) {
                          fStack_10248 = (float)(iVar7 * 2 + -1);
                        }
                        else {
                          fStack_10248 = (float)(iVar7 + 4);
                        }
                      }
                      else {
                        pcVar26 = "altStages";
                        pbVar10 = &DAT_00c71640;
                        if (pbVar14 != (byte *)0x0) {
                          pbVar10 = pbVar14;
                        }
                        do {
                          bVar4 = *pbVar10;
                          bVar28 = bVar4 < (byte)*pcVar26;
                          if (bVar4 != *pcVar26) {
LAB_009914e3:
                            uVar8 = -(uint)bVar28 | 1;
                            goto LAB_009914e8;
                          }
                          if (bVar4 == 0) break;
                          bVar4 = pbVar10[1];
                          bVar28 = bVar4 < (byte)pcVar26[1];
                          if (bVar4 != pcVar26[1]) goto LAB_009914e3;
                          pbVar10 = pbVar10 + 2;
                          pcVar26 = pcVar26 + 2;
                        } while (bVar4 != 0);
                        uVar8 = 0;
LAB_009914e8:
                        if (uVar8 == 0) {
                          pcVar26 = &DAT_00c71640;
                          if ((char *)piVar9[1] != (char *)0x0) {
                            pcVar26 = (char *)piVar9[1];
                          }
                          fStack_10244 = (float)atoi(pcVar26);
                        }
                        else {
                          pcVar26 = "parallax";
                          pbVar10 = &DAT_00c71640;
                          if (pbVar14 != (byte *)0x0) {
                            pbVar10 = pbVar14;
                          }
                          do {
                            bVar4 = *pbVar10;
                            bVar28 = bVar4 < (byte)*pcVar26;
                            if (bVar4 != *pcVar26) {
LAB_00991540:
                              uVar8 = -(uint)bVar28 | 1;
                              goto LAB_00991545;
                            }
                            if (bVar4 == 0) break;
                            bVar4 = pbVar10[1];
                            bVar28 = bVar4 < (byte)pcVar26[1];
                            if (bVar4 != pcVar26[1]) goto LAB_00991540;
                            pbVar10 = pbVar10 + 2;
                            pcVar26 = pcVar26 + 2;
                          } while (bVar4 != 0);
                          uVar8 = 0;
LAB_00991545:
                          if (uVar8 == 0) {
                            uStack_10240._2_2_ = (undefined2)((uint)fVar24 >> 0x10);
                            uStack_10240._0_1_ = SUB41(fVar24,0);
                            uStack_10240._0_2_ = CONCAT11(1,(byte)uStack_10240);
                            pcVar26 = &DAT_00c71640;
                            if ((char *)piVar9[1] != (char *)0x0) {
                              pcVar26 = (char *)piVar9[1];
                            }
                            dVar34 = atof(pcVar26);
                            fStack_1023c = (float)dVar34;
                          }
                          else {
                            pcVar26 = "onlyDefaultBackdrop";
                            pbVar10 = &DAT_00c71640;
                            if (pbVar14 != (byte *)0x0) {
                              pbVar10 = pbVar14;
                            }
                            do {
                              bVar4 = *pbVar10;
                              bVar28 = bVar4 < (byte)*pcVar26;
                              if (bVar4 != *pcVar26) {
LAB_009915a1:
                                uVar8 = -(uint)bVar28 | 1;
                                goto LAB_009915a6;
                              }
                              if (bVar4 == 0) break;
                              bVar4 = pbVar10[1];
                              bVar28 = bVar4 < (byte)pcVar26[1];
                              if (bVar4 != pcVar26[1]) goto LAB_009915a1;
                              pbVar10 = pbVar10 + 2;
                              pcVar26 = pcVar26 + 2;
                            } while (bVar4 != 0);
                            uVar8 = 0;
LAB_009915a6:
                            if (uVar8 == 0) {
                              local_3c = (int *******)0x0;
                              local_2c = 0;
                              pcVar26 = &DAT_00c71640;
                              if ((char *)piVar9[1] != (char *)0x0) {
                                pcVar26 = (char *)piVar9[1];
                              }
                              uStack_28 = 0xf;
                              pcVar20 = pcVar26;
                              do {
                                cVar5 = *pcVar20;
                                pcVar20 = pcVar20 + 1;
                              } while (cVar5 != '\0');
                              FUN_0040ccd0(pcVar26,(int)pcVar20 - (int)(pcVar26 + 1));
                              if (local_2c == 0) {
LAB_009916a9:
                                uStack_10240 = (float)((uint)uStack_10240 & 0xffffff00);
                              }
                              else {
                                pppppppiVar11 = (int *******)&local_3c;
                                if (0xf < uStack_28) {
                                  pppppppiVar11 = local_3c;
                                }
                                if (local_2c == 4) {
                                  if ((*pppppppiVar11 == (int ******)0x65757274) ||
                                     ((((bVar4 = (byte)*pppppppiVar11, bVar28 = bVar4 < 0x74,
                                        bVar4 == 0x74 &&
                                        (bVar28 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                        *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                       (bVar28 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                                       *(byte *)((int)pppppppiVar11 + 2) == 0x75)) &&
                                      (bVar28 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                                      *(byte *)((int)pppppppiVar11 + 3) == 0x65)))) {
                                    uVar8 = 0;
                                  }
                                  else {
                                    uVar8 = -(uint)bVar28 | 1;
                                  }
                                  if (uVar8 != 0) goto LAB_0099163e;
                                }
                                else {
LAB_0099163e:
                                  pppppppiVar11 = (int *******)&local_3c;
                                  if (0xf < uStack_28) {
                                    pppppppiVar11 = local_3c;
                                  }
                                  if (local_2c == 4) {
                                    if ((*pppppppiVar11 == (int ******)0x65757254) ||
                                       (((bVar4 = (byte)*pppppppiVar11, bVar28 = bVar4 < 0x54,
                                         bVar4 == 0x54 &&
                                         (bVar28 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                         *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                        ((bVar28 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                                         *(byte *)((int)pppppppiVar11 + 2) == 0x75 &&
                                         (bVar28 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                                         *(byte *)((int)pppppppiVar11 + 3) == 0x65)))))) {
                                      uVar8 = 0;
                                    }
                                    else {
                                      uVar8 = -(uint)bVar28 | 1;
                                    }
                                    if (uVar8 == 0) goto LAB_0099169d;
                                  }
                                  pppppppiVar11 = (int *******)&local_3c;
                                  if (0xf < uStack_28) {
                                    pppppppiVar11 = local_3c;
                                  }
                                  iVar7 = atoi((char *)pppppppiVar11);
                                  if (iVar7 == 0) goto LAB_009916a9;
                                }
LAB_0099169d:
                                uStack_10240 = (float)CONCAT31(uStack_10240._1_3_,1);
                              }
LAB_009918b2:
                              if (uStack_28 < 0x10) goto LAB_009918e0;
                              if ((uStack_28 + 1 < 0x1000) ||
                                 ((uint)((int)local_3c + (-4 - (int)local_3c[-1])) < 0x20))
                              goto LAB_009918d8;
                              goto LAB_00993307;
                            }
                            pcVar26 = "backdrop";
                            pbVar10 = &DAT_00c71640;
                            if (pbVar14 != (byte *)0x0) {
                              pbVar10 = pbVar14;
                            }
                            do {
                              bVar4 = *pbVar10;
                              bVar28 = bVar4 < (byte)*pcVar26;
                              if (bVar4 != *pcVar26) {
LAB_009916e4:
                                uVar8 = -(uint)bVar28 | 1;
                                goto LAB_009916e9;
                              }
                              if (bVar4 == 0) break;
                              bVar4 = pbVar10[1];
                              bVar28 = bVar4 < (byte)pcVar26[1];
                              if (bVar4 != pcVar26[1]) goto LAB_009916e4;
                              pbVar10 = pbVar10 + 2;
                              pcVar26 = pcVar26 + 2;
                            } while (bVar4 != 0);
                            uVar8 = 0;
LAB_009916e9:
                            if (uVar8 == 0) {
                              pcVar26 = &DAT_00c71640;
                              if ((char *)piVar9[1] != (char *)0x0) {
                                pcVar26 = (char *)piVar9[1];
                              }
                              pfStack_10238 = (float *)atoi(pcVar26);
                            }
                            else {
                              pcVar26 = "blendMode";
                              pbVar10 = &DAT_00c71640;
                              if (pbVar14 != (byte *)0x0) {
                                pbVar10 = pbVar14;
                              }
                              do {
                                bVar4 = *pbVar10;
                                bVar28 = bVar4 < (byte)*pcVar26;
                                if (bVar4 != *pcVar26) {
LAB_00991740:
                                  uVar8 = -(uint)bVar28 | 1;
                                  goto LAB_00991745;
                                }
                                if (bVar4 == 0) break;
                                bVar4 = pbVar10[1];
                                bVar28 = bVar4 < (byte)pcVar26[1];
                                if (bVar4 != pcVar26[1]) goto LAB_00991740;
                                pbVar10 = pbVar10 + 2;
                                pcVar26 = pcVar26 + 2;
                              } while (bVar4 != 0);
                              uVar8 = 0;
LAB_00991745:
                              if (uVar8 == 0) {
                                pcVar26 = &DAT_00c71640;
                                if ((char *)piVar9[1] != (char *)0x0) {
                                  pcVar26 = (char *)piVar9[1];
                                }
                                pfStack_10234 = (float *)atoi(pcVar26);
                              }
                              else {
                                pcVar26 = "useBGShader";
                                pbVar10 = &DAT_00c71640;
                                if (pbVar14 != (byte *)0x0) {
                                  pbVar10 = pbVar14;
                                }
                                do {
                                  bVar4 = *pbVar10;
                                  bVar28 = bVar4 < (byte)*pcVar26;
                                  if (bVar4 != *pcVar26) {
LAB_009917a0:
                                    uVar8 = -(uint)bVar28 | 1;
                                    goto LAB_009917a5;
                                  }
                                  if (bVar4 == 0) break;
                                  bVar4 = pbVar10[1];
                                  bVar28 = bVar4 < (byte)pcVar26[1];
                                  if (bVar4 != pcVar26[1]) goto LAB_009917a0;
                                  pcVar26 = pcVar26 + 2;
                                  pbVar10 = pbVar10 + 2;
                                } while (bVar4 != 0);
                                uVar8 = 0;
LAB_009917a5:
                                if (uVar8 == 0) {
                                  local_3c = (int *******)0x0;
                                  local_2c = 0;
                                  pcVar26 = &DAT_00c71640;
                                  if ((char *)piVar9[1] != (char *)0x0) {
                                    pcVar26 = (char *)piVar9[1];
                                  }
                                  uStack_28 = 0xf;
                                  pcVar20 = pcVar26;
                                  do {
                                    cVar5 = *pcVar20;
                                    pcVar20 = pcVar20 + 1;
                                  } while (cVar5 != '\0');
                                  FUN_0040ccd0(pcVar26,(int)pcVar20 - (int)(pcVar26 + 1));
                                  if (local_2c == 0) {
LAB_009918a5:
                                    uStack_10230 = uStack_10230 & 0xff00;
                                  }
                                  else {
                                    pppppppiVar11 = (int *******)&local_3c;
                                    if (0xf < uStack_28) {
                                      pppppppiVar11 = local_3c;
                                    }
                                    if (local_2c == 4) {
                                      if ((*pppppppiVar11 == (int ******)0x65757274) ||
                                         (((bVar4 = (byte)*pppppppiVar11, bVar28 = bVar4 < 0x74,
                                           bVar4 == 0x74 &&
                                           (bVar28 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                           *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                          ((bVar28 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                                           *(byte *)((int)pppppppiVar11 + 2) == 0x75 &&
                                           (bVar28 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                                           *(byte *)((int)pppppppiVar11 + 3) == 0x65)))))) {
                                        uVar8 = 0;
                                      }
                                      else {
                                        uVar8 = -(uint)bVar28 | 1;
                                      }
                                      if (uVar8 != 0) goto LAB_0099183d;
                                    }
                                    else {
LAB_0099183d:
                                      pppppppiVar11 = (int *******)&local_3c;
                                      if (0xf < uStack_28) {
                                        pppppppiVar11 = local_3c;
                                      }
                                      if (local_2c == 4) {
                                        if ((*pppppppiVar11 == (int ******)0x65757254) ||
                                           ((((bVar4 = (byte)*pppppppiVar11, bVar28 = bVar4 < 0x54,
                                              bVar4 == 0x54 &&
                                              (bVar28 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                              *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                             (bVar28 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                                             *(byte *)((int)pppppppiVar11 + 2) == 0x75)) &&
                                            (bVar28 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                                            *(byte *)((int)pppppppiVar11 + 3) == 0x65)))) {
                                          uVar8 = 0;
                                        }
                                        else {
                                          uVar8 = -(uint)bVar28 | 1;
                                        }
                                        if (uVar8 == 0) goto LAB_0099189c;
                                      }
                                      pppppppiVar11 = (int *******)&local_3c;
                                      if (0xf < uStack_28) {
                                        pppppppiVar11 = local_3c;
                                      }
                                      iVar7 = atoi((char *)pppppppiVar11);
                                      if (iVar7 == 0) goto LAB_009918a5;
                                    }
LAB_0099189c:
                                    uStack_10230 = CONCAT11(uStack_10230._1_1_,1);
                                  }
                                  goto LAB_009918b2;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar8 = uStack_10214;
      if (piVar9[4] == 0) break;
      fVar24 = uStack_10240;
    }
    pcVar26 = "gfx";
    do {
      pcVar20 = pcVar26;
      pcVar26 = pcVar20 + 1;
    } while (*pcVar26 != '\0');
    for (puStack_101d8 = *(undefined4 **)(uVar8 + 0x18); iVar7 = iStack_1020c,
        puStack_101d8 != (undefined4 *)0x0; puStack_101d8 = (undefined4 *)puStack_101d8[0xb]) {
      pcVar26 = (char *)*puStack_101d8;
      if (pcVar26 == (char *)0x0) {
        pcVar15 = (char *)0x0;
        pcVar26 = &DAT_00c71640;
      }
      else {
        pcVar15 = (char *)puStack_101d8[2];
      }
      if (pcVar15 == pcVar20 + -0xb66feb) {
        pcVar15 = pcVar15 + (int)pcVar26;
        if (pcVar15 <= pcVar26) goto joined_r0x00991995;
        iVar22 = (int)&DAT_00b66fec - (int)pcVar26;
        while (*pcVar26 == pcVar26[iVar22]) {
          pcVar26 = pcVar26 + 1;
          if (pcVar15 <= pcVar26) goto joined_r0x00991995;
        }
      }
    }
    puStack_101d8 = (undefined4 *)0x0;
joined_r0x00991995:
    do {
      iStack_1020c = iVar7;
      if (puStack_101d8 == (undefined4 *)0x0) goto LAB_00991bd6;
      uStack_70 = 0xf;
      local_74 = 0;
      local_84 = (int *******)0x0;
      local_14._0_1_ = 7;
      puVar16 = (undefined4 *)puStack_101d8[8];
      piStack_101dc = (int *)0x1;
      for (; puVar16 != (undefined4 *)0x0; puVar16 = (undefined4 *)puVar16[6]) {
        pbVar14 = (byte *)*puVar16;
        pbVar21 = &DAT_00b66e0c;
        pbVar10 = &DAT_00c71640;
        if (pbVar14 != (byte *)0x0) {
          pbVar10 = pbVar14;
        }
        do {
          bVar4 = *pbVar10;
          bVar28 = bVar4 < *pbVar21;
          if (bVar4 != *pbVar21) {
LAB_00991a06:
            uVar8 = -(uint)bVar28 | 1;
            goto LAB_00991a0b;
          }
          if (bVar4 == 0) break;
          bVar4 = pbVar10[1];
          bVar28 = bVar4 < pbVar21[1];
          if (bVar4 != pbVar21[1]) goto LAB_00991a06;
          pbVar10 = pbVar10 + 2;
          pbVar21 = pbVar21 + 2;
        } while (bVar4 != 0);
        uVar8 = 0;
LAB_00991a0b:
        if (uVar8 == 0) {
          pcVar26 = &DAT_00c71640;
          if ((char *)puVar16[1] != (char *)0x0) {
            pcVar26 = (char *)puVar16[1];
          }
          pcVar20 = pcVar26;
          do {
            cVar5 = *pcVar20;
            pcVar20 = pcVar20 + 1;
          } while (cVar5 != '\0');
          uVar8 = (int)pcVar20 - (int)(pcVar26 + 1);
          if (0x7fffffffU - local_44 < uVar8) goto LAB_00993701;
          pppppppuVar12 = local_54;
          if (0xf < local_40) {
            pppppppuVar12 = local_54[0];
          }
          FUN_00421680(pfStack_101ec,uVar8,pppppppuVar12,local_44,pcVar26,uVar8);
          uStack_10218 = uStack_10218 | 2;
          if (0xf < uStack_70) {
            if ((0xfff < uStack_70 + 1) && (0x1f < (uint)((int)local_84 + (-4 - (int)local_84[-1])))
               ) goto LAB_00993307;
            FUN_00aef15c();
          }
          local_84 = local_3c;
          local_3c = (int *******)((uint)local_3c & 0xffffff00);
          uStack_80 = uStack_38;
          uStack_7c = uStack_34;
          uStack_78 = uStack_30;
          local_74 = local_2c;
          uStack_70 = uStack_28;
          local_2c = 0;
          uStack_28 = 0xf;
          FUN_0040d040();
        }
        else {
          pcVar26 = "roomshape";
          pbVar10 = &DAT_00c71640;
          if (pbVar14 != (byte *)0x0) {
            pbVar10 = pbVar14;
          }
          do {
            bVar4 = *pbVar10;
            bVar28 = bVar4 < (byte)*pcVar26;
            if (bVar4 != *pcVar26) {
LAB_00991b46:
              uVar8 = -(uint)bVar28 | 1;
              goto LAB_00991b4b;
            }
            if (bVar4 == 0) break;
            bVar4 = pbVar10[1];
            bVar28 = bVar4 < (byte)pcVar26[1];
            if (bVar4 != pcVar26[1]) goto LAB_00991b46;
            pbVar10 = pbVar10 + 2;
            pcVar26 = pcVar26 + 2;
          } while (bVar4 != 0);
          uVar8 = 0;
LAB_00991b4b:
          if (uVar8 == 0) {
            pcVar26 = &DAT_00c71640;
            if ((char *)puVar16[1] != (char *)0x0) {
              pcVar26 = (char *)puVar16[1];
            }
            piStack_101dc = (int *)atoi(pcVar26);
          }
        }
        if (puVar16[4] == 0) break;
      }
      puVar16 = puStack_101d8;
      iVar7 = iStack_1020c;
      if (piStack_10220 == piStack_101dc) {
        if (iStack_1020c == iStack_10204) {
          FUN_006851f0(iStack_1020c,&local_84);
          iStack_10204 = iStack_10208;
        }
        else {
          FUN_0040cf50();
          iStack_1020c = iVar7 + 0x18;
        }
      }
      local_14._0_1_ = 4;
      if (0xf < uStack_70) {
        if ((0xfff < uStack_70 + 1) && (0x1f < (uint)((int)local_84 + (-4 - (int)local_84[-1]))))
        goto LAB_00993307;
        FUN_00aef15c();
      }
      puStack_101d8 = (undefined4 *)puVar16[0xb];
      iVar7 = iStack_1020c;
    } while( true );
  }
  pfVar23 = pfStack_101e0 + 9;
  uVar36 = CONCAT44(0x9925b4,(int)uVar35);
  pfStack_101e4 = pfVar23;
  FUN_009973e0();
  FUN_00413c70("fxRays",uVar36);
  iStack_10204 = FUN_00413c70("rayGroup",uVar36);
  iVar7 = DAT_00c71678;
joined_r0x009925de:
  DAT_00c71678 = iVar7;
  if (iStack_10204 != 0) {
    fStack_10258 = -100.0;
    fStack_10254 = 100.0;
    fStack_10250 = 0.1;
    fStack_1024c = 0.3;
    fStack_10248 = 100.0;
    fStack_10244 = 15.0;
    fStack_1023c = 0.0;
    pfStack_10238 = (float *)0x0;
    pfStack_10234 = (float *)0x0;
    uStack_10230 = 0;
    local_d4 = 0;
    local_d0 = 0xf;
    local_14._1_3_ = (undefined3)((uint)local_14 >> 8);
    local_14._0_1_ = 0xe;
    for (puVar16 = *(undefined4 **)(iStack_10204 + 0x20); puVar16 != (undefined4 *)0x0;
        puVar16 = (undefined4 *)puVar16[6]) {
      pbVar10 = &DAT_00b7d790;
      pbVar14 = &DAT_00c71640;
      if ((byte *)*puVar16 != (byte *)0x0) {
        pbVar14 = (byte *)*puVar16;
      }
      do {
        bStack_101d1 = *pbVar14;
        bVar28 = bStack_101d1 < *pbVar10;
        pbVar21 = (byte *)*puVar16;
        if (bStack_101d1 != *pbVar10) {
LAB_009926bb:
          uVar8 = -(uint)bVar28 | 1;
          goto LAB_009926c0;
        }
        if (bStack_101d1 == 0) break;
        bStack_101d1 = pbVar14[1];
        bVar28 = bStack_101d1 < pbVar10[1];
        pbVar21 = (byte *)*puVar16;
        if (bStack_101d1 != pbVar10[1]) goto LAB_009926bb;
        pbVar14 = pbVar14 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bStack_101d1 != 0);
      uVar8 = 0;
LAB_009926c0:
      if (uVar8 == 0) {
        pcVar26 = &DAT_00c71640;
        if ((char *)puVar16[1] != (char *)0x0) {
          pcVar26 = (char *)puVar16[1];
        }
        dVar34 = atof(pcVar26);
        fStack_10258 = (float)dVar34;
      }
      else {
        pbVar10 = &DAT_00b7d798;
        pbVar14 = &DAT_00c71640;
        if (pbVar21 != (byte *)0x0) {
          pbVar14 = pbVar21;
        }
        do {
          bStack_101d1 = *pbVar14;
          bVar28 = bStack_101d1 < *pbVar10;
          pbVar21 = (byte *)*puVar16;
          if (bStack_101d1 != *pbVar10) {
LAB_0099272f:
            uVar8 = -(uint)bVar28 | 1;
            goto LAB_00992734;
          }
          if (bStack_101d1 == 0) break;
          bStack_101d1 = pbVar14[1];
          bVar28 = bStack_101d1 < pbVar10[1];
          pbVar21 = (byte *)*puVar16;
          if (bStack_101d1 != pbVar10[1]) goto LAB_0099272f;
          pbVar14 = pbVar14 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bStack_101d1 != 0);
        uVar8 = 0;
LAB_00992734:
        if (uVar8 == 0) {
          pcVar26 = &DAT_00c71640;
          if ((char *)puVar16[1] != (char *)0x0) {
            pcVar26 = (char *)puVar16[1];
          }
          dVar34 = atof(pcVar26);
          fStack_10254 = (float)dVar34;
        }
        else {
          pcVar26 = "topParallax";
          pbVar14 = &DAT_00c71640;
          if (pbVar21 != (byte *)0x0) {
            pbVar14 = pbVar21;
          }
          do {
            bStack_101d1 = *pbVar14;
            bVar28 = bStack_101d1 < (byte)*pcVar26;
            pbVar10 = (byte *)*puVar16;
            if (bStack_101d1 != *pcVar26) {
LAB_009927aa:
              uVar8 = -(uint)bVar28 | 1;
              goto LAB_009927af;
            }
            if (bStack_101d1 == 0) break;
            bStack_101d1 = pbVar14[1];
            bVar28 = bStack_101d1 < (byte)pcVar26[1];
            pbVar10 = (byte *)*puVar16;
            if (bStack_101d1 != pcVar26[1]) goto LAB_009927aa;
            pbVar14 = pbVar14 + 2;
            pcVar26 = pcVar26 + 2;
          } while (bStack_101d1 != 0);
          uVar8 = 0;
LAB_009927af:
          if (uVar8 == 0) {
            pcVar26 = &DAT_00c71640;
            if ((char *)puVar16[1] != (char *)0x0) {
              pcVar26 = (char *)puVar16[1];
            }
            dVar34 = atof(pcVar26);
            fStack_10250 = (float)dVar34;
          }
          else {
            pcVar26 = "bottomParallax";
            pbVar14 = &DAT_00c71640;
            if (pbVar10 != (byte *)0x0) {
              pbVar14 = pbVar10;
            }
            do {
              bStack_101d1 = *pbVar14;
              bVar28 = bStack_101d1 < (byte)*pcVar26;
              pbVar10 = (byte *)*puVar16;
              if (bStack_101d1 != *pcVar26) {
LAB_0099281e:
                uVar8 = -(uint)bVar28 | 1;
                goto LAB_00992823;
              }
              if (bStack_101d1 == 0) break;
              bStack_101d1 = pbVar14[1];
              bVar28 = bStack_101d1 < (byte)pcVar26[1];
              pbVar10 = (byte *)*puVar16;
              if (bStack_101d1 != pcVar26[1]) goto LAB_0099281e;
              pbVar14 = pbVar14 + 2;
              pcVar26 = pcVar26 + 2;
            } while (bStack_101d1 != 0);
            uVar8 = 0;
LAB_00992823:
            if (uVar8 == 0) {
              pcVar26 = &DAT_00c71640;
              if ((char *)puVar16[1] != (char *)0x0) {
                pcVar26 = (char *)puVar16[1];
              }
              dVar34 = atof(pcVar26);
              fStack_1024c = (float)dVar34;
            }
            else {
              pcVar26 = "rayLength";
              pbVar14 = &DAT_00c71640;
              if (pbVar10 != (byte *)0x0) {
                pbVar14 = pbVar10;
              }
              do {
                bStack_101d1 = *pbVar14;
                bVar28 = bStack_101d1 < (byte)*pcVar26;
                pbVar10 = (byte *)*puVar16;
                if (bStack_101d1 != *pcVar26) {
LAB_0099289a:
                  uVar8 = -(uint)bVar28 | 1;
                  goto LAB_0099289f;
                }
                if (bStack_101d1 == 0) break;
                bStack_101d1 = pbVar14[1];
                bVar28 = bStack_101d1 < (byte)pcVar26[1];
                pbVar10 = (byte *)*puVar16;
                if (bStack_101d1 != pcVar26[1]) goto LAB_0099289a;
                pcVar26 = pcVar26 + 2;
                pbVar14 = pbVar14 + 2;
              } while (bStack_101d1 != 0);
              uVar8 = 0;
LAB_0099289f:
              if (uVar8 == 0) {
                pcVar26 = &DAT_00c71640;
                if ((char *)puVar16[1] != (char *)0x0) {
                  pcVar26 = (char *)puVar16[1];
                }
                dVar34 = atof(pcVar26);
                fStack_10248 = (float)dVar34;
              }
              else {
                pcVar26 = "raySpacing";
                pbVar14 = &DAT_00c71640;
                if (pbVar10 != (byte *)0x0) {
                  pbVar14 = pbVar10;
                }
                do {
                  bStack_101d1 = *pbVar14;
                  bVar28 = bStack_101d1 < (byte)*pcVar26;
                  pbVar10 = (byte *)*puVar16;
                  if (bStack_101d1 != *pcVar26) {
LAB_0099290e:
                    uVar8 = -(uint)bVar28 | 1;
                    goto LAB_00992913;
                  }
                  if (bStack_101d1 == 0) break;
                  bStack_101d1 = pbVar14[1];
                  bVar28 = bStack_101d1 < (byte)pcVar26[1];
                  pbVar10 = (byte *)*puVar16;
                  if (bStack_101d1 != pcVar26[1]) goto LAB_0099290e;
                  pbVar14 = pbVar14 + 2;
                  pcVar26 = pcVar26 + 2;
                } while (bStack_101d1 != 0);
                uVar8 = 0;
LAB_00992913:
                if (uVar8 == 0) {
                  pcVar26 = &DAT_00c71640;
                  if ((char *)puVar16[1] != (char *)0x0) {
                    pcVar26 = (char *)puVar16[1];
                  }
                  dVar34 = atof(pcVar26);
                  fStack_10244 = (float)dVar34;
                }
                else {
                  pcVar26 = "perspective";
                  pbVar14 = &DAT_00c71640;
                  if (pbVar10 != (byte *)0x0) {
                    pbVar14 = pbVar10;
                  }
                  do {
                    bStack_101d1 = *pbVar14;
                    bVar28 = bStack_101d1 < (byte)*pcVar26;
                    pbVar10 = (byte *)*puVar16;
                    if (bStack_101d1 != *pcVar26) {
LAB_0099298a:
                      uVar8 = -(uint)bVar28 | 1;
                      goto LAB_0099298f;
                    }
                    if (bStack_101d1 == 0) break;
                    bStack_101d1 = pbVar14[1];
                    bVar28 = bStack_101d1 < (byte)pcVar26[1];
                    pbVar10 = (byte *)*puVar16;
                    if (bStack_101d1 != pcVar26[1]) goto LAB_0099298a;
                    pcVar26 = pcVar26 + 2;
                    pbVar14 = pbVar14 + 2;
                  } while (bStack_101d1 != 0);
                  uVar8 = 0;
LAB_0099298f:
                  if (uVar8 == 0) {
                    pcVar26 = &DAT_00c71640;
                    if ((char *)puVar16[1] != (char *)0x0) {
                      pcVar26 = (char *)puVar16[1];
                    }
                    dVar34 = atof(pcVar26);
                    uStack_10240 = (float)dVar34;
                  }
                  else {
                    pcVar26 = "stages";
                    pbVar14 = &DAT_00c71640;
                    if (pbVar10 != (byte *)0x0) {
                      pbVar14 = pbVar10;
                    }
                    do {
                      bVar4 = *pbVar14;
                      bVar28 = bVar4 < (byte)*pcVar26;
                      if (bVar4 != *pcVar26) {
LAB_009929e1:
                        uVar8 = -(uint)bVar28 | 1;
                        goto LAB_009929e6;
                      }
                      if (bVar4 == 0) break;
                      bVar4 = pbVar14[1];
                      bVar28 = bVar4 < (byte)pcVar26[1];
                      if (bVar4 != pcVar26[1]) goto LAB_009929e1;
                      pbVar14 = pbVar14 + 2;
                      pcVar26 = pcVar26 + 2;
                    } while (bVar4 != 0);
                    uVar8 = 0;
LAB_009929e6:
                    if (uVar8 == 0) {
                      pcVar26 = &DAT_00c71640;
                      if ((char *)puVar16[1] != (char *)0x0) {
                        pcVar26 = (char *)puVar16[1];
                      }
                      pcVar20 = pcVar26;
                      do {
                        cVar5 = *pcVar20;
                        pcVar20 = pcVar20 + 1;
                      } while (cVar5 != '\0');
                      FUN_0040ccd0(pcVar26,(int)pcVar20 - (int)(pcVar26 + 1));
                    }
                  }
                }
              }
            }
          }
        }
      }
      if (puVar16[4] == 0) break;
    }
    FUN_0067f580();
    local_14._0_1_ = 0xf;
    uStack_10214 = 0;
    iVar7 = iStack_1020c - iStack_10210 >> 0x1f;
    if ((iStack_1020c - iStack_10210) / 0x18 + iVar7 != iVar7) {
      iVar7 = 0;
      do {
        puVar16 = (undefined4 *)(iVar7 + iStack_10210);
        uVar8 = puVar16[4];
        pfStack_101e8 = (float *)0x0;
        if (0xf < *(uint *)(iVar7 + 0x14 + iStack_10210)) {
          puVar16 = (undefined4 *)*puVar16;
        }
        if (*(char *)((uVar8 - 1) + (int)puVar16) == 'b') {
          bVar4 = 1;
          if (uVar8 < uVar8 - 1) goto LAB_00993706;
          FUN_00684f70(uVar8 - 1,1);
          uStack_10230 = CONCAT11(1,(char)uStack_10230);
        }
        puVar16 = (undefined4 *)(iVar7 + iStack_10210);
        uVar8 = puVar16[4];
        if (0xf < *(uint *)(iVar7 + 0x14 + iStack_10210)) {
          puVar16 = (undefined4 *)*puVar16;
        }
        if (*(char *)((int)puVar16 + (uVar8 - 1)) == 'a') {
          bVar4 = 1;
          if (uVar8 < uVar8 - 1) goto LAB_00993706;
          FUN_00684f70(uVar8 - 1,1);
          pfStack_101e8 = (float *)0x1;
        }
        pcVar26 = (char *)(iVar7 + iStack_10210);
        if (0xf < *(uint *)(iVar7 + 0x14 + iStack_10210)) {
          pcVar26 = *(char **)pcVar26;
        }
        atoi(pcVar26);
        cVar5 = FUN_0098f9d0();
        if (cVar5 != '\0') {
          uStack_10230 = CONCAT11(uStack_10230._1_1_,1);
          break;
        }
        iVar7 = iVar7 + 0x18;
        uStack_10214 = uStack_10214 + 1;
      } while (uStack_10214 < (uint)((iStack_1020c - iStack_10210) / 0x18));
    }
    pcVar26 = "fxRay";
    do {
      pcVar20 = pcVar26;
      pcVar26 = pcVar20 + 1;
    } while (*pcVar26 != '\0');
    for (piStack_101dc = *(int **)(iStack_10204 + 0x18); pfVar23 = pfStack_101e4,
        piStack_101dc != (int *)0x0; piStack_101dc = (int *)piStack_101dc[0xb]) {
      pcVar26 = (char *)*piStack_101dc;
      if (pcVar26 == (char *)0x0) {
        pcVar15 = (char *)0x0;
        pcVar26 = &DAT_00c71640;
      }
      else {
        pcVar15 = (char *)piStack_101dc[2];
      }
      if (pcVar15 == pcVar20 + -0xb7d853) {
        pcVar15 = pcVar26 + (int)pcVar15;
        if (pcVar15 <= pcVar26) goto joined_r0x00992bf5;
        iVar7 = (int)&DAT_00b7d854 - (int)pcVar26;
        while (*pcVar26 == pcVar26[iVar7]) {
          pcVar26 = pcVar26 + 1;
          if (pcVar15 <= pcVar26) goto joined_r0x00992bf5;
        }
      }
    }
    piStack_101dc = (int *)0x0;
joined_r0x00992bf5:
    do {
      pfStack_101e4 = pfVar23;
      if (piStack_101dc == (int *)0x0) goto LAB_00993141;
      local_a4 = 0;
      uStack_a0 = 0xf;
      local_b4 = (undefined4 *******)0x0;
      fStack_10200 = 0.5;
      fStack_101fc = 0.1;
      uStack_101f8 = 0;
      piStack_101f0 = (int *)0x0;
      local_14._0_1_ = 0x11;
      if ((DAT_00c35e8c == 0.0) && (FUN_00a112c0(0x10), DAT_00c35e8c == 0.0)) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar8 = (uint)DAT_00c35e8c >> ((byte)DAT_00c35e90 & 0x1f) ^ (uint)DAT_00c35e8c;
      uVar8 = uVar8 << ((byte)DAT_00c35e94 & 0x1f) ^ uVar8;
      DAT_00c35e8c = (float)(uVar8 >> ((byte)DAT_00c35e98 & 0x1f) ^ uVar8);
      puVar16 = (undefined4 *)piStack_101dc[8];
      uStack_101f8._0_4_ =
           (float)((double)(int)DAT_00c35e8c + (double)(&DAT_00bacb00)[-((int)DAT_00c35e8c >> 0x1f)]
                  ) * 2.3283062e-10 * 3.1415927;
      for (; puVar16 != (undefined4 *)0x0; puVar16 = (undefined4 *)puVar16[6]) {
        pbVar14 = (byte *)*puVar16;
        pbVar21 = &DAT_00b66e0c;
        pbVar10 = &DAT_00c71640;
        if (pbVar14 != (byte *)0x0) {
          pbVar10 = pbVar14;
        }
        do {
          bVar4 = *pbVar10;
          bVar28 = bVar4 < *pbVar21;
          if (bVar4 != *pbVar21) {
LAB_00992d21:
            uVar8 = -(uint)bVar28 | 1;
            goto LAB_00992d26;
          }
          if (bVar4 == 0) break;
          bVar4 = pbVar10[1];
          bVar28 = bVar4 < pbVar21[1];
          if (bVar4 != pbVar21[1]) goto LAB_00992d21;
          pbVar10 = pbVar10 + 2;
          pbVar21 = pbVar21 + 2;
        } while (bVar4 != 0);
        uVar8 = 0;
LAB_00992d26:
        if (uVar8 == 0) {
          local_2c = 0;
          pcVar26 = &DAT_00c71640;
          if ((char *)puVar16[1] != (char *)0x0) {
            pcVar26 = (char *)puVar16[1];
          }
          uStack_28 = 0xf;
          local_3c = (int *******)0x0;
          FUN_0040ccd0(&DAT_00b7d85c,4);
          local_14._0_1_ = 0x12;
          pcVar20 = pcVar26;
          do {
            cVar5 = *pcVar20;
            pcVar20 = pcVar20 + 1;
          } while (cVar5 != '\0');
          FUN_004997f0(pcVar26,(int)pcVar20 - (int)(pcVar26 + 1));
          FUN_00417100();
          uStack_10218 = uStack_10218 | 8;
          if (0xf < uStack_a0) {
            if ((0xfff < uStack_a0 + 1) && (0x1f < (uint)((int)local_b4 + (-4 - (int)local_b4[-1])))
               ) goto LAB_00993307;
            FUN_00aef15c();
          }
          local_b4 = local_9c;
          local_9c = (undefined4 *******)((uint)local_9c & 0xffffff00);
          uStack_b0 = uStack_98;
          uStack_ac = uStack_94;
          uStack_a8 = uStack_90;
          local_a4 = local_8c;
          uStack_a0 = uStack_88;
          local_8c = 0;
          uStack_88 = 0xf;
          FUN_0040d040();
          local_14._0_1_ = 0x11;
          if (0xf < uStack_28) {
            if ((0xfff < uStack_28 + 1) && (0x1f < (uint)((int)local_3c + (-4 - (int)local_3c[-1])))
               ) goto LAB_00993307;
            FUN_00aef15c();
          }
          local_2c = 0;
          uStack_28 = 0xf;
          local_3c = (int *******)((uint)local_3c & 0xffffff00);
        }
        else {
          pcVar26 = "opacity";
          pbVar10 = &DAT_00c71640;
          if (pbVar14 != (byte *)0x0) {
            pbVar10 = pbVar14;
          }
          do {
            bVar4 = *pbVar10;
            bVar28 = bVar4 < (byte)*pcVar26;
            if (bVar4 != *pcVar26) {
LAB_00992e90:
              uVar8 = -(uint)bVar28 | 1;
              goto LAB_00992e95;
            }
            if (bVar4 == 0) break;
            bVar4 = pbVar10[1];
            bVar28 = bVar4 < (byte)pcVar26[1];
            if (bVar4 != pcVar26[1]) goto LAB_00992e90;
            pbVar10 = pbVar10 + 2;
            pcVar26 = pcVar26 + 2;
          } while (bVar4 != 0);
          uVar8 = 0;
LAB_00992e95:
          if (uVar8 == 0) {
            pcVar26 = &DAT_00c71640;
            if ((char *)puVar16[1] != (char *)0x0) {
              pcVar26 = (char *)puVar16[1];
            }
            dVar34 = atof(pcVar26);
            fStack_10200 = (float)dVar34;
          }
          else {
            pcVar26 = "animationSpeed";
            pbVar10 = &DAT_00c71640;
            if (pbVar14 != (byte *)0x0) {
              pbVar10 = pbVar14;
            }
            do {
              bVar4 = *pbVar10;
              bVar28 = bVar4 < (byte)*pcVar26;
              if (bVar4 != *pcVar26) {
LAB_00992ee4:
                uVar8 = -(uint)bVar28 | 1;
                goto LAB_00992ee9;
              }
              if (bVar4 == 0) break;
              bVar4 = pbVar10[1];
              bVar28 = bVar4 < (byte)pcVar26[1];
              if (bVar4 != pcVar26[1]) goto LAB_00992ee4;
              pbVar10 = pbVar10 + 2;
              pcVar26 = pcVar26 + 2;
            } while (bVar4 != 0);
            uVar8 = 0;
LAB_00992ee9:
            if (uVar8 == 0) {
              pcVar26 = &DAT_00c71640;
              if ((char *)puVar16[1] != (char *)0x0) {
                pcVar26 = (char *)puVar16[1];
              }
              dVar34 = atof(pcVar26);
              fStack_101fc = (float)dVar34;
            }
          }
        }
        if (puVar16[4] == 0) break;
      }
      pppppppuVar12 = &local_b4;
      if (0xf < uStack_a0) {
        pppppppuVar12 = local_b4;
      }
      FUN_009588a0(auStack_10288,pppppppuVar12);
      local_14._0_1_ = 0x13;
      puVar16 = (undefined4 *)FUN_0040c550();
      piVar9 = (int *)puVar16[1];
      puVar16[1] = piStack_101f0;
      piVar2 = (int *)*puVar16;
      *puVar16 = uStack_101f8._4_4_;
      local_14._0_1_ = 0x14;
      piStack_101f0 = piVar9;
      uStack_101f8._4_4_ = piVar2;
      if (((piStack_1027c != (int *)0x0) &&
          (cVar5 = (**(code **)(*piStack_1027c + 0xc))(), cVar5 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)();
      }
      local_14._0_1_ = 0x15;
      if (((piStack_10284 != (int *)0x0) &&
          (cVar5 = (**(code **)(*piStack_10284 + 0xc))(), cVar5 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)();
      }
      piVar9 = uStack_101f8._4_4_;
      local_14 = CONCAT31(local_14._1_3_,0x11);
      if ((uStack_101f8._4_4_ != (int *)0x0) &&
         ((uStack_101f8._4_4_[0xe] != 1 || (uStack_101f8._4_4_[0xf] != 1)))) {
        (**(code **)(*uStack_101f8._4_4_ + 0x48))();
        piVar9[0xe] = 1;
        piVar9[0xf] = 1;
      }
      piVar9 = piStack_101f0;
      pfVar23 = pfStack_10238;
      if (pfStack_10238 == pfStack_10234) {
        FUN_009979e0(pfStack_10238,&fStack_10200);
      }
      else {
        pfVar27 = pfStack_10238 + 3;
        *pfStack_10238 = fStack_10200;
        pfStack_10238[1] = fStack_101fc;
        pfStack_10238[2] = (float)uStack_101f8;
        *pfVar27 = 0.0;
        pfStack_10238[4] = 0.0;
        pfStack_101ec = (float *)uStack_101f8._4_4_;
        if ((piStack_101f0 != (int *)0x0) &&
           (cVar5 = (**(code **)(*piStack_101f0 + 4))(), cVar5 != '\0')) {
          piVar2 = (int *)pfVar23[4];
          if ((piVar2 != (int *)0x0) &&
             ((cVar5 = (**(code **)(*piVar2 + 0xc))(), cVar5 != '\0' &&
              (DAT_00c7163c != (code *)0x0)))) {
            (*DAT_00c7163c)();
          }
          pfVar23[4] = (float)piVar9;
          *pfVar27 = (float)pfStack_101ec;
        }
        pfStack_10238 = pfStack_10238 + 5;
      }
      local_14._0_1_ = 0x16;
      if (((piStack_101f0 != (int *)0x0) &&
          (cVar5 = (**(code **)(*piStack_101f0 + 0xc))(), cVar5 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)();
      }
      local_14._0_1_ = 0xf;
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) && (0x1f < (uint)((int)local_b4 + (-4 - (int)local_b4[-1]))))
        goto LAB_00993307;
        FUN_00aef15c();
      }
      piStack_101dc = (int *)piStack_101dc[0xb];
      pfVar23 = pfStack_101e4;
    } while( true );
  }
  pfStack_101e0[0xc] = -NAN;
  iVar22 = *(int *)(*(int *)(iVar7 + 0x18300) + 4);
  fStack_101fc = 0.0;
  if (iVar22 != 0) {
    fStack_101fc = *(float *)(iVar22 + 0x58);
  }
  piStack_101f0 = (int *)&DAT_00000007;
  uStack_101f8._0_4_ = 7.00649e-45;
  uStack_101f8._4_4_ = (int *)&DAT_00000009;
  if (((int)pfVar23[1] - (int)*pfVar23) / 0x2c != 0) {
    fVar24 = (float)FUN_007e9020();
    iVar7 = DAT_00c71678;
    pfStack_101e0[0xc] = fVar24;
  }
  pfVar23 = pfStack_101e0;
  if (((*(int *)(*(int *)(iVar7 + 0x18300) + 8) == 1) && (iVar7 = FUN_007e9020(), iVar7 != 0)) &&
     ((pfVar23[3] != 1.4013e-44 || (*(int *)(DAT_00c71678 + 4) == 0)))) {
    pfVar23[0xc] = -NAN;
  }
  uVar17 = FUN_0098f720();
  uVar36 = CONCAT44(uVar17,0x9932bc);
  FUN_009937b0();
  iVar7 = FUN_00413c70("fxParams",uVar36);
  if (iVar7 != 0) {
    FUN_0098fa60();
  }
  local_14._0_1_ = 0;
  if (0xf < local_40) {
    uVar8 = local_40 + 1;
    pppppppuVar12 = local_54[0];
    if (0xfff < uVar8) {
      pppppppuVar12 = (undefined4 *******)local_54[0][-1];
      uVar8 = local_40 + 0x24;
      if (0x1f < (uint)((int)local_54[0] + (-4 - (int)pppppppuVar12))) goto LAB_00993307;
    }
    FUN_00aef15c(pppppppuVar12,uVar8);
  }
  local_14 = 0x17;
  FUN_00414730();
  local_14 = 0x18;
  FUN_00a648b0(0,0);
  iVar7 = 0;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  do {
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (undefined4 *******)0x0;
    FUN_0040ccd0("gfx/Veins.anm2",0xe);
    local_14 = 0x19;
    FUN_0040bd50(local_54,1);
    local_14._0_1_ = 0xff;
    local_14._1_3_ = 0xffffff;
    if (0xf < local_40) {
      pppppppuVar12 = local_54[0];
      if ((0xfff < local_40 + 1) &&
         (pppppppuVar12 = (undefined4 *******)local_54[0][-1],
         0x1f < (uint)((int)local_54[0] + (-4 - (int)pppppppuVar12)))) goto LAB_00993307;
      FUN_00aef15c(pppppppuVar12);
    }
    iVar22 = FUN_0040b220();
    *(undefined4 *)(iVar22 + 0x20) = 1;
    iVar22 = FUN_0040b220();
    pfVar23 = pfStack_101e0;
    iVar7 = iVar7 + 1;
    *(undefined4 *)(iVar22 + 0x24) = 1;
    if (1 < iVar7) {
      FUN_0040a380("Vein1",0);
      FUN_0040a380("Vein2",0);
      pfStack_101e8 = (float *)0x0;
      pfVar27 = pfVar23 + 0x3b;
      pfVar23[0x13c] = (pfVar23[0x2e] + pfVar23[0x2c]) * 0.5;
      pfVar23[0x13d] = (pfVar23[0x2d] + pfVar23[0x2f]) * 0.5;
      do {
        pfVar25 = pfStack_101e8;
        pfStack_101ec = (float *)pfVar23[0x2f];
        fVar24 = pfVar23[0x2c];
        fVar6 = pfVar23[0x2d];
        fVar31 = pfVar23[0x2e] - fVar24;
        fVar30 = (float)pfStack_101ec - fVar6;
        fVar32 = fVar31 + fVar31;
        fVar29 = (fVar30 + fVar30 + fVar32) * ((float)(int)pfStack_101e8 / 10.0);
        if (fVar31 <= fVar29) {
          if (fVar30 + fVar31 <= fVar29) {
            if (fVar30 + fVar32 <= fVar29) {
              pfVar27[-1] = fVar24;
              *pfVar27 = (((fVar29 - fVar32) - fVar30) / fVar30) * fVar30 + fVar6;
              pfVar27[-7] = 90.0;
            }
            else {
              *pfVar27 = (float)pfStack_101ec;
              pfVar27[-1] = (((fVar29 - fVar31) - fVar30) / fVar31) * fVar31 + fVar24;
              pfVar27[-7] = 0.0;
            }
          }
          else {
            pfVar27[-1] = pfVar23[0x2e];
            *pfVar27 = ((fVar29 - fVar31) / fVar30) * fVar30 + fVar6;
            pfVar27[-7] = -90.0;
          }
        }
        else {
          *pfVar27 = fVar6;
          pfVar27[-1] = (fVar29 / fVar31) * fVar31 + fVar24;
          pfVar27[-7] = 180.0;
        }
        pfStack_101e4 = pfVar27;
        FUN_007e90f0();
        pfStack_101ec = pfVar27 + -0xb;
        *pfStack_101ec = (float)((uint)DAT_00c35e8c & 1);
        if (pfVar27 != (float *)&DAT_0000002c) {
          pfVar23 = pfVar27 + -10;
          iVar7 = 3;
          do {
            FUN_00996e40();
            FUN_00aef15c(*pfVar23,0x34);
            *pfVar23 = 0.0;
            pfVar23 = pfVar23 + 1;
            iVar7 = iVar7 + -1;
            pfVar25 = pfStack_101e8;
            pfVar27 = pfStack_101e4;
          } while (iVar7 != 0);
        }
        if (((pfStack_101e0[3] == 1.26117e-44) && (pfStack_101e0[4] == 0.0)) &&
           (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 5)) {
          FUN_00996b30();
        }
        pfStack_101e8 = (float *)((int)pfVar25 + 1);
        pfVar27 = pfVar27 + 0xd;
        pfVar23 = pfStack_101e0;
      } while ((int)pfStack_101e8 < 10);
      pfStack_101e0[0xd] = 0.0;
      pfStack_101e4 = pfVar27;
      FUN_00682ed0();
      *(undefined1 *)(pfStack_101e0 + 2) = 1;
      ExceptionList = local_1c;
      return;
    }
  } while( true );
LAB_00991bd6:
  iVar22 = iVar7 - iStack_10210 >> 0x1f;
  if ((iVar7 - iStack_10210) / 0x18 + iVar22 == iVar22) {
    if (iVar7 == iStack_10204) {
      FUN_006851f0(iVar7,&local_cc);
      iStack_10204 = iStack_10208;
    }
    else {
      FUN_0040cf50();
      iStack_1020c = iVar7 + 0x18;
    }
  }
  pfVar23 = pfStack_101e0;
  pcVar26 = (char *)*(undefined8 *)(pfStack_101e0 + 3);
  cVar5 = FUN_0098f9d0();
  if (((cVar5 == '\0') ||
      ((pfStack_10238 != (float *)0x0 && ((float *)pfVar23[5] != pfStack_10238)))) ||
     (((byte)uStack_10240 != '\0' &&
      (*(float *)(iStack_1028c * 0xc4 + 0x189d0 + DAT_00c71678) != pfVar23[5])))) goto LAB_009924a0;
  iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
  fVar24 = 0.0;
  if (iVar7 != 0) {
    fVar24 = *(float *)(iVar7 + 0x58);
  }
  piStack_101dc = (int *)&DAT_00000007;
  piStack_101f0 = (int *)&DAT_00000007;
  uStack_101f8._0_4_ = 7.00649e-45;
  uStack_101f8._4_4_ = (int *)&DAT_00000009;
  fStack_101fc = fVar24;
  if (pfVar23[7] == pfVar23[8]) {
    FUN_00997be0(pfVar23[7],aiStack_10278);
  }
  else {
    FUN_00997ef0();
    pfVar23[7] = (float)((int)pfVar23[7] + 0x4c);
  }
  local_5c = 0;
  puStack_101d8 = (undefined4 *)pfVar23[7];
  local_58 = 0xf;
  local_6c[0] = (undefined4 *******)0x0;
  FUN_0040ccd0(&DAT_00b1a4ec,0);
  iVar7 = iStack_10210;
  local_14._0_1_ = 8;
  if ((iStack_1020c - iStack_10210) / 0x18 != 0) {
    iVar22 = FUN_007e9020();
    pppppppuVar12 = (undefined4 *******)(iVar7 + iVar22 * 0x18);
    if (local_6c != (undefined4 ********)pppppppuVar12) {
      pppppppuVar1 = pppppppuVar12 + 4;
      if ((undefined4 ******)0xf < pppppppuVar12[5]) {
        pppppppuVar12 = (undefined4 *******)*pppppppuVar12;
      }
      FUN_0040ccd0(pppppppuVar12,*pppppppuVar1);
    }
    piStack_101dc = piStack_101f0;
    fVar24 = fStack_101fc;
  }
  pppppppuVar12 = local_6c;
  if (0xf < local_58) {
    pppppppuVar12 = local_6c[0];
  }
  FUN_009588a0(auStack_10280,pppppppuVar12);
  local_14._0_1_ = 9;
  dVar34 = 4.95775508228374e-317;
  puVar13 = (undefined4 *)FUN_0040c550();
  puVar16 = puStack_101d8;
  uVar17 = puVar13[1];
  puVar13[1] = puStack_101d8[-0x11];
  puStack_101d8[-0x11] = uVar17;
  uVar17 = *puVar13;
  *puVar13 = puStack_101d8[-0x12];
  puStack_101d8[-0x12] = uVar17;
  local_14._0_1_ = 10;
  if (piStack_10284 != (int *)0x0) {
    dVar34 = (double)CONCAT44(0x991de9,SUB84(dVar34,0));
    cVar5 = (**(code **)(*piStack_10284 + 0xc))();
    if ((cVar5 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      dVar34 = 4.95779411346976e-317;
      (*DAT_00c7163c)();
    }
  }
  local_14._0_1_ = 0xb;
  if (piStack_1027c != (int *)0x0) {
    dVar34 = (double)CONCAT44(0x991e17,SUB84(dVar34,0));
    cVar5 = (**(code **)(*piStack_1027c + 0xc))();
    if ((cVar5 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      dVar34 = 4.95781684048947e-317;
      (*DAT_00c7163c)();
    }
  }
  local_14 = CONCAT31(local_14._1_3_,8);
  pfStack_101e8 = (float *)puVar16[-0x12];
  if (pfStack_101e8 == (float *)0x0) {
    pcVar26 = "[warn] failed to load %s\n";
    FUN_00a112c0(1);
  }
  else {
    if ((pfStack_101e8[0xe] != 0.0) || (pfStack_101e8[0xf] != 0.0)) {
      dVar34 = 0.0;
      (**(code **)((int)*pfStack_101e8 + 0x48))();
      pfStack_101e8[0xe] = 0.0;
      pfStack_101e8[0xf] = 0.0;
    }
    if (((*(char *)(puVar16 + -1) == '\0') && ((float)puVar16[-4] != 0.0)) &&
       ((pfStack_101e8 = (float *)puVar16[-0x12], pfStack_101e8[0xc] != 1.4013e-45 ||
        (pfStack_101e8[0xd] != 1.4013e-45)))) {
      dVar34 = 2.12199579145934e-314;
      (**(code **)((int)*pfStack_101e8 + 0x44))();
      pfStack_101e8[0xc] = 1.4013e-45;
      pfStack_101e8[0xd] = 1.4013e-45;
    }
    pfStack_101e4 = (float *)puStack_101d8[-0xd];
    pfStack_101e8 = (float *)((int)(puVar16[-0xf] - puVar16[-0x10]) / 0x14);
    if (pfStack_101e4 < pfStack_101e8) {
      iVar7 = puVar16[-0x10] + (int)pfStack_101e4 * 0x14;
LAB_00991f42:
      puVar16[-0xf] = iVar7;
    }
    else if (pfStack_101e8 < pfStack_101e4) {
      if (pfStack_101e4 <= (float *)((int)(puVar16[-0xe] - puVar16[-0x10]) / 0x14)) {
        dVar34 = (double)CONCAT44(pfStack_101e8,(int)pfStack_101e4 - (int)pfStack_101e8);
        iVar7 = FUN_009981d0(puVar16[-0xf],(int)pfStack_101e4 - (int)pfStack_101e8,pfStack_101e8);
        goto LAB_00991f42;
      }
      dVar34 = (double)CONCAT44(&pfStack_101e8,pfStack_101e4);
      FUN_00998300(pfStack_101e4,&pfStack_101e8);
    }
    pcVar26 = SUB84(dVar34,0);
    pfStack_101e8 = (float *)0x0;
    if (0 < (int)puStack_101d8[-0xd]) {
      iVar7 = 0;
      do {
        if (fVar24 == 0.0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        bVar4 = SUB41((float)uStack_101f8,0);
        uVar8 = (uint)fVar24 >> (bVar4 & 0x1f) ^ (uint)fVar24;
        bVar18 = (byte)uStack_101f8._4_4_;
        uVar8 = uVar8 << (bVar18 & 0x1f) ^ uVar8;
        bVar19 = (byte)piStack_101dc;
        uVar8 = uVar8 >> (bVar19 & 0x1f) ^ uVar8;
        *(float *)(puStack_101d8[-0x10] + 8 + iVar7) =
             (float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
             2.3283062e-10 * ((float)puStack_101d8[-0xb] - (float)puStack_101d8[-0xc]) +
             (float)puStack_101d8[-0xc];
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar8 = uVar8 >> (bVar4 & 0x1f) ^ uVar8;
        uVar8 = uVar8 << (bVar18 & 0x1f) ^ uVar8;
        fVar24 = (float)(uVar8 >> (bVar19 & 0x1f) ^ uVar8);
        *(float *)(puStack_101d8[-0x10] + 0xc + iVar7) =
             ((float)puStack_101d8[-9] - (float)puStack_101d8[-10]) *
             (float)((double)(int)fVar24 + (double)(&DAT_00bacb00)[-((int)fVar24 >> 0x1f)]) *
             2.3283062e-10 + (float)puStack_101d8[-10];
        if (*(char *)((int)puStack_101d8 + -0x13) == '\0') {
          if (*(char *)(puStack_101d8 + -1) == '\0') {
            if (fVar24 == 0.0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            uVar8 = (uint)fVar24 >> (bVar4 & 0x1f) ^ (uint)fVar24;
            uVar8 = uVar8 << (bVar18 & 0x1f) ^ uVar8;
            pfStack_101e4 = (float *)(uVar8 >> (bVar19 & 0x1f) ^ uVar8);
            piVar9 = puStack_101d8 + -0x10;
            *(float *)(*piVar9 + iVar7) =
                 (float)((double)(int)pfStack_101e4 +
                        (double)(&DAT_00bacb00)[-((int)pfStack_101e4 >> 0x1f)]) * 2.3283062e-10 *
                 (float)((double)*(int *)(puStack_101d8[-0x12] + 0x10) +
                        (double)(&DAT_00bacb00)[-(*(int *)(puStack_101d8[-0x12] + 0x10) >> 0x1f)]);
            if (pfStack_101e4 == (float *)0x0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            uVar8 = (uint)pfStack_101e4 >> (bVar4 & 0x1f) ^ (uint)pfStack_101e4;
            uVar8 = uVar8 << (bVar18 & 0x1f) ^ uVar8;
            pfStack_101e4 = (float *)(uVar8 >> (bVar19 & 0x1f) ^ uVar8);
            *(float *)(*piVar9 + 4 + iVar7) =
                 (float)((double)(int)pfStack_101e4 +
                        (double)(&DAT_00bacb00)[-((int)pfStack_101e4 >> 0x1f)]) * 2.3283062e-10 *
                 (float)((double)*(int *)(puStack_101d8[-0x12] + 0x14) +
                        (double)(&DAT_00bacb00)[-(*(int *)(puStack_101d8[-0x12] + 0x14) >> 0x1f)]);
            if (pfStack_101e4 == (float *)0x0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            uVar8 = (uint)pfStack_101e4 >> (bVar4 & 0x1f) ^ (uint)pfStack_101e4;
            uVar8 = uVar8 << (bVar18 & 0x1f) ^ uVar8;
            pfStack_101e4 = (float *)(uVar8 >> (bVar19 & 0x1f) ^ uVar8);
            *(bool *)(*piVar9 + 0x10 + iVar7) =
                 (float)((double)(int)pfStack_101e4 +
                        (double)(&DAT_00bacb00)[-((int)pfStack_101e4 >> 0x1f)]) * 2.3283062e-10 <
                 0.5;
            if (pfStack_101e4 == (float *)0x0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            uVar8 = (uint)pfStack_101e4 >> (bVar4 & 0x1f) ^ (uint)pfStack_101e4;
            uVar8 = uVar8 << (bVar18 & 0x1f) ^ uVar8;
            fVar24 = (float)(uVar8 >> (bVar19 & 0x1f) ^ uVar8);
            *(bool *)(puStack_101d8[-0x10] + 0x11 + iVar7) =
                 (float)((double)(int)fVar24 + (double)(&DAT_00bacb00)[-((int)fVar24 >> 0x1f)]) *
                 2.3283062e-10 < 0.5;
          }
          else {
            *(undefined4 *)(puStack_101d8[-0x10] + iVar7) = 0;
            *(undefined4 *)(puStack_101d8[-0x10] + 4 + iVar7) = 0;
            *(undefined1 *)(puStack_101d8[-0x10] + 0x10 + iVar7) = 0;
            *(undefined1 *)(puStack_101d8[-0x10] + 0x11 + iVar7) = 0;
          }
        }
        else if (*(char *)((int)puStack_101d8 + -0x13) == '\x01') {
          *(undefined4 *)(puStack_101d8[-0x10] + 8 + iVar7) = 0;
          *(undefined4 *)(puStack_101d8[-0x10] + 0xc + iVar7) = 0;
          pfStack_101ec =
               (float *)((pfStack_101e0[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5);
          pfStack_101e4 = (float *)(DAT_00bf941c * DAT_00bf93e8);
          fStack_10224 = ((*pfStack_101e0 - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) *
                         (float)pfStack_101e4 + 0.5;
          dVar34 = floor((double)fStack_10224);
          fStack_10224 = (float)dVar34 / (float)pfStack_101e4;
          pfStack_101ec = (float *)((float)pfStack_101ec * (float)pfStack_101e4 + 0.5);
          dVar34 = (double)(float)pfStack_101ec;
          dVar33 = floor(dVar34);
          pfStack_101ec = (float *)(float)dVar33;
          iVar22 = puStack_101d8[-0x10];
          fVar6 = (float)puStack_101d8[-4];
          *(float *)(iVar7 + iVar22) =
               fStack_10224 * (float)puStack_101d8[-4] + *(float *)(iVar7 + 8 + iVar22);
          *(float *)(iVar7 + 4 + iVar22) =
               ((float)pfStack_101ec / (float)pfStack_101e4) * fVar6 +
               *(float *)(iVar7 + 0xc + iVar22);
        }
        pcVar26 = SUB84(dVar34,0);
        iVar7 = iVar7 + 0x14;
        pfStack_101e8 = (float *)((int)pfStack_101e8 + 1);
      } while ((int)pfStack_101e8 < (int)puStack_101d8[-0xd]);
    }
  }
  local_14._0_1_ = 4;
  if (0xf < local_58) {
    pcVar26 = (char *)local_6c[0];
    if ((0xfff < local_58 + 1) &&
       (pcVar26 = (char *)local_6c[0][-1], 0x1f < (uint)((int)local_6c[0] + (-4 - (int)pcVar26))))
    goto LAB_00993307;
    FUN_00aef15c();
  }
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = (undefined4 *******)((uint)local_6c[0] & 0xffffff00);
LAB_009924a0:
  uVar35 = CONCAT44(0x9924ab,pcVar26);
  FID_conflict__Tidy();
  local_14._0_1_ = 0xc;
  if (piStack_10270 != (int *)0x0) {
    uVar35 = CONCAT44(0x9924c0,(int)uVar35);
    cVar5 = (**(code **)(*piStack_10270 + 0xc))();
    if ((cVar5 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      uVar35 = 0x9924d6;
      (*DAT_00c7163c)();
    }
  }
  local_14._0_1_ = 2;
  if (0xf < uStack_b8) {
    pppppppuVar12 = local_cc;
    if ((0xfff < uStack_b8 + 1) &&
       (pppppppuVar12 = (undefined4 *******)local_cc[-1],
       0x1f < (uint)((int)local_cc + (-4 - (int)pppppppuVar12)))) goto LAB_00993307;
    uVar35 = ZEXT48(pppppppuVar12);
    FUN_00aef15c();
  }
  iVar22 = iStack_1020c;
  local_14 = CONCAT31(local_14._1_3_,1);
  iVar7 = iStack_10210;
  if (iStack_10210 != 0) {
    for (; iVar7 != iVar22; iVar7 = iVar7 + 0x18) {
      FUN_0040d040();
    }
    iVar7 = (iStack_10204 - iStack_10210) / 0x18;
    uVar35 = CONCAT44(iVar7,iStack_10210);
    deallocate(iStack_10210,iVar7);
    iStack_10210 = 0;
    iStack_1020c = 0;
    iStack_10208 = 0;
  }
  uStack_10214 = *(uint *)(uStack_10214 + 0x2c);
  goto joined_r0x00990e3c;
LAB_00993141:
  if ((char)uStack_10230 != '\0') {
    if (pfVar23[1] == pfVar23[2]) {
      FUN_00997800(pfVar23[1],&fStack_10258);
    }
    else {
      FUN_00997700();
      pfVar23[1] = (float)((int)pfVar23[1] + 0x2c);
    }
  }
  FUN_004147f0();
  local_14._0_1_ = 0xd;
  if (0xf < local_d0) {
    if ((0xfff < local_d0 + 1) && (0x1f < 0xfffffffcU - iRamfffffffc)) {
LAB_00993307:
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    FUN_00aef15c();
  }
  local_14 = CONCAT31(local_14._1_3_,1);
  FUN_009975c0();
  iStack_10204 = *(int *)(iStack_10204 + 0x2c);
  iVar7 = DAT_00c71678;
  goto joined_r0x009925de;
LAB_00993701:
  bVar4 = 1;
  FUN_0040ccc0();
LAB_00993706:
  iVar7 = FUN_00499950();
  piVar9 = (int *)CONCAT22((short)((uint)extraout_ECX >> 0x10),
                           CONCAT11((char)((uint)extraout_ECX >> 8) +
                                    (char)((uint)&stack0xfffffffc >> 8),
                                    (char)extraout_ECX + extraout_DH));
  pcVar26 = (char *)(iVar7 + -0x1aff66f3 + (uint)bVar4 | 0x99);
  *pcVar26 = *pcVar26 + (char)pcVar26;
  *pcVar26 = *pcVar26 + (char)pcVar26;
  *piVar9 = (int)(pcVar26 + *piVar9);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

