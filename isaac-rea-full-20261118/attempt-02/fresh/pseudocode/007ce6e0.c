/* Static decompiler output; not original source. Address 0x007ce6e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_007ce6e0(int param_1,char param_2)

{
  short *psVar1;
  byte bVar2;
  byte *pbVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  byte *******pppppppbVar9;
  byte *******pppppppbVar10;
  int iVar11;
  byte *pbVar12;
  int *piVar13;
  int *in_ECX;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  int *local_3c;
  undefined4 local_38;
  byte *******local_34;
  char local_2d;
  byte *******local_2c [4];
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b001ff;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_1 < 0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = uVar6;
  if (param_2 != '\0') {
    if (param_1 == 0x10) {
      if (in_ECX[0x4f0] == 0x11) {
LAB_007cea0f:
        FUN_007cc200(1,1);
        ExceptionList = local_10;
        return;
      }
    }
    else if ((param_1 == 0x11) && (in_ECX[0x4f0] == 0x10)) goto LAB_007cea0f;
  }
  uVar14 = 0;
  local_3c = in_ECX;
  if (((in_ECX[0x4f0] == 0x12) && (local_34 = (byte *******)in_ECX[0x76a], 0 < (int)local_34)) &&
     (param_2 == '\0')) {
    iVar16 = 0;
    iVar11 = iVar16;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
      do {
        iVar7 = FUN_00417870(uVar14);
        iVar16 = iVar11 + 1;
        if (*(int *)(iVar7 + 0x13c0) != 0x12) {
          iVar16 = iVar11;
        }
        uVar14 = uVar14 + 1;
        iVar11 = iVar16;
      } while (uVar14 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                              >> 2));
    }
    uVar14 = (int)local_34 / iVar16;
    if (uVar14 == 0) {
      uVar14 = 1;
    }
  }
  FUN_007c3620(uVar6);
  local_48 = in_ECX[0x4f0];
  if (local_48 == 0xb) {
    local_48 = 0xb;
    local_34 = *(byte ********)(DAT_00c7169c + 0x2a678);
    if ((8 < (*(int *)(DAT_00c7169c + 0x2a67c) - (int)local_34) / 0x148) &&
       (local_34 != (byte *******)0xfffff5c0)) {
      local_48 = 0xb;
      if (local_34[699] != (byte ******)0xffffffff) {
        uVar8 = FUN_0072fda0(local_34[699]);
        FUN_0075d850(uVar8);
        local_48 = in_ECX[0x4f0];
      }
    }
  }
  in_ECX[0x4f0] = param_1;
  if (0 < (int)uVar14) {
    FUN_007d2ad0(-uVar14);
    FUN_00758d00(uVar14,0);
  }
  if (local_48 == 0x23) {
    iVar16 = in_ECX[0x79a];
    if (iVar16 != 0) {
      local_38 = *(undefined4 *)(iVar16 + 0x33c);
      local_34 = *(byte ********)(iVar16 + 0x340);
      FUN_007cd950(&local_38,0,0);
    }
    in_ECX[0x5b] = in_ECX[0x5b] & 0xfbffffff;
    in_ECX[0xd4] = 0;
    in_ECX[0x79c] = 0;
    in_ECX[0x5a] = in_ECX[0x5a];
  }
  pppppppbVar9 = (byte *******)FUN_007cafe0();
  local_40 = in_ECX[0x766];
  if (local_40 != 0) {
    iVar16 = in_ECX[0x4d3];
    iVar11 = in_ECX[0x762];
    bVar2 = (byte)((iVar16 + 1) / 2);
    local_3c[0x4d0] = local_3c[0x4d0] + *(int *)(local_40 + 0x1340);
    local_3c[0x4d1] = local_3c[0x4d1] + *(int *)(local_40 + 0x1344);
    local_3c[0x4d3] = *(int *)(local_40 + 0x134c) + iVar16;
    iVar16 = local_3c[0x766];
    local_3c[0x762] = *(int *)(local_40 + 0x1d88) + iVar11;
    local_3c[0x4d4] = local_3c[0x4d4] | *(int *)(iVar16 + 0x1350) << (bVar2 & 0x1f);
    local_3c[0x763] = local_3c[0x763] | *(int *)(iVar16 + 0x1d8c) << ((char)iVar11 + bVar2 & 0x1f);
    local_3c[0x4d2] = local_3c[0x4d2] + *(int *)(iVar16 + 0x1348);
    local_3c[0x769] = local_3c[0x769] + *(int *)(iVar16 + 0x1da4);
    local_3c[0x653] = local_3c[0x653] + *(int *)(iVar16 + 0x194c);
    in_ECX = local_3c;
  }
  local_34 = pppppppbVar9;
  FUN_007cbcd0();
  if (in_ECX[0x766] != 0) {
    iVar16 = FUN_007cafe0();
    if (iVar16 == 1) {
      *(int *)(extraout_ECX + 0x134c) = in_ECX[0x4d3];
      *(int *)(in_ECX[0x766] + 0x1350) = in_ECX[0x4d4];
      in_ECX[0x4d3] = 0;
      in_ECX[0x4d4] = 0;
    }
    else if (iVar16 == 4) {
      FUN_007ca840(in_ECX[0x762]);
      *(int *)(in_ECX[0x766] + 0x1344) = in_ECX[0x4d1];
      in_ECX[0x4d1] = 0;
      in_ECX[0x762] = 0;
      in_ECX[0x763] = 0;
    }
    if (1 < in_ECX[0x4d2]) {
      in_ECX[0x4d2] = in_ECX[0x4d2] + -1;
      *(int *)(in_ECX[0x766] + 0x1348) = *(int *)(in_ECX[0x766] + 0x1348) + 1;
    }
    FUN_007cabc0();
  }
  if (pppppppbVar9 == (byte *******)0x2) {
    in_ECX[0x769] = 0;
    in_ECX[0x763] = 0;
    in_ECX[0x762] = 0;
    in_ECX[0x4d2] = 0;
    in_ECX[0x4d0] = 0;
    in_ECX[0x4d1] = 0;
    in_ECX[0x4d3] = 1;
LAB_007ceb8b:
    in_ECX[0x4d4] = 0;
  }
  else {
    if (pppppppbVar9 == (byte *******)0x3) {
      local_34 = (byte *******)0x1;
      pppppppbVar9 = (byte *******)&local_34;
      if (in_ECX[0x768] < 2) {
        pppppppbVar9 = (byte *******)(in_ECX + 0x768);
      }
      in_ECX[0x768] = (int)*pppppppbVar9;
      FUN_007588a0(4,0);
      in_ECX[0x769] = 0;
      in_ECX[0x763] = 0;
      in_ECX[0x762] = 0;
LAB_007ceb81:
      in_ECX[0x4d3] = 0;
      goto LAB_007ceb8b;
    }
    if (pppppppbVar9 == (byte *******)0x1) {
      in_ECX[0x769] = 0;
      in_ECX[0x4d0] = 0;
      in_ECX[0x4d1] = 0;
    }
    else if (pppppppbVar9 == (byte *******)&DAT_00000004) {
      iVar16 = in_ECX[0x4d0];
      in_ECX[0x4d0] = 0;
      if (0 < iVar16 / 2) {
        FUN_007ca840(iVar16 / 2);
      }
      local_34 = (byte *******)FUN_007cb060();
      pppppppbVar9 = (byte *******)(in_ECX + 0x4d1);
      pppppppbVar10 = (byte *******)&local_34;
      if ((int)*pppppppbVar9 <= (int)local_34) {
        pppppppbVar10 = pppppppbVar9;
      }
      *pppppppbVar9 = *pppppppbVar10;
      goto LAB_007ceb81;
    }
  }
  if (*(char *)((int)in_ECX + 0x20a9) == '\0') {
    FUN_007caad0();
  }
  FUN_007cabc0();
  FUN_007c9ea0();
  FUN_007cba30();
  FUN_00758c20(0);
  iVar16 = in_ECX[0x79a];
  if (iVar16 == 0) {
LAB_007ceccc:
    if (in_ECX[0x4f0] == 0x13) {
LAB_007cecd9:
      if (param_2 == '\0') {
        local_3c = (int *)FUN_007d2000(0x14);
        FUN_007bc740();
        uVar6 = *(uint *)(in_ECX[0x5dc] + 0x1e20);
        uVar15 = (in_ECX[0x4d0] + 1) / 2;
        uVar14 = uVar15 & 0x80000001;
        if ((int)uVar14 < 0) {
          uVar14 = (uVar14 - 1 | 0xfffffffe) + 1;
        }
        iVar16 = FUN_007e9020(uVar14 + 1);
        uVar14 = (iVar16 + (int)uVar15 / 2) * 2;
        uVar15 = in_ECX[0x762] & 0x80000001;
        if ((int)uVar15 < 0) {
          uVar15 = (uVar15 - 1 | 0xfffffffe) + 1;
        }
        local_40 = uVar14;
        local_50 = FUN_007e9020(uVar15 + 1);
        local_50 = local_50 + in_ECX[0x762] / 2;
        iVar16 = uVar14 + local_50 * 2;
        uVar14 = in_ECX[0x4d1];
        uVar15 = uVar14 & 0x80000001;
        if ((int)uVar15 < 0) {
          uVar15 = (uVar15 - 1 | 0xfffffffe) + 1;
        }
        local_54 = FUN_007e9020(uVar15 + 1);
        local_54 = local_54 + (int)uVar14 / 2;
        if (iVar16 < local_54) {
          local_54 = iVar16;
        }
        uVar15 = in_ECX[0x769];
        iVar11 = local_40 + (((local_50 - in_ECX[0x762]) * 2 - in_ECX[0x4d0]) - local_54) + uVar14;
        iVar16 = 0;
        if (0 < iVar11) {
          iVar16 = iVar11;
        }
        local_54 = local_54 + iVar16;
        uVar14 = uVar15 & 0x80000001;
        if ((int)uVar14 < 0) {
          uVar14 = (uVar14 - 1 | 0xfffffffe) + 1;
        }
        iVar16 = FUN_007e9020(uVar14 + 1);
        iVar16 = iVar16 + (int)uVar15 / 2;
        local_4c = (local_54 + 1) / 2;
        if (iVar16 < local_4c) {
          local_4c = iVar16;
        }
        iVar11 = (uVar15 - (in_ECX[0x4d1] - local_54) / 2) - local_4c;
        iVar16 = 0;
        if (0 < iVar11) {
          iVar16 = iVar11;
        }
        local_4c = local_4c + iVar16;
        uVar14 = in_ECX[0x4d3] & 0x80000001;
        if ((int)uVar14 < 0) {
          uVar14 = (uVar14 - 1 | 0xfffffffe) + 1;
        }
        local_44 = FUN_007e9020(uVar14 + 1);
        local_44 = local_44 + in_ECX[0x4d3] / 2;
        uVar14 = in_ECX[0x653] & 0x80000001;
        if ((int)uVar14 < 0) {
          uVar14 = (uVar14 - 1 | 0xfffffffe) + 1;
        }
        iVar16 = FUN_007e9020(uVar14 + 1);
        piVar13 = local_3c;
        local_34 = (byte *******)(iVar16 + in_ECX[0x653] / 2);
        local_3c[0x4d0] = local_40;
        FUN_007ca840(local_50);
        iVar16 = local_54;
        piVar13[0x4d3] = local_44;
        piVar13[0x4d1] = local_54;
        piVar13[0x4d4] =
             piVar13[0x4d4] | in_ECX[0x4d4] << ((byte)((in_ECX[0x4d3] - local_44) / 2) & 0x1f);
        piVar13[0x653] = (int)local_34;
        piVar13[0x769] = local_4c;
        piVar13[0x768] = in_ECX[0x768];
        if (0 < local_44) {
          FUN_00758d00(-local_44,0);
        }
        if (0 < iVar16) {
          FUN_00758a70(-iVar16,0,0);
        }
        if (0 < local_50) {
          FUN_007ca840(-local_50);
        }
        if (0 < (int)local_40) {
          FUN_007588a0(-local_40,0);
        }
        in_ECX[0x653] = in_ECX[0x653] - (int)local_34;
        in_ECX[0x769] = in_ECX[0x769] - local_4c;
        if (in_ECX[0x4d3] + in_ECX[0x4d1] + in_ECX[0x762] < 1) {
          FUN_00758d00(1,0);
        }
        if (piVar13[0x762] + piVar13[0x4d1] + piVar13[0x4d3] < 1) {
          FUN_00758d00(1,0);
        }
        if (((*(int *)(DAT_00c71678 + 0x26614) < 2) && (*(char *)((int)in_ECX + 0x173) == '\0')) &&
           (0 < in_ECX[0x653])) {
          iVar16 = (in_ECX[0x4d3] + 1) / 2 +
                   (in_ECX[(in_ECX[0x4d1] <= in_ECX[0x4d0]) + 0x4d0] + 1) / 2 + in_ECX[0x762];
          if (iVar16 < in_ECX[0x653]) {
            FUN_007ca2d0(in_ECX[0x653] - iVar16);
            in_ECX[0x653] = iVar16;
          }
        }
        FUN_007cabc0();
        FUN_007c9ea0();
        FUN_007ca7c0(0);
        FUN_007cabc0();
        FUN_007c9ea0();
        *(undefined1 *)(in_ECX + 0x77e) = 1;
        iVar16 = in_ECX[0x77b];
        if (iVar16 != in_ECX[0x77c]) {
          do {
            local_40 = *(uint *)(iVar16 + 8);
            local_2d = '\0';
            if (*(char *)(iVar16 + 4) == '\0') {
              local_34 = (byte *******)FUN_0072fd10(local_40);
              cVar5 = FUN_007ce2a0(local_40,0);
              if (((cVar5 != '\0') && (*local_34 != (byte ******)0x3)) &&
                 (local_44 = local_40 * 4, 0 < *(int *)(in_ECX[0x5b2] + local_44))) {
                if (uVar6 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
                uVar6 = uVar6 >> 8 ^ uVar6;
                uVar6 = uVar6 << 9 ^ uVar6;
                uVar6 = uVar6 >> 0x17 ^ uVar6;
                if ((uVar6 & 1) == 0) {
                  *(int *)(local_44 + local_3c[0x5b2]) = *(int *)(local_44 + local_3c[0x5b2]) + 1;
                  if (*(byte *)((int)local_34 + 0xb2) != 0) {
                    FUN_0075d1d0(local_34,0);
                  }
                  FUN_00721a70(iVar16);
                  piVar13 = (int *)FUN_00722140(&local_50,iVar16);
                  iVar16 = *piVar13;
                  FUN_007220a0((iVar16 - in_ECX[0x77b]) / 0x1c);
                  local_2d = '\x01';
                  FUN_0078f840(local_40,1,0,1);
                }
              }
            }
            else {
              uVar14 = local_40 & 0x7fff;
              if ((int)uVar14 <
                  *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) {
                local_34 = *(byte ********)(*(int *)(DAT_00c7169c + 0x2a410) + uVar14 * 4);
              }
              else {
                local_34 = (byte *******)0x0;
              }
              local_44 = uVar14 * 4;
              if ((0 < *(short *)(in_ECX[0x5d2] + local_44)) ||
                 (0 < *(short *)(in_ECX[0x5d2] + 2 + local_44))) {
                if (uVar6 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
                uVar6 = uVar6 >> 8 ^ uVar6;
                uVar6 = uVar6 << 9 ^ uVar6;
                uVar6 = uVar6 >> 0x17 ^ uVar6;
                if ((uVar6 & 1) == 0) {
                  iVar11 = local_3c[0x5d2];
                  if ((*(short *)(iVar11 + local_44) < 1) && (*(short *)(iVar11 + 2 + local_44) < 1)
                     ) {
                    FUN_0075d1d0(local_34,0);
                    iVar11 = local_3c[0x5d2];
                  }
                  if ((*(uint *)(iVar16 + 8) & 0x8000) == 0) {
                    *(short *)(local_44 + iVar11) = *(short *)(local_44 + iVar11) + 1;
                  }
                  else {
                    psVar1 = (short *)(local_44 + 2 + iVar11);
                    *psVar1 = *psVar1 + 1;
                  }
                  FUN_00721a70(iVar16);
                  FUN_00772260(*(undefined4 *)(iVar16 + 8));
                  piVar13 = (int *)FUN_00722140(&local_54,iVar16);
                  iVar16 = *piVar13;
                  FUN_007220a0((iVar16 - in_ECX[0x77b]) / 0x1c);
                  local_2d = '\x01';
                }
              }
            }
            iVar11 = iVar16 + 0x1c;
            if (local_2d != '\0') {
              iVar11 = iVar16;
            }
            iVar16 = iVar11;
            piVar13 = local_3c;
          } while (iVar11 != in_ECX[0x77c]);
        }
        *(undefined1 *)(in_ECX + 0x77e) = 0;
        piVar13[0x55d] = 0xffff;
        FUN_00763570();
        FUN_009a8970(0,0);
        uVar6 = 0;
        iVar16 = FUN_007ad440();
        if (iVar16 != 0) {
          do {
            uVar8 = FUN_00813520(&local_38,in_ECX + 0xcf,0,0,0,0);
            FUN_007a48f0(uVar6,uVar8);
            uVar6 = uVar6 + 1;
            uVar14 = FUN_007ad440();
          } while (uVar6 < uVar14);
        }
      }
    }
  }
  else {
    if (in_ECX[0x4f0] == 0x13) goto LAB_007cecd9;
    if (param_2 != '\0') goto LAB_007ceccc;
    iVar11 = in_ECX[0x4d3];
    local_34 = *(byte ********)(iVar16 + 0x1da0);
    pppppppbVar9 = (byte *******)(in_ECX + 0x768);
    pppppppbVar10 = (byte *******)&local_34;
    if ((int)*(byte ********)(iVar16 + 0x1da0) <= (int)*pppppppbVar9) {
      pppppppbVar10 = pppppppbVar9;
    }
    *pppppppbVar9 = *pppppppbVar10;
    FUN_007588a0(*(undefined4 *)(iVar16 + 0x1340),0);
    FUN_007ca840(*(undefined4 *)(in_ECX[0x79a] + 0x1d88));
    FUN_00758c20(*(undefined4 *)(in_ECX[0x79a] + 0x1348));
    FUN_00758a70(*(undefined4 *)(in_ECX[0x79a] + 0x1344),1,0);
    FUN_00758d00(*(undefined4 *)(in_ECX[0x79a] + 0x134c),0);
    FUN_007c9d10(*(undefined4 *)(in_ECX[0x79a] + 0x194c),0);
    in_ECX[0x4d4] = in_ECX[0x4d4] | *(int *)(in_ECX[0x79a] + 0x1350) << ((byte)(iVar11 / 2) & 0x1f);
    iVar16 = in_ECX[0x769] + *(int *)(in_ECX[0x79a] + 0x1da4);
    iVar11 = (in_ECX[0x4d1] + 1) / 2;
    if (iVar11 < iVar16) {
      iVar16 = iVar11;
    }
    in_ECX[0x769] = iVar16;
    FUN_007592a0();
  }
  if ((in_ECX[0x4f0] == 0x12) && (0 < in_ECX[0x4d3])) {
    FUN_007d2ad0(in_ECX[0x4d3]);
    iVar16 = DAT_00c71678;
    in_ECX[0x4d3] = 0;
    if (*(int *)(iVar16 + 0x26614) < 2) {
      in_ECX[0x4d4] = 0;
    }
    iVar16 = FUN_007cafe0();
    if ((iVar16 == 1) || (iVar16 == 2)) {
      iVar16 = in_ECX[0x4d0];
    }
    else {
      iVar16 = in_ECX[0x4d0] + in_ECX[0x762] * 2;
    }
    if (iVar16 < 1) {
      in_ECX[0x4d0] = 2;
      in_ECX[0x4d1] = 2;
    }
  }
  if (in_ECX[0x4f0] == 0x19) {
    FUN_007d6670();
  }
  if (in_ECX[0xcc] == 0) {
    FUN_00a112c0(0x10,"Player Config invalid!\n");
  }
  if (in_ECX[0x1f] == 0) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (byte *******)0x0;
  }
  else {
    FUN_0040cf50(in_ECX[0x1f]);
  }
  local_8 = 0;
  local_2d = (char)in_ECX[0x23];
  local_44 = in_ECX[0x22];
  FUN_0040bd50(in_ECX[0xcc] + 0x74,0);
  FUN_007bebb0();
  (**(code **)(*in_ECX + 0x60))();
  FUN_007cf610(local_48,extraout_ECX_00);
  if (local_1c == 0) goto LAB_007cf515;
  if (local_2d == '\0') {
    pppppppbVar9 = (byte *******)local_2c;
    if (0xf < local_18) {
      pppppppbVar9 = local_2c[0];
    }
    cVar5 = FUN_0040a5d0(pppppppbVar9,1);
    if (((cVar5 != '\0') && (in_ECX[0x1f] != 0)) && (FUN_00408e00(), in_ECX[0x1f] != 0)) {
      *(undefined1 *)(in_ECX + 0x23) = 0;
    }
    goto LAB_007cf515;
  }
  pbVar3 = (byte *)in_ECX[0x1f];
  local_34 = (byte *******)local_2c;
  if (0xf < local_18) {
    local_34 = local_2c[0];
  }
  if (pbVar3 == (byte *)0x0) {
LAB_007cf49f:
    cVar5 = FUN_0040a5d0(local_34,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar12 = pbVar3;
    pppppppbVar9 = local_34;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar12 = *(byte **)pbVar3;
    }
    do {
      bVar2 = *pbVar12;
      bVar17 = bVar2 < *(byte *)pppppppbVar9;
      if (bVar2 != *(byte *)pppppppbVar9) {
LAB_007cf486:
        uVar6 = -(uint)bVar17 | 1;
        goto LAB_007cf48b;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar12[1];
      bVar17 = bVar2 < *(byte *)((int)pppppppbVar9 + 1);
      if (bVar2 != *(byte *)((int)pppppppbVar9 + 1)) goto LAB_007cf486;
      pbVar12 = pbVar12 + 2;
      pppppppbVar9 = (byte *******)((int)pppppppbVar9 + 2);
    } while (bVar2 != 0);
    uVar6 = 0;
LAB_007cf48b:
    if ((uVar6 != 0) || ((pbVar3[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_007cf49f;
  }
  if (in_ECX[0x1f] != 0) {
    FUN_00408e00();
  }
LAB_007cf515:
  if (param_2 == '\0') {
    if (in_ECX[0x4f0] == 0x23) {
      FUN_007d2000(0x28);
      FUN_007bc740();
    }
    else if ((in_ECX[0x4f0] == 0x1d) && (in_ECX[0x79b] == 0)) {
      local_34 = (byte *******)FUN_00a0f4c0(0x2f00);
      local_8._0_1_ = 1;
      if (local_34 == (byte *******)0x0) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = (int *)FUN_00753da0();
      }
      local_8 = (uint)local_8._1_3_ << 8;
      in_ECX[0x79b] = (int)piVar13;
      (**(code **)(*piVar13 + 4))(in_ECX[10],in_ECX[0xb],0x26,in_ECX[0xfb]);
      *(int **)(in_ECX[0x79b] + 0x1e6c) = in_ECX;
    }
  }
  in_ECX[0x55d] = 0xffff;
  FUN_00763570();
  FUN_00771410();
  FUN_0075bf00();
  if (0xf < local_18) {
    uVar6 = local_18 + 1;
    pppppppbVar9 = local_2c[0];
    if (0xfff < uVar6) {
      pppppppbVar9 = (byte *******)local_2c[0][-1];
      uVar6 = local_18 + 0x24;
      if ((byte *)0x1f < (byte *)((int)local_2c[0] + (-4 - (int)pppppppbVar9))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppbVar9,uVar6);
  }
  ExceptionList = local_10;
  return;
}

