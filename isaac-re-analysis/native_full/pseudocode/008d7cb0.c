/* Static decompiler output; not original source. Address 0x008d7cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_008d7cb0(int *param_1,uint param_2,undefined4 param_3,float param_4)

{
  uint *puVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  undefined4 ******ppppppuVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  float fVar16;
  undefined1 local_124 [8];
  undefined1 local_11c [8];
  int local_114;
  int local_110;
  int *local_10c;
  float local_108;
  uint local_104;
  uint local_100;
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
  undefined4 *****local_84 [4];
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
  puStack_18 = &LAB_00b05fbc;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_10c = param_1;
  local_24 = uVar4;
  local_114 = FUN_00417870(*(undefined4 *)(DAT_00c71678 + 0x24a20));
  uVar14 = 0;
  fVar16 = 0.0;
  local_108 = 0.0;
  local_100 = 0;
  local_104 = 0;
  iVar6 = DAT_00c7169c;
  if (*(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2 != 0) {
    do {
      if (((-1 < (int)local_104) &&
          ((int)local_104 < *(int *)(iVar6 + 0x2a44c) - *(int *)(iVar6 + 0x2a448) >> 2)) &&
         (puVar1 = *(uint **)(*(int *)(iVar6 + 0x2a448) + local_104 * 4), uVar14 = local_100,
         puVar1 != (uint *)0x0)) {
        if (puVar1[2] == 0 && puVar1[3] == 0) {
          if (*puVar1 == 0xf) {
            if (*local_10c == 0) {
              if ((local_10c[1] == 0x23) || (local_10c[1] == 0x106)) {
LAB_008d7fb3:
                if (param_2 <= local_100) {
                  puVar7 = (undefined1 *)FUN_00840510();
                  local_a4 = 0;
                  local_a0 = 0xf;
                  local_b4[0] = 0;
                  if (puVar7 != local_3f) {
                    FUN_0040ccd0(puVar7,(int)local_3f - (int)puVar7);
                    iVar6 = DAT_00c7169c;
                  }
                  local_14 = 0;
                  if (*puVar1 < 0x10) {
                    iVar8 = *(int *)(local_114 + 0x17dc + *puVar1 * 4);
                  }
                  else {
                    iVar8 = 0;
                  }
                  if (iVar8 < 0) {
                    iVar8 = FUN_00840510();
                    *(undefined1 *)(iVar8 + -1) = 0x2d;
                    puVar7 = (undefined1 *)(iVar8 + -1);
                  }
                  else {
                    puVar7 = (undefined1 *)FUN_00840510();
                  }
                  local_8c = 0;
                  local_88 = 0xf;
                  local_9c[0] = 0;
                  if (puVar7 != local_27) {
                    FUN_0040ccd0(puVar7,(int)local_27 - (int)puVar7);
                    iVar6 = DAT_00c7169c;
                  }
                  puVar15 = puVar1 + 4;
                  local_14._0_1_ = 1;
                  if (0xf < puVar1[9]) {
                    puVar15 = (uint *)*puVar15;
                  }
                  pcVar9 = (char *)FUN_009586f0(iVar6 + 0x4a920,puVar15);
                  local_5c = 0;
                  local_58 = 0xf;
                  local_6c = 0;
                  pcVar12 = pcVar9;
                  do {
                    cVar3 = *pcVar12;
                    pcVar12 = pcVar12 + 1;
                  } while (cVar3 != '\0');
                  FUN_0040ccd0(pcVar9,(int)pcVar12 - (int)(pcVar9 + 1));
                  local_14._0_1_ = 2;
                  piVar10 = (int *)FUN_004997f0(&DAT_00b6db20,2);
                  local_fc = *piVar10;
                  iStack_f8 = piVar10[1];
                  iStack_f4 = piVar10[2];
                  iStack_f0 = piVar10[3];
                  local_ec = *(undefined8 *)(piVar10 + 4);
                  piVar10[4] = 0;
                  piVar10[5] = 0xf;
                  *(undefined1 *)piVar10 = 0;
                  local_14._0_1_ = 3;
                  FUN_00431070(local_114,&local_fc,local_9c);
                  local_14._0_1_ = 4;
                  piVar10 = (int *)FUN_004997f0(&DAT_00b6db28,1);
                  local_e4 = *piVar10;
                  iStack_e0 = piVar10[1];
                  iStack_dc = piVar10[2];
                  iStack_d8 = piVar10[3];
                  local_d4 = *(undefined8 *)(piVar10 + 4);
                  piVar10[4] = 0;
                  piVar10[5] = 0xf;
                  *(undefined1 *)piVar10 = 0;
                  local_14._0_1_ = 5;
                  FUN_00431070(local_114,&local_e4,local_b4);
                  local_14._0_1_ = 7;
                  uVar2 = (undefined1)local_14;
                  local_14._0_1_ = 7;
                  if (0xf < local_d4._4_4_) {
                    uVar14 = local_d4._4_4_ + 1;
                    iVar6 = local_e4;
                    if (0xfff < uVar14) {
                      iVar6 = *(int *)(local_e4 + -4);
                      uVar14 = local_d4._4_4_ + 0x24;
                      if (0x1f < (local_e4 - iVar6) - 4U) goto LAB_008d83f3;
                    }
                    FUN_00aef15c(iVar6,uVar14);
                  }
                  local_14._0_1_ = 8;
                  if (0xf < local_b8) {
                    uVar13 = local_b8 + 1;
                    uVar14 = local_cc;
                    if (0xfff < uVar13) {
                      uVar14 = *(uint *)(local_cc - 4);
                      uVar13 = local_b8 + 0x24;
                      uVar2 = (undefined1)local_14;
                      if (0x1f < (local_cc - uVar14) - 4) goto LAB_008d83f3;
                    }
                    FUN_00aef15c(uVar14,uVar13);
                  }
                  local_bc = 0;
                  local_b8 = 0xf;
                  local_cc = local_cc & 0xffffff00;
                  local_14._0_1_ = 9;
                  if (0xf < local_ec._4_4_) {
                    uVar14 = local_ec._4_4_ + 1;
                    iVar6 = local_fc;
                    if (0xfff < uVar14) {
                      iVar6 = *(int *)(local_fc + -4);
                      uVar14 = local_ec._4_4_ + 0x24;
                      uVar2 = (undefined1)local_14;
                      if (0x1f < (local_fc - iVar6) - 4U) goto LAB_008d83f3;
                    }
                    FUN_00aef15c(iVar6,uVar14);
                  }
                  local_14._0_1_ = 10;
                  if (0xf < local_58) {
                    uVar13 = local_58 + 1;
                    uVar14 = local_6c;
                    if (0xfff < uVar13) {
                      uVar14 = *(uint *)(local_6c - 4);
                      uVar13 = local_58 + 0x24;
                      uVar2 = (undefined1)local_14;
                      if (0x1f < (local_6c - uVar14) - 4) goto LAB_008d83f3;
                    }
                    FUN_00aef15c(uVar14,uVar13);
                  }
                  local_5c = 0;
                  local_58 = 0xf;
                  local_6c = local_6c & 0xffffff00;
                  local_14._0_1_ = 0xb;
                  if (0xf < local_88) {
                    uVar14 = local_88 + 1;
                    iVar6 = local_9c[0];
                    if (0xfff < uVar14) {
                      iVar6 = *(int *)(local_9c[0] + -4);
                      uVar14 = local_88 + 0x24;
                      uVar2 = (undefined1)local_14;
                      if (0x1f < (local_9c[0] - iVar6) - 4U) goto LAB_008d83f3;
                    }
                    FUN_00aef15c(iVar6,uVar14);
                  }
                  local_14._0_1_ = 0xc;
                  if (0xf < local_a0) {
                    uVar14 = local_a0 + 1;
                    iVar6 = local_b4[0];
                    if (0xfff < uVar14) {
                      iVar6 = *(int *)(local_b4[0] + -4);
                      uVar14 = local_a0 + 0x24;
                      uVar2 = (undefined1)local_14;
                      if (0x1f < (local_b4[0] - iVar6) - 4U) goto LAB_008d83f3;
                    }
                    FUN_00aef15c(iVar6,uVar14);
                  }
                  iVar6 = local_110;
                  ppppppuVar11 = local_84;
                  if (0xf < local_70) {
                    ppppppuVar11 = (undefined4 ******)local_84[0];
                  }
                  iVar8 = FUN_009f0140(local_11c,ppppppuVar11,0x78);
                  local_14._0_1_ = 0xff;
                  local_14._1_3_ = 0xffffff;
                  local_108 = local_108 + (float)*(int *)(iVar6 + 0xc) + *(float *)(iVar8 + 4);
                  if (0xf < local_70) {
                    uVar14 = local_70 + 1;
                    ppppppuVar11 = (undefined4 ******)local_84[0];
                    if (0xfff < uVar14) {
                      ppppppuVar11 = (undefined4 ******)local_84[0][-1];
                      uVar14 = local_70 + 0x24;
                      uVar2 = (undefined1)local_14;
                      if (0x1f < (uint)((int)local_84[0] + (-4 - (int)ppppppuVar11))) {
LAB_008d83f3:
                        local_14._0_1_ = uVar2;
                    /* WARNING: Subroutine does not return */
                        _invalid_parameter_noinfo_noreturn();
                      }
                    }
                    FUN_00aef15c(ppppppuVar11,uVar14);
                  }
                  local_74 = 0;
                  local_70 = 0xf;
                  local_84[0] = (undefined4 *****)((uint)local_84[0] & 0xffffff00);
                  iVar6 = DAT_00c7169c;
                  fVar16 = local_108;
                }
                if (param_4 <= fVar16) {
                  ExceptionList = local_1c;
                  return local_100;
                }
                local_100 = local_100 + 1;
                uVar14 = local_100;
              }
            }
            else if ((*local_10c == 1) && (local_10c[1] == 0x30)) goto LAB_008d7fb3;
          }
        }
        else {
          cVar3 = FUN_0072fe80(puVar1[2],puVar1[3],uVar4);
          uVar14 = local_100;
          fVar16 = local_108;
          if (cVar3 != '\0') goto LAB_008d7fb3;
        }
      }
      local_104 = local_104 + 1;
    } while (local_104 < (uint)(*(int *)(iVar6 + 0x2a44c) - *(int *)(iVar6 + 0x2a448) >> 2));
  }
  local_104 = 0;
  iVar6 = local_10c[8];
  iVar8 = local_10c[9] - iVar6 >> 0x1f;
  if ((local_10c[9] - iVar6) / 0x68 + iVar8 != iVar8) {
    local_100 = 0;
    do {
      if (param_2 <= uVar14) {
        puVar5 = (undefined4 *)(local_100 + iVar6);
        if (0xf < (uint)puVar5[5]) {
          puVar5 = (undefined4 *)*puVar5;
        }
        iVar6 = FUN_009f0140(local_11c,puVar5,0x78);
        fVar16 = (float)*(int *)(local_110 + 0xc) + *(float *)(iVar6 + 4) + local_108;
        local_108 = fVar16;
      }
      if (param_4 <= fVar16) {
        ExceptionList = local_1c;
        return uVar14;
      }
      local_100 = local_100 + 0x68;
      local_104 = local_104 + 1;
      uVar14 = uVar14 + 1;
      iVar6 = local_10c[8];
    } while (local_104 < (uint)((local_10c[9] - iVar6) / 0x68));
  }
  uVar4 = 0;
  local_100 = local_10c[0xb];
  iVar6 = (int)(local_10c[0xc] - local_100) >> 0x1f;
  if ((int)(local_10c[0xc] - local_100) / 0x68 + iVar6 != iVar6) {
    local_104 = 0;
    do {
      cVar3 = FUN_0084e5b0(uVar4,local_114,local_10c[1]);
      if (cVar3 != '\0') {
        if (param_2 <= uVar14) {
          puVar5 = (undefined4 *)(local_100 + local_104);
          if (0xf < (uint)puVar5[5]) {
            puVar5 = (undefined4 *)*puVar5;
          }
          iVar6 = FUN_009f0140(local_124,puVar5,0x78);
          local_108 = (float)*(int *)(local_110 + 0xc) + *(float *)(iVar6 + 4) + local_108;
        }
        if (param_4 <= local_108) {
          ExceptionList = local_1c;
          return uVar14;
        }
        uVar14 = uVar14 + 1;
      }
      uVar4 = uVar4 + 1;
      local_104 = local_104 + 0x68;
      local_100 = local_10c[0xb];
    } while (uVar4 < (uint)((int)(local_10c[0xc] - local_100) / 0x68));
  }
  ExceptionList = local_1c;
  return uVar14;
}

