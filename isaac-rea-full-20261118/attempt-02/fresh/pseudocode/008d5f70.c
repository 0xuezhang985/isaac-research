/* Static decompiler output; not original source. Address 0x008d5f70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008d5f70(int *param_1,float *param_2,undefined4 param_3,uint param_4,uint param_5)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *******pppppppuVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint *puVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  undefined1 local_170 [20];
  undefined1 local_15c [8];
  undefined1 local_154 [20];
  uint local_140;
  uint local_13c;
  undefined1 local_138 [4];
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  uint local_114;
  int local_110;
  float local_10c;
  uint *local_108;
  uint local_104;
  int *local_100;
  int local_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  undefined8 local_ec;
  int local_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined8 local_d4;
  uint local_cc;
  undefined4 local_bc;
  uint local_b8;
  int local_b4 [4];
  undefined4 local_a4;
  uint local_a0;
  int local_9c [4];
  undefined4 local_8c;
  uint local_88;
  undefined4 ******local_84 [4];
  undefined4 local_74;
  uint local_70;
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined1 local_3f [24];
  undefined1 local_27 [3];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00b05edc;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_100 = param_1;
  local_24 = uVar3;
  local_12c = (float)FUN_00417870(*(undefined4 *)(DAT_00c71678 + 0x24a20));
  FUN_00a0f550(0xff362f2d);
  FUN_00a0f550(0xff1199b1);
  local_120 = *param_2;
  local_11c = param_2[1];
  uVar15 = 0;
  local_114 = 0;
  local_118 = local_120;
  local_10c = local_11c;
  if ((char)local_100[0x11] == '\0') {
    local_104 = 0;
    piVar7 = local_100;
    iVar13 = DAT_00c7169c;
    if (*(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2 != 0) {
      do {
        if (((-1 < (int)local_104) &&
            ((int)local_104 < *(int *)(iVar13 + 0x2a44c) - *(int *)(iVar13 + 0x2a448) >> 2)) &&
           (local_108 = *(uint **)(*(int *)(iVar13 + 0x2a448) + local_104 * 4),
           local_108 != (uint *)0x0)) {
          local_140 = local_108[2];
          local_13c = local_108[3];
          if (local_108[2] == 0 && local_108[3] == 0) {
            if (*local_108 == 0xf) {
              if (*piVar7 == 0) {
                if ((piVar7[1] == 0x23) || (piVar7[1] == 0x106)) {
LAB_008d6169:
                  if (param_4 <= uVar15) {
                    if (*local_108 < 0x10) {
                      iVar5 = *(int *)((int)local_12c + 0x17dc + *local_108 * 4);
                    }
                    else {
                      iVar5 = 0;
                    }
                    iVar16 = 3;
                    if (iVar5 < 3) {
                      iVar16 = iVar5;
                    }
                    puVar4 = (undefined1 *)FUN_00840510();
                    local_a4 = 0;
                    local_a0 = 0xf;
                    local_b4[0] = 0;
                    if (puVar4 != local_3f) {
                      FUN_0040ccd0(puVar4,(int)local_3f - (int)puVar4);
                      iVar13 = DAT_00c7169c;
                    }
                    local_14 = 0;
                    if (iVar16 < 0) {
                      iVar5 = FUN_00840510();
                      *(undefined1 *)(iVar5 + -1) = 0x2d;
                      puVar4 = (undefined1 *)(iVar5 + -1);
                    }
                    else {
                      puVar4 = (undefined1 *)FUN_00840510();
                    }
                    local_8c = 0;
                    local_88 = 0xf;
                    local_9c[0] = 0;
                    if (puVar4 != local_27) {
                      FUN_0040ccd0(puVar4,(int)local_27 - (int)puVar4);
                      iVar13 = DAT_00c7169c;
                    }
                    puVar11 = local_108 + 4;
                    local_14._0_1_ = 1;
                    if (0xf < local_108[9]) {
                      puVar11 = (uint *)*puVar11;
                    }
                    pcVar6 = (char *)FUN_009586f0(iVar13 + 0x4a920,puVar11);
                    local_5c = 0;
                    local_58 = 0xf;
                    local_6c = 0;
                    pcVar12 = pcVar6;
                    do {
                      cVar2 = *pcVar12;
                      pcVar12 = pcVar12 + 1;
                    } while (cVar2 != '\0');
                    FUN_0040ccd0(pcVar6,(int)pcVar12 - (int)(pcVar6 + 1));
                    local_14._0_1_ = 2;
                    piVar7 = (int *)FUN_004997f0(&DAT_00b6db20,2);
                    local_fc = *piVar7;
                    iStack_f8 = piVar7[1];
                    iStack_f4 = piVar7[2];
                    iStack_f0 = piVar7[3];
                    local_ec = *(undefined8 *)(piVar7 + 4);
                    piVar7[4] = 0;
                    piVar7[5] = 0xf;
                    *(undefined1 *)piVar7 = 0;
                    local_14._0_1_ = 3;
                    FUN_00431070(local_12c,&local_fc,local_9c);
                    local_14._0_1_ = 4;
                    piVar7 = (int *)FUN_004997f0(&DAT_00b6db28,1);
                    local_e4 = *piVar7;
                    iStack_e0 = piVar7[1];
                    iStack_dc = piVar7[2];
                    iStack_d8 = piVar7[3];
                    local_d4 = *(undefined8 *)(piVar7 + 4);
                    piVar7[4] = 0;
                    piVar7[5] = 0xf;
                    *(undefined1 *)piVar7 = 0;
                    local_14._0_1_ = 5;
                    FUN_00431070(local_12c,&local_e4,local_b4);
                    local_14._0_1_ = 7;
                    uVar1 = (undefined1)local_14;
                    local_14._0_1_ = 7;
                    if (0xf < local_d4._4_4_) {
                      uVar15 = local_d4._4_4_ + 1;
                      iVar13 = local_e4;
                      if (0xfff < uVar15) {
                        iVar13 = *(int *)(local_e4 + -4);
                        uVar15 = local_d4._4_4_ + 0x24;
                        if (0x1f < (local_e4 - iVar13) - 4U) goto LAB_008d69bd;
                      }
                      FUN_00aef15c(iVar13,uVar15);
                    }
                    local_14._0_1_ = 8;
                    if (0xf < local_b8) {
                      uVar14 = local_b8 + 1;
                      uVar15 = local_cc;
                      if (0xfff < uVar14) {
                        uVar15 = *(uint *)(local_cc - 4);
                        uVar14 = local_b8 + 0x24;
                        uVar1 = (undefined1)local_14;
                        if (0x1f < (local_cc - uVar15) - 4) goto LAB_008d69bd;
                      }
                      FUN_00aef15c(uVar15,uVar14);
                    }
                    local_bc = 0;
                    local_b8 = 0xf;
                    local_cc = local_cc & 0xffffff00;
                    local_14._0_1_ = 9;
                    if (0xf < local_ec._4_4_) {
                      uVar15 = local_ec._4_4_ + 1;
                      iVar13 = local_fc;
                      if (0xfff < uVar15) {
                        iVar13 = *(int *)(local_fc + -4);
                        uVar15 = local_ec._4_4_ + 0x24;
                        uVar1 = (undefined1)local_14;
                        if (0x1f < (local_fc - iVar13) - 4U) goto LAB_008d69bd;
                      }
                      FUN_00aef15c(iVar13,uVar15);
                    }
                    local_14._0_1_ = 10;
                    if (0xf < local_58) {
                      uVar14 = local_58 + 1;
                      uVar15 = local_6c;
                      if (0xfff < uVar14) {
                        uVar15 = *(uint *)(local_6c - 4);
                        uVar14 = local_58 + 0x24;
                        uVar1 = (undefined1)local_14;
                        if (0x1f < (local_6c - uVar15) - 4) goto LAB_008d69bd;
                      }
                      FUN_00aef15c(uVar15,uVar14);
                    }
                    local_5c = 0;
                    local_58 = 0xf;
                    local_6c = local_6c & 0xffffff00;
                    local_14._0_1_ = 0xb;
                    if (0xf < local_88) {
                      uVar15 = local_88 + 1;
                      iVar13 = local_9c[0];
                      if (0xfff < uVar15) {
                        iVar13 = *(int *)(local_9c[0] + -4);
                        uVar15 = local_88 + 0x24;
                        uVar1 = (undefined1)local_14;
                        if (0x1f < (local_9c[0] - iVar13) - 4U) goto LAB_008d69bd;
                      }
                      FUN_00aef15c(iVar13,uVar15);
                    }
                    local_14._0_1_ = 0xc;
                    if (0xf < local_a0) {
                      uVar15 = local_a0 + 1;
                      iVar13 = local_b4[0];
                      if (0xfff < uVar15) {
                        iVar13 = *(int *)(local_b4[0] + -4);
                        uVar15 = local_a0 + 0x24;
                        uVar1 = (undefined1)local_14;
                        if (0x1f < (local_b4[0] - iVar13) - 4U) goto LAB_008d69bd;
                      }
                      FUN_00aef15c(iVar13,uVar15);
                    }
                    iVar13 = local_110;
                    local_128 = local_118 - 10.0;
                    local_124 = local_10c + 0.0;
                    FUN_009efdb0(local_15c,&DAT_00b6db24,&local_128,local_154,0x3f000000,0xffffffff)
                    ;
                    pppppppuVar8 = local_84;
                    if (0xf < local_70) {
                      pppppppuVar8 = (undefined4 *******)local_84[0];
                    }
                    FUN_009efdb0(local_138,pppppppuVar8,&local_120,local_170,0x3f000000,0xffffffff);
                    local_11c = (float)*(int *)(iVar13 + 0xc) + local_134 + local_10c;
                    local_14._0_1_ = 0xff;
                    local_14._1_3_ = 0xffffff;
                    local_10c = local_11c;
                    if (0xf < local_70) {
                      uVar15 = local_70 + 1;
                      pppppppuVar8 = (undefined4 *******)local_84[0];
                      if (0xfff < uVar15) {
                        pppppppuVar8 = (undefined4 *******)local_84[0][-1];
                        uVar15 = local_70 + 0x24;
                        uVar1 = (undefined1)local_14;
                        if (0x1f < (uint)((int)local_84[0] + (-4 - (int)pppppppuVar8))) {
LAB_008d69bd:
                          local_14._0_1_ = uVar1;
                    /* WARNING: Subroutine does not return */
                          _invalid_parameter_noinfo_noreturn();
                        }
                      }
                      FUN_00aef15c(pppppppuVar8,uVar15);
                    }
                    local_74 = 0;
                    local_70 = 0xf;
                    local_84[0] = (undefined4 ******)((uint)local_84[0] & 0xffffff00);
                    uVar15 = local_114;
                    iVar13 = DAT_00c7169c;
                  }
                  uVar15 = uVar15 + 1;
                  piVar7 = local_100;
                  local_114 = uVar15;
                  if (param_5 <= uVar15) {
                    ExceptionList = local_1c;
                    return;
                  }
                }
              }
              else if ((*piVar7 == 1) && (piVar7[1] == 0x30)) goto LAB_008d6169;
            }
          }
          else {
            if (*piVar7 == 0) {
              cVar2 = FUN_0072fe80(local_140,local_13c);
            }
            else {
              if (*piVar7 != 1) goto LAB_008d668e;
              cVar2 = FUN_0072fec0(local_140,local_13c,uVar3);
            }
            piVar7 = local_100;
            if (cVar2 != '\0') goto LAB_008d6169;
          }
        }
