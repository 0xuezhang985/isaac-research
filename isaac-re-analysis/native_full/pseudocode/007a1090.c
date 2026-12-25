/* Static decompiler output; not original source. Address 0x007a1090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_007a1090(char param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  byte *pbVar9;
  byte **ppbVar10;
  short sVar11;
  byte *in_ECX;
  uint uVar12;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *extraout_ECX_03;
  undefined4 extraout_ECX_04;
  int extraout_ECX_05;
  byte *extraout_ECX_06;
  byte *extraout_ECX_07;
  byte *extraout_ECX_08;
  byte *extraout_ECX_09;
  byte *extraout_ECX_10;
  byte *extraout_ECX_11;
  byte *extraout_ECX_12;
  byte *extraout_ECX_13;
  byte *extraout_ECX_14;
  byte *extraout_ECX_15;
  byte *extraout_ECX_16;
  byte *extraout_ECX_17;
  byte *extraout_ECX_18;
  undefined4 extraout_ECX_19;
  byte *extraout_ECX_20;
  byte *extraout_ECX_21;
  byte *extraout_ECX_22;
  undefined4 extraout_ECX_23;
  byte *extraout_ECX_24;
  byte *extraout_ECX_25;
  byte *extraout_ECX_26;
  undefined4 extraout_ECX_27;
  byte *extraout_ECX_28;
  byte *extraout_ECX_29;
  byte *extraout_ECX_30;
  byte *pbVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  uint *puVar19;
  byte *local_84;
  byte *local_80;
  byte *local_7c;
  undefined4 local_78;
  int local_74 [3];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_84;
  if (*(int *)(in_ECX + 0x2c) == 1) {
    if (param_1 != '\0') {
      return 0;
    }
    FUN_007bb5e0();
    FUN_009bc120(in_ECX);
    in_ECX[0x171] = 0;
    return 0;
  }
  local_84 = in_ECX;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8129c) &&
     (FUN_00aef29d(&DAT_00c8129c), DAT_00c8129c == -1)) {
    _atexit((_func_4879 *)&LAB_00b15b90);
    FUN_00aef253(&DAT_00c8129c);
  }
  DAT_00c812a4 = DAT_00c812a0;
  local_80 = *(byte **)(in_ECX + 0x1e68);
  if (local_80 == (byte *)0x0) {
LAB_007a114f:
    local_80 = in_ECX;
    if (DAT_00c812a4 == DAT_00c812a8) {
LAB_007a11cc:
      FUN_0042c920(DAT_00c812a4,&local_80);
    }
    else {
      *DAT_00c812a4 = (uint)in_ECX;
      DAT_00c812a4 = DAT_00c812a4 + 1;
    }
  }
  else {
    if (((*(int *)(local_80 + 0x161c) != -1) &&
        (*(int *)(local_80 + 0x161c) < *(int *)(in_ECX + 0x161c))) && (local_80 != in_ECX)) {
      if (DAT_00c812a0 == DAT_00c812a8) {
        FUN_0042c920(DAT_00c812a0,&local_80);
      }
      else {
        *DAT_00c812a0 = (uint)local_80;
        DAT_00c812a4 = DAT_00c812a4 + 1;
      }
      goto LAB_007a114f;
    }
    if (DAT_00c812a0 == DAT_00c812a8) {
      FUN_0042c920(DAT_00c812a0,&local_80);
    }
    else {
      *DAT_00c812a0 = (uint)in_ECX;
      DAT_00c812a4 = DAT_00c812a4 + 1;
    }
    local_80 = *(byte **)(in_ECX + 0x1e68);
    if (DAT_00c812a4 == DAT_00c812a8) goto LAB_007a11cc;
    *DAT_00c812a4 = (uint)local_80;
    DAT_00c812a4 = DAT_00c812a4 + 1;
  }
  if (((param_1 == '\0') && (cVar3 = FUN_00771550(0x17,0), cVar3 != '\0')) &&
     (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0xd)) {
    FUN_00929a20(0x52);
  }
  local_80 = *(byte **)(*DAT_00c812a0 + 0x13c0);
  for (puVar19 = DAT_00c812a0; puVar19 != DAT_00c812a4; puVar19 = puVar19 + 1) {
    uVar6 = *puVar19;
    if (*(char *)(uVar6 + 0x1519) == '\0') {
      for (piVar8 = *(int **)(uVar6 + 0x150c); piVar8 != *(int **)(uVar6 + 0x1510);
          piVar8 = piVar8 + 4) {
        if ((*(int *)*piVar8 == 0) && (((int *)*piVar8)[1] == 0x71)) goto LAB_007a15d3;
      }
    }
  }
  puVar19 = DAT_00c812a0;
  if (DAT_00c812a0 != DAT_00c812a4) {
    do {
      uVar16 = 0;
      iVar4 = FUN_007ad440();
      if (iVar4 != 0) {
        do {
          uVar6 = *puVar19;
          uVar5 = uVar16;
          if ((int)uVar16 < 1) {
            uVar5 = 0;
          }
          uVar12 = 3;
          if ((int)uVar5 < 3) {
            uVar12 = uVar5;
          }
          if ((*(int *)(uVar6 + 0x17a4 + uVar12 * 8) == 1) &&
             (*(int *)(uVar6 + 0x17a0 + uVar12 * 8) == 0x59)) goto LAB_007a15d3;
          uVar16 = uVar16 + 1;
          uVar6 = FUN_007ad440();
        } while (uVar16 < uVar6);
      }
      puVar19 = puVar19 + 1;
    } while (puVar19 != DAT_00c812a4);
  }
LAB_007a12d4:
  uVar6 = FUN_007a0fe0();
  pbVar13 = local_84;
  if (uVar6 == 0) {
    if (*(int *)(local_84 + 0x13c0) == 8) {
      if (param_1 != '\0') {
        return 1;
      }
      FUN_007a23a0(0x14c,1);
      pbVar9 = extraout_ECX_10;
    }
    else {
      uVar6 = FUN_007a0fe0();
      if (uVar6 == 0) {
        uVar6 = FUN_007a0fe0();
        if (uVar6 == 0) {
          uVar6 = FUN_007a0fe0();
          if ((uVar6 == 0) || (pbVar9 = (byte *)FUN_005b17c0(0xd4), (*pbVar9 & 1) == 0)) {
            uVar6 = FUN_007a0fe0();
            if (uVar6 == 0) {
              iVar4 = FUN_007a0fe0();
              if (iVar4 == 0) {
                iVar4 = FUN_007a1020();
                if (iVar4 != 0) {
                  iVar17 = FUN_007cb6e0(0x1c);
                  if (iVar17 == 1) {
                    uVar6 = 0x16;
                  }
                  else {
                    iVar17 = FUN_007cb6e0(0x1c);
                    uVar6 = 0x32;
                    if (iVar17 == 2) {
                      uVar6 = 0x21;
                    }
                  }
                  if ((int)(*(int *)(iVar4 + 0x1780) - *(int *)(iVar4 + 0x177c) & 0xfffffff0U) <
                      0x1c1) {
                    FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
                  }
                  uVar16 = FUN_007e9020(100);
                  if (uVar16 < uVar6) {
                    if (param_1 != '\0') {
                      return 1;
                    }
                    FUN_007a3430(0x1c,extraout_ECX_19);
                    pbVar9 = extraout_ECX_20;
                    goto LAB_007a1335;
                  }
                }
                iVar4 = FUN_007a0fe0();
                if (iVar4 == 0) {
                  iVar4 = FUN_007a1020();
                  pbVar9 = extraout_ECX_22;
                  if (iVar4 == 0) {
                    if ((*(int *)(pbVar13 + 0x13c0) == 0x1f) &&
                       (cVar3 = FUN_007706e0(0x26b,0), pbVar9 = extraout_ECX_25, cVar3 != '\0')) {
                      if (param_1 != '\0') {
                        return 1;
                      }
                      FUN_0078f840(0x26b,0,0,1);
                      FUN_007a23a0(0x26b,1);
                      pbVar9 = extraout_ECX_26;
                    }
                    else if (param_1 != '\0') {
                      return 0;
                    }
                  }
                  else if ((*(char *)(DAT_00c7169c + 0x9e) == '\0') &&
                          (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
                           ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                            (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
                    if (param_1 != '\0') {
                      if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0xd) {
                        return 1;
                      }
                      return 0;
                    }
                  }
                  else {
                    if (param_1 != '\0') {
                      return 1;
                    }
                    FUN_00771f60(0x17);
                    FUN_009304f0(0x17,0xffffffff);
                    FUN_007a3430(0x17,extraout_ECX_23);
                    pbVar9 = extraout_ECX_24;
                  }
                }
                else {
                  if (param_1 != '\0') {
                    return 1;
                  }
                  FUN_0078f840(0x137,0,0,1);
                  FUN_007a23a0(0x137,1);
                  pbVar9 = extraout_ECX_21;
                }
              }
              else {
                if (param_1 != '\0') {
                  return 1;
                }
                FUN_0078f840(0xa1,0,0,1);
                FUN_007a23a0(0xa1,1);
                pbVar9 = extraout_ECX_18;
              }
            }
            else {
              if (param_1 != '\0') {
                return 1;
              }
              FUN_0078f840(0x14c,0,0,1);
              pbVar9 = extraout_ECX_16;
              puVar19 = DAT_00c812a0;
              if (DAT_00c812a0 != DAT_00c812a4) {
                do {
                  pbVar9 = (byte *)0x0;
                  if (*puVar19 != 0) {
                    FUN_007a23a0(0x14c,uVar6 == *puVar19);
                    pbVar9 = extraout_ECX_17;
                  }
                  puVar19 = puVar19 + 1;
                } while (puVar19 != DAT_00c812a4);
              }
            }
          }
          else {
            if (param_1 != '\0') {
              return 1;
            }
            pbVar9 = extraout_ECX_14;
            puVar19 = DAT_00c812a0;
            if (DAT_00c812a0 != DAT_00c812a4) {
              do {
                pbVar9 = (byte *)0x0;
                if (*puVar19 != 0) {
                  FUN_007a23a0(0xd4,uVar6 == *puVar19);
                  pbVar9 = extraout_ECX_15;
                }
                puVar19 = puVar19 + 1;
              } while (puVar19 != DAT_00c812a4);
            }
          }
        }
        else {
          if (param_1 != '\0') {
            return 1;
          }
          FUN_0078f840(0x2b0,0,0,1);
          pbVar9 = extraout_ECX_12;
          puVar19 = DAT_00c812a0;
          if (DAT_00c812a0 != DAT_00c812a4) {
            do {
              pbVar9 = (byte *)0x0;
              if (*puVar19 != 0) {
                FUN_007a23a0(0x2b0,uVar6 == *puVar19);
                pbVar9 = extraout_ECX_13;
              }
              puVar19 = puVar19 + 1;
            } while (puVar19 != DAT_00c812a4);
          }
        }
      }
      else {
        if (param_1 != '\0') {
          return 1;
        }
        iVar4 = *(short *)(uVar6 + 0x137e) + -1;
        sVar11 = 0;
        if (0 < iVar4) {
          sVar11 = (short)iVar4;
        }
        *(short *)(uVar6 + 0x137e) = sVar11;
        pbVar9 = (byte *)(*(int *)(*(int *)(uVar6 + 0x16c8) + 0x144) * 9 - 8);
        if ((int)sVar11 < (int)pbVar9) {
          do {
            FUN_0078f840(0x51,0,0,1);
            pbVar9 = (byte *)(*(int *)(*(int *)(uVar6 + 0x16c8) + 0x144) * 9 - 8);
          } while ((int)*(short *)(uVar6 + 0x137e) < (int)pbVar9);
        }
        puVar19 = DAT_00c812a0;
        if (DAT_00c812a0 != DAT_00c812a4) {
          do {
            pbVar9 = (byte *)0x0;
            if (*puVar19 != 0) {
              FUN_007a23a0(0x51,uVar6 == *puVar19);
              pbVar9 = extraout_ECX_11;
            }
            puVar19 = puVar19 + 1;
          } while (puVar19 != DAT_00c812a4);
        }
      }
    }
  }
  else {
    if (param_1 != '\0') {
      return 1;
    }
    FUN_0078f840(0xb,0,0,1);
    pbVar9 = extraout_ECX;
    pbVar13 = local_84;
    puVar19 = DAT_00c812a0;
    if (DAT_00c812a0 != DAT_00c812a4) {
      do {
        pbVar9 = (byte *)0x0;
        if (*puVar19 != 0) {
          FUN_007a23a0(0xb,uVar6 == *puVar19);
          pbVar9 = extraout_ECX_00;
        }
        puVar19 = puVar19 + 1;
        pbVar13 = local_84;
      } while (puVar19 != DAT_00c812a4);
    }
  }
LAB_007a1335:
  puVar19 = DAT_00c812a0;
  if (DAT_00c812a0 != DAT_00c812a4) {
    do {
      pbVar9 = (byte *)*puVar19;
      if (pbVar9 != (byte *)0x0) {
        pbVar9[0x3fc] = 0;
        pbVar9[0x3fd] = 0;
        pbVar9[0x3fe] = 0;
        pbVar9[0x3ff] = 0;
        pbVar9[0x410] = 1;
        pbVar9[0x188] = 4;
        pbVar9[0x189] = 0;
        pbVar9[0x18a] = 0;
        pbVar9[0x18b] = 0;
      }
      puVar19 = puVar19 + 1;
    } while (puVar19 != DAT_00c812a4);
  }
  puVar19 = DAT_00c812a0;
  uVar6 = *DAT_00c812a0;
  if ((*(char *)(uVar6 + 0x173) != '\0') && (*(int *)(uVar6 + 0x3bc) == 0)) {
    local_7c = (byte *)(DAT_00c71678 + 0x1baa8);
    cVar3 = FUN_009bf990();
    pbVar9 = extraout_ECX_01;
    if ((cVar3 != '\0') &&
       (((uVar16 = FUN_009bfa00(), pbVar9 = extraout_ECX_02, 1 < uVar16 &&
         (*(char *)(uVar6 + 0x20a9) == '\0')) && (puVar19 != DAT_00c812a4)))) {
      do {
        pbVar9 = (byte *)0x0;
        if (*puVar19 != 0) {
          FUN_007d96f0();
          pbVar9 = extraout_ECX_03;
        }
        puVar19 = puVar19 + 1;
      } while (puVar19 != DAT_00c812a4);
    }
  }
  uVar6 = *DAT_00c812a0;
  if (*(char *)(uVar6 + 0x173) == '\0') {
    if (((local_80 == (byte *)0x3) && (*(int *)(uVar6 + 0x13c0) != 0xc)) &&
       ((cVar3 = FUN_007706e0(0x26b,0), pbVar9 = extraout_ECX_28, cVar3 != '\0' &&
        (cVar3 = FUN_009305f0(0x1db), pbVar9 = extraout_ECX_29, cVar3 != '\0')))) {
      if ((0x76c < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                        0xfffffffcU)) &&
         (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x76c), iVar4 != 0)) {
        local_74[2] = *(undefined4 *)(iVar4 + 0x78);
        local_74[1] = 0;
        local_68 = 0;
        local_74[0] = iVar4;
        FUN_009303f0(local_74,0xffffffff);
      }
      *(undefined4 *)(*DAT_00c812a0 + 0x1340) = 0;
      *(undefined4 *)(*DAT_00c812a0 + 0x1344) = 0;
      *(undefined4 *)(*DAT_00c812a0 + 0x13c0) = 0xc;
      *(uint *)(pbVar13 + 0x1574) = *(uint *)(pbVar13 + 0x1574) | 0xffff;
      FUN_007bebb0();
      FUN_00763570();
      FUN_007caad0();
      pbVar9 = extraout_ECX_30;
    }
    FUN_007cf610(local_80,pbVar9);
    puVar19 = DAT_00c812a4;
    puVar15 = DAT_00c812a0;
    if (DAT_00c812a0 == DAT_00c812a4) {
      return 1;
    }
    do {
      piVar8 = (int *)*puVar15;
      if (piVar8 != (int *)0x0) {
        iVar4 = piVar8[0x5dd];
        if ((int)(iVar4 - piVar8[0x5dc] & 0xfffffff0U) < 0xd41) {
          FUN_00a112c0(0x10,"Collectible ID out of bounds!\n");
          iVar4 = piVar8[0x5dd];
        }
        uVar6 = (iVar4 - piVar8[0x5dc] >> 4) - 1;
        uVar16 = 0xd4;
        if (uVar6 < 0xd4) {
          uVar16 = uVar6;
        }
        puVar19 = (uint *)(uVar16 * 0x10 + piVar8[0x5dc]);
        uVar6 = *puVar19;
        if (uVar6 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar6 = *puVar19;
          if (uVar6 == 0) {
            pcVar2 = (code *)swi(3);
            uVar7 = (*pcVar2)();
            return uVar7;
          }
        }
        uVar6 = uVar6 >> ((byte)puVar19[1] & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)puVar19[2] & 0x1f) ^ uVar6;
        *puVar19 = uVar6 >> ((byte)puVar19[3] & 0x1f) ^ uVar6;
        iVar4 = piVar8[0x5e0];
        if ((int)(iVar4 - piVar8[0x5df] & 0xfffffff0U) < 0x1c1) {
          FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
          iVar4 = piVar8[0x5e0];
        }
        uVar6 = (iVar4 - piVar8[0x5df] >> 4) - 1;
        if (0x1c < uVar6) {
          uVar6 = 0x1c;
        }
        puVar19 = (uint *)(uVar6 * 0x10 + piVar8[0x5df]);
        uVar6 = *puVar19;
        if (uVar6 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar6 = *puVar19;
          if (uVar6 == 0) {
            pcVar2 = (code *)swi(3);
            uVar7 = (*pcVar2)();
            return uVar7;
          }
        }
        uVar6 = uVar6 >> ((byte)puVar19[1] & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)puVar19[2] & 0x1f) ^ uVar6;
        *puVar19 = uVar6 >> ((byte)puVar19[3] & 0x1f) ^ uVar6;
        FUN_007cbcd0();
        FUN_007cba30();
        (**(code **)(*piVar8 + 0x60))();
        puVar19 = DAT_00c812a4;
      }
      puVar15 = puVar15 + 1;
    } while (puVar15 != puVar19);
    return 1;
  }
  iVar4 = *(int *)(uVar6 + 0x3bc);
  if (((iVar4 == 0) || (*(int *)(uVar6 + 0x2c) != 0)) || (*(int *)(iVar4 + 0x28) != 1)) {
    FUN_009bc120(pbVar13);
    pbVar13[0x171] = 0;
    return 1;
  }
  local_7c = (byte *)(uVar6 + 0x1508);
  cVar3 = FUN_009305f0(0x29b);
  if (cVar3 != '\0') {
    iVar17 = *(int *)(DAT_00c7169c + 0x2a404);
    if ((0xa6c < (int)(*(int *)(DAT_00c7169c + 0x2a408) - iVar17 & 0xfffffffcU)) &&
       (iVar1 = *(int *)(iVar17 + 0xa6c), iVar1 != 0)) {
      local_74[2] = *(undefined4 *)(iVar1 + 0x78);
      local_74[1] = 0;
      local_68 = 0;
      local_74[0] = iVar1;
      FUN_009303f0(local_74,0xffffffff);
      iVar17 = extraout_ECX_05;
    }
    FUN_009ba000(*DAT_00c812a0,iVar17);
    FUN_0078f840(0x29b,0,0,1);
    iVar17 = 5;
    do {
      local_7c = *(byte **)(*DAT_00c812a0 + 0x33c);
      local_78 = *(undefined4 *)(*DAT_00c812a0 + 0x340);
      *(int *)(iVar4 + 0x1370) = *(int *)(iVar4 + 0x1370) + 1;
      FUN_00638e30(&DAT_00c7b640);
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
    iVar4 = *(int *)(*DAT_00c812a0 + 0x13c0);
    if ((iVar4 != 0x10) && (iVar4 != 0x23)) {
      if (((iVar4 != 10) && (iVar4 != 0x1f)) && (iVar4 != 0x27)) {
        local_84 = (byte *)0x1e;
        FUN_00956780();
        FUN_0092dc30(local_84,0x3f800000,2,0,0x3f800000,0);
        uVar7 = FUN_006eef60();
        FUN_006fe410(1000,2,*DAT_00c812a0 + 0x33c,&DAT_00c7b640,0,3,uVar7,0);
        uVar7 = FUN_00407170();
        local_7c = (byte *)0x7;
        FUN_006b31b0(&local_7c,pbVar13,uVar7,&DAT_00c7b640,0x3f800000);
        return 1;
      }
      local_84 = (byte *)0x50;
      FUN_00956780();
      FUN_0092dc30(local_84,0x3f800000,2,0,0x3f800000,0);
      uVar7 = FUN_006eef60();
      FUN_006fe410(1000,0xf,*DAT_00c812a0 + 0x33c,&DAT_00c7b640,0,0,uVar7,0);
      return 1;
    }
    local_84 = (byte *)0x1b;
    FUN_00956780();
    FUN_0092dc30(local_84,0x3f800000,2,0,0x3f800000,0);
    local_44 = 0;
    local_64 = 0x3f800000;
    uStack_60 = 0x3f800000;
    uStack_5c = 0x3f800000;
    uStack_58 = 0x3f800000;
    local_40 = 0;
    local_3c = 0;
    local_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    local_7c = (byte *)0xf;
    FUN_006b31b0(&local_7c,pbVar13,&local_64,&DAT_00c7b640,0x3f800000);
    return 1;
  }
  iVar4 = *(int *)(uVar6 + 0x13c0);
  if ((iVar4 == 0x10) || (iVar4 == 0x23)) {
    local_84 = (byte *)0x1b;
    FUN_00956780();
    FUN_0092dc30(local_84,0x3fa00000,2,0,0x3f800000,0);
    uVar7 = FUN_00407170();
    local_80 = (byte *)0xf;
    ppbVar10 = &local_80;
  }
  else {
    uVar7 = extraout_ECX_04;
    if (((iVar4 == 10) || (iVar4 == 0x1f)) || (iVar4 == 0x27)) goto LAB_007a1f38;
    local_84 = (byte *)0x1e;
    FUN_00956780();
    FUN_0092dc30(local_84,0x3f800000,2,0,0x3f800000,0);
    uVar7 = FUN_006eef60();
    FUN_006fe410(1000,2,pbVar13 + 0x33c,&DAT_00c7b640,0,2,uVar7,0);
    uVar7 = FUN_00407170();
    local_7c = (byte *)0x7;
    ppbVar10 = &local_7c;
  }
  FUN_006b31b0(ppbVar10,pbVar13,uVar7,&DAT_00c7b640,0x3f800000);
  uVar7 = extraout_ECX_27;
LAB_007a1f38:
  FUN_009ba000(*DAT_00c812a0,uVar7);
  return 1;
LAB_007a15d3:
  if (uVar6 == 0) goto LAB_007a12d4;
  if (param_1 != '\0') {
    return 1;
  }
  cVar3 = FUN_00930680(0x71);
  if (cVar3 == '\0') {
    pbVar9 = (byte *)0x0;
    piVar8 = (int *)(uVar6 + 0x17a0);
LAB_007a1630:
    if ((piVar8[1] != 1) || (*piVar8 != 0x59)) goto LAB_007a163b;
    if (pbVar9 < (byte *)0x3) {
      puVar14 = (undefined4 *)(uVar6 + (int)(pbVar9 + 0x2f5) * 8);
      puVar18 = (undefined4 *)(uVar6 + (int)(pbVar9 + 0x2f4) * 8);
      for (uVar16 = (3 - (int)pbVar9) * 2 & 0x3ffffffe; pbVar9 = (byte *)0x0, uVar16 != 0;
          uVar16 = uVar16 - 1) {
        *puVar18 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar18 = puVar18 + 1;
      }
    }
    *(undefined4 *)(uVar6 + 0x17b8) = 0;
    *(undefined4 *)(uVar6 + 0x17bc) = 1;
    goto LAB_007a1683;
  }
  pbVar9 = extraout_ECX_06;
  puVar19 = DAT_00c812a0;
  if (DAT_00c812a0 != DAT_00c812a4) {
    do {
      pbVar9 = (byte *)0x0;
      if (*puVar19 != 0) {
        FUN_00930550(0x71,1);
        pbVar9 = extraout_ECX_07;
      }
      puVar19 = puVar19 + 1;
    } while (puVar19 != DAT_00c812a4);
  }
LAB_007a1683:
  pbVar13 = local_84;
  puVar19 = DAT_00c812a0;
  if (DAT_00c812a0 != DAT_00c812a4) {
    do {
      uVar6 = *puVar19;
      if (uVar6 != 0) {
        if (-1 < *(int *)(uVar6 + 0x161c)) {
          FUN_007a2220();
        }
        *(undefined4 *)(uVar6 + 0x134c) = 0;
        *(undefined4 *)(uVar6 + 0x1350) = 0;
        *(undefined4 *)(uVar6 + 0x1348) = 0;
        *(undefined4 *)(uVar6 + 0x1d8c) = 0;
        *(undefined4 *)(uVar6 + 0x1d88) = 0;
        *(undefined4 *)(uVar6 + 0x1da4) = 0;
        if (*(int *)(uVar6 + 0x1340) < 1) {
          iVar4 = FUN_007cafe0();
          if (iVar4 == 4) {
            *(undefined4 *)(uVar6 + 0x1344) = 0;
            FUN_007ca840(1);
          }
          else {
            iVar4 = FUN_007cafe0();
            if (iVar4 == 3) {
              *(undefined4 *)(uVar6 + 0x1344) = 2;
              *(undefined4 *)(uVar6 + 0x1340) = 2;
            }
            else if (*(int *)(uVar6 + 0x13c0) == 0x12) {
              *(undefined4 *)(uVar6 + 0x1340) = 2;
              *(undefined4 *)(uVar6 + 0x1344) = 1;
            }
            else {
              *(undefined4 *)(uVar6 + 0x1344) = 0;
              *(undefined4 *)(uVar6 + 0x134c) = 1;
            }
          }
        }
        else {
          *(undefined4 *)(uVar6 + 0x1344) = 1;
          iVar4 = FUN_007cafe0();
          if (iVar4 == 3) {
            *(undefined4 *)(uVar6 + 0x1344) = 2;
          }
        }
        iVar4 = *(int *)(uVar6 + 0x1d9c);
        *(undefined1 *)(uVar6 + 0x171) = 1;
        *(undefined4 *)(uVar6 + 0x13bc) = 0x5a;
        if (iVar4 != 0) {
          uVar7 = *(undefined4 *)(iVar4 + 0x340);
          *(undefined4 *)(uVar6 + 0x33c) = *(undefined4 *)(iVar4 + 0x33c);
          *(undefined4 *)(uVar6 + 0x340) = uVar7;
        }
        FUN_007c9ea0();
        pbVar9 = extraout_ECX_08;
        if (((*(int *)(DAT_00c71678 + 0x26614) < 2) && (*(char *)(uVar6 + 0x173) == '\0')) &&
           (iVar4 = *(int *)(uVar6 + 0x194c), 0 < iVar4)) {
          iVar17 = *(int *)(uVar6 + 0x1344);
          if (*(int *)(uVar6 + 0x1340) < *(int *)(uVar6 + 0x1344)) {
            iVar17 = *(int *)(uVar6 + 0x1340);
          }
          pbVar9 = (byte *)((iVar17 + 1) / 2 + (*(int *)(uVar6 + 0x134c) + 1) / 2 +
                           *(int *)(uVar6 + 0x1d88));
          local_7c = pbVar9;
          if ((int)pbVar9 < iVar4) {
            FUN_007ca2d0(iVar4 - (int)pbVar9);
            *(byte **)(uVar6 + 0x194c) = local_7c;
            pbVar9 = extraout_ECX_09;
          }
        }
      }
      puVar19 = puVar19 + 1;
      pbVar13 = local_84;
    } while (puVar19 != DAT_00c812a4);
  }
  goto LAB_007a1335;
LAB_007a163b:
  pbVar9 = pbVar9 + 1;
  piVar8 = piVar8 + 2;
  if ((byte *)0x3 < pbVar9) goto LAB_007a1683;
  goto LAB_007a1630;
}