LAB_008d668e:
        local_104 = local_104 + 1;
      } while (local_104 < (uint)(*(int *)(iVar13 + 0x2a44c) - *(int *)(iVar13 + 0x2a448) >> 2));
    }
    piVar7 = local_100;
    local_108 = (uint *)0x0;
    local_114 = local_100[8];
    iVar13 = (int)(local_100[9] - local_114) >> 0x1f;
    if ((int)(local_100[9] - local_114) / 0x68 + iVar13 != iVar13) {
      local_100 = (int *)0x0;
      fVar17 = local_10c;
      do {
        if (param_4 <= uVar15) {
          local_128 = local_118 - 10.0;
          local_124 = fVar17 + 0.0;
          FUN_009efdb0(local_15c,&DAT_00b6db24,&local_128,local_154,0x3f000000,0xffffffff);
          puVar9 = (undefined4 *)((int)local_100 + local_114);
          if (0xf < (uint)puVar9[5]) {
            puVar9 = (undefined4 *)*puVar9;
          }
          FUN_009efdb0(local_138,puVar9,&local_120,local_154,0x3f000000,0xffffffff);
          fVar17 = (float)*(int *)(local_110 + 0xc) + local_134 + local_10c;
          local_11c = fVar17;
          local_10c = fVar17;
        }
        uVar15 = uVar15 + 1;
        if (param_5 <= uVar15) {
          ExceptionList = local_1c;
          return;
        }
        local_100 = (int *)((int)local_100 + 0x68);
        local_108 = (uint *)((int)local_108 + 1);
        local_114 = piVar7[8];
      } while (local_108 < (uint)((int)(piVar7[9] - local_114) / 0x68));
    }
    iVar13 = piVar7[0xc] - piVar7[0xb];
    local_100 = (int *)0x0;
    if (iVar13 / 0x68 + (iVar13 >> 0x1f) != iVar13 >> 0x1f) {
      local_108 = (uint *)0x0;
      do {
        uVar10 = FUN_008d8460(piVar7,iVar13);
        cVar2 = FUN_0084e5b0(local_100,local_12c,uVar10);
        if (cVar2 != '\0') {
          if (param_4 <= uVar15) {
            local_128 = local_118 - 10.0;
            local_124 = local_10c + 0.0;
            FUN_009efdb0(local_15c,&DAT_00b6db24,&local_128,local_154,0x3f000000,0xffffffff);
            puVar9 = (undefined4 *)(piVar7[0xb] + (int)local_108);
            if (0xf < (uint)puVar9[5]) {
              puVar9 = (undefined4 *)*puVar9;
            }
            FUN_009efdb0(local_138,puVar9,&local_120,local_154,0x3f000000,param_3);
            local_11c = (float)*(int *)(local_110 + 0xc) + local_134 + local_10c;
            local_10c = local_11c;
          }
          uVar15 = uVar15 + 1;
          if (param_5 <= uVar15) {
            ExceptionList = local_1c;
            return;
          }
        }
        iVar13 = piVar7[0xc] - piVar7[0xb];
        local_100 = (int *)((int)local_100 + 1);
        local_108 = (uint *)((int)local_108 + 0x68);
      } while (local_100 < (uint)(iVar13 / 0x68));
    }
  }
  else {
    local_130 = local_120 - 10.0;
    local_12c = local_11c + 0.0;
    FUN_009efdb0(local_138,&DAT_00b6db24,&local_130,local_154,0x3f000000,0xffffffff);
    FUN_009efdb0(local_138,&DAT_00b6d12c,&local_120,local_154,0x3f000000,0xffffffff);
  }
  ExceptionList = local_1c;
  return;
}

