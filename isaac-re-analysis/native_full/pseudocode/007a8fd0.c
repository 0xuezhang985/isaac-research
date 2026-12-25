/* Static decompiler output; not original source. Address 0x007a8fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007a8fd0(void)

{
  code *pcVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *in_ECX;
  uint *puVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined4 uVar18;
  float local_80;
  float local_7c;
  int *local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  uint *local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  int local_54;
  undefined8 uStack_50;
  float *pfStack_48;
  float *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00affa55;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_78 = in_ECX;
  local_14 = uVar5;
  cVar4 = FUN_00771550();
  if ((cVar4 == '\0') && (cVar4 = FUN_007706e0(), cVar4 == '\0')) {
    local_60 = (uint *)0x0;
    do {
      puVar11 = local_60;
      local_5c = (float)((int)(local_60 + 0x2b) * 0x20);
      uVar12 = in_ECX[(int)(local_60 + 0x2b) * 8];
      if (DAT_00c71678 == 0.0) {
        if (-1 < (int)uVar12) goto LAB_007a907b;
      }
      else {
        if ((int)uVar12 < 0) {
          if (((int)uVar12 < 0) &&
             ((int)~uVar12 <
              *(int *)((int)DAT_00c71678 + 0x6775c) - *(int *)((int)DAT_00c71678 + 0x67758) >> 2)) {
            iVar6 = **(int **)(*(int *)((int)DAT_00c71678 + 0x67758) + ~uVar12 * 4);
          }
          else {
            iVar6 = 0;
          }
        }
        else {
LAB_007a907b:
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
              (int)uVar12) goto LAB_007a9338;
          iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar12 * 4);
        }
        if (iVar6 != 0) {
          iVar6 = FUN_00791530(local_60);
          if (iVar6 == 0) {
            puVar11 = (uint *)0x1;
            local_68 = (uint *)0x1;
            if ((((*(int *)(*(int *)((int)DAT_00c71678 + 0x18300) + 8) != 0x11) &&
                 (iVar6 = *(int *)(*(int *)((int)DAT_00c71678 + 0x18300) + 4), iVar6 != 0)) &&
                (iVar6 = *(int *)(iVar6 + 0x10), iVar6 != 0)) &&
               (((iVar6 = *(int *)(iVar6 + 0x48), iVar6 == 8 || (iVar6 == 0xb)) ||
                ((iVar6 == 0xc || ((iVar6 == 9 || (iVar6 == 10)))))))) {
              puVar11 = (uint *)0x2;
              local_68 = (uint *)0x2;
            }
            iVar6 = FUN_007cb6e0(0x48);
            local_44 = (float *)0x10;
            if (iVar6 < 0x10) {
              local_44 = (float *)iVar6;
            }
            for (; 0 < (int)local_44; local_44 = (float *)((int)local_44 + -1)) {
              iVar6 = in_ECX[0x5e0];
              if (iVar6 - in_ECX[0x5df] >> 4 < 0x49) {
                FUN_00a112c0();
                iVar6 = in_ECX[0x5e0];
              }
              uVar12 = (iVar6 - in_ECX[0x5df] >> 4) - 1;
              if (0x48 < uVar12) {
                uVar12 = 0x48;
              }
              puVar11 = (uint *)(uVar12 * 0x10 + in_ECX[0x5df]);
              uVar12 = *puVar11;
              if (uVar12 == 0) {
                FUN_00a112c0();
                uVar12 = *puVar11;
                if (uVar12 == 0) {
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
              }
              uVar12 = uVar12 >> ((byte)puVar11[1] & 0x1f) ^ uVar12;
              uVar12 = uVar12 << ((byte)puVar11[2] & 0x1f) ^ uVar12;
              uVar12 = uVar12 >> ((byte)puVar11[3] & 0x1f) ^ uVar12;
              *puVar11 = uVar12;
              if (uVar12 % 0x14 == 0) {
                iVar6 = FUN_007cb6e0(0x48);
                local_68 = (uint *)((int)local_68 + iVar6);
              }
              puVar11 = local_68;
            }
            if (local_60 == (uint *)0x3) {
              local_68 = (uint *)0x0;
            }
            else if (((local_60 == (uint *)0x2) && (in_ECX[0x570] == 0x244)) &&
                    (*(int *)((int)DAT_00c71678 + 0x26584) == 0x2c)) {
              local_68 = (uint *)0x0;
            }
            else {
              local_68 = (uint *)FUN_007911f0(*(undefined4 *)((int)local_5c + (int)in_ECX),
                                              in_ECX[(int)local_60 * 8 + 0x567],local_60);
            }
            pfVar7 = (float *)FUN_007cb6e0(3);
            local_44 = (float *)0x3;
            if ((int)pfVar7 < 3) {
              local_44 = pfVar7;
            }
            if (((int)local_44 < 1) ||
               (in_ECX[(int)local_60 * 8 + 0x562] + (int)puVar11 < (int)local_68 - (int)local_44)) {
              FUN_007915a0(puVar11,local_60,0,0,0);
              puVar11 = local_60;
            }
            else {
              iVar6 = FUN_007915a0((int)local_44 + (int)puVar11,local_60,0,0,0);
              puVar11 = local_60;
              if (iVar6 != 0) {
                local_44 = (float *)0xaa;
                FUN_00956780();
                FUN_0092dc30(local_44,0x3f800000,2,0,0x3f800000,0);
                uVar8 = FUN_006eef60();
                uVar18 = 0;
                uVar16 = 0xc5d5ac00c5d5dc;
                uVar15 = 0;
                uVar8 = FUN_00428b20(1000,0x31,in_ECX + 0xcf,&DAT_00c7b640,0,1,uVar8);
                iVar6 = __RTDynamicCast(uVar8,uVar15,uVar16,uVar18);
                *(undefined4 *)(iVar6 + 0xdc) = 0;
                *(undefined4 *)(iVar6 + 0xe0) = 0xc1c00000;
                *(undefined4 *)(iVar6 + 0x358) = 0x3f800000;
                puVar11 = local_60;
              }
            }
          }
          else if (iVar6 == 1) {
            FUN_007c38c0(puVar11,0,0);
          }
        }
      }
LAB_007a9338:
      local_60 = (uint *)((int)puVar11 + 1);
    } while (local_60 < &DAT_00000004);
  }
  cVar4 = FUN_00771550();
  if (cVar4 != '\0') {
    uVar12 = 10 - (int)((float)in_ECX[0x55b] * 0.5);
    if ((int)uVar12 < 1) {
      uVar12 = 1;
    }
    if ((uVar12 == 0) || (uVar5 = FUN_006eef60(uVar5), uVar5 % uVar12 == 0)) {
      uVar18 = 0;
      uVar15 = 0;
      uVar8 = FUN_007cb6e0(0x2e);
      FUN_00758a70(uVar8,uVar15,uVar18);
      local_44 = (float *)0x9d;
      if (in_ECX[0x4f0] == 0x16) {
        local_44 = (float *)0x266;
      }
      FUN_00956780();
      FUN_0092dc30(local_44,0x3f800000,2,0,0x3f800000,0);
      uVar8 = FUN_006eef60();
      uVar18 = 0;
      uVar16 = 0xc5d5ac00c5d5dc;
      uVar15 = 0;
      uVar8 = FUN_00428b20(1000,0x31,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8);
      iVar6 = __RTDynamicCast(uVar8,uVar15,uVar16,uVar18);
      *(undefined4 *)(iVar6 + 0xdc) = 0;
      *(undefined4 *)(iVar6 + 0xe0) = 0xc1c00000;
      *(undefined4 *)(iVar6 + 0x358) = 0x3f800000;
    }
  }
  cVar4 = FUN_00771550();
  if (cVar4 != '\0') {
    FUN_007bf5f0(in_ECX + 0xcf);
  }
  if (0 < in_ECX[0x769]) {
    iVar6 = 0;
    FUN_0041af60(&local_54,3,0x2b,0xffffffff,0,0);
    pfVar7 = (float *)0x0;
    local_8 = 0;
    if (pfStack_48 != (float *)0x0) {
      do {
        iVar10 = *(int *)((int)(float *)uStack_50 + (int)pfVar7 * 4);
        if (((iVar10 != 0) && (*(int *)(iVar10 + 0x28) == 3)) &&
           (*(int **)(iVar10 + 0x410) == in_ECX)) {
          iVar6 = iVar6 + 1;
        }
        pfVar7 = (float *)((int)pfVar7 + 1);
      } while (pfVar7 < pfStack_48);
    }
    iVar6 = in_ECX[0x769] * 2 - iVar6;
    if (0 < iVar6) {
      FUN_007599d0(iVar6,in_ECX + 0xcf,0);
    }
    local_8 = 0xffffffff;
    if ((char)local_54 == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar11 = &DAT_00c7f618;
      }
      else {
        puVar11 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if ((float *)uStack_50 != (float *)0x0) {
        uVar12 = *(uint *)((int)(float *)uStack_50 + -4);
        uVar5 = *puVar11;
        *puVar11 = *puVar11 - uVar12;
        puVar11[1] = puVar11[1] - (uint)(uVar5 < uVar12);
        free((uint *)((int)(float *)uStack_50 + -4));
      }
      local_8 = 0xffffffff;
    }
  }
  FUN_007d35b0();
  if (*(char *)((int)in_ECX + 0x1519) == '\0') {
    for (piVar9 = (int *)in_ECX[0x543]; piVar9 != (int *)in_ECX[0x544]; piVar9 = piVar9 + 4) {
      if ((*(int *)*piVar9 == 0) && (((int *)*piVar9)[1] == 0x70)) {
        if (piVar9[1] == 1) {
          if ((0x70 < *(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2) &&
             (iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1c0), iVar6 != 0)) {
            uStack_50 = (ulonglong)*(uint *)(iVar6 + 0x78) << 0x20;
            pfStack_48 = (float *)0x0;
            local_54 = iVar6;
            FUN_00930220(&local_54,1,1);
          }
          iVar6 = in_ECX[0x79b];
          if ((iVar6 != 0) &&
             (local_5c = (float)(iVar6 + 0x1508), *(char *)(iVar6 + 0x1519) == '\0')) {
            piVar9 = *(int **)(iVar6 + 0x150c);
            goto joined_r0x007a9607;
          }
        }
        break;
      }
    }
  }
LAB_007a9679:
  cVar4 = FUN_007706e0();
  if (cVar4 != '\0') {
    FUN_00759bf0(in_ECX + 0xcf);
  }
  FUN_00930550();
  cVar4 = FUN_007706e0();
  if (cVar4 == '\0') goto LAB_007a9930;
  if (*(char *)((int)in_ECX + 0x1519) == '\0') {
    for (piVar9 = (int *)in_ECX[0x543]; piVar9 != (int *)in_ECX[0x544]; piVar9 = piVar9 + 4) {
      iVar6 = *(int *)*piVar9;
      if ((((iVar6 == 1) || (iVar6 == 3)) || (iVar6 == 4)) && (((int *)*piVar9)[1] == 699)) {
        iVar6 = piVar9[1];
        if (4 < iVar6) goto LAB_007a9930;
        goto LAB_007a96f8;
      }
    }
  }
  iVar6 = 0;
LAB_007a96f8:
  if ((699 < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2) &&
     (iVar10 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xaec), iVar10 != 0)) {
    uStack_50 = (ulonglong)*(uint *)(iVar10 + 0x78) << 0x20;
    pfStack_48 = (float *)0x0;
    local_54 = iVar10;
    FUN_00930220(&local_54,0,1);
  }
  if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 700) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xaec);
  }
  FUN_0075d850(uVar8);
  if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 0x61) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x180);
  }
  FUN_0075d850(uVar8);
  if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 0x62) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x184);
  }
  FUN_0075d850(uVar8);
  if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 99) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x188);
  }
  FUN_0075d850(uVar8);
  if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 100) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x18c);
  }
  FUN_0075d850(uVar8);
  switch(iVar6) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
  case 4:
    break;
  default:
    goto switchD_007a9848_default;
  }
  FUN_0075d1d0();
switchD_007a9848_default:
  local_20 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_1c = 0;
  local_18 = 0;
  local_40 = 0x3dcccccd;
  uStack_3c = 0x3dcccccd;
  uStack_38 = 0x3dcccccd;
  uStack_34 = 0x3f800000;
  (**(code **)(*in_ECX + 0x3c))(&local_40,6,0xff,1,1);
LAB_007a9930:
  cVar4 = FUN_00771550();
  if (cVar4 != '\0') {
    local_5c = (float)FUN_007cb6e0(0xa3);
    local_44 = (float *)0x0;
    if (0 < (int)local_5c) {
      do {
        uStack_50 = 0;
        pfStack_48 = (float *)0x0;
        local_8 = 2;
        local_74 = 0.0;
        local_70 = 2.8026e-44;
        FUN_004a11c0();
        uVar5 = 0;
        uVar12 = (int)uStack_50._4_4_ - (int)(float *)uStack_50 >> 3;
        iVar6 = (int)(float *)uStack_50;
        if (uVar12 != 0) {
          do {
            if (*(int *)((int)(float *)uStack_50 + uVar5 * 8) == 1) {
              piVar9 = (int *)((int)(float *)uStack_50 + 4 + uVar5 * 8);
              *piVar9 = *piVar9 + 6;
              pfVar7 = uStack_50._4_4_;
              if (*piVar9 < 0) {
                *(undefined4 *)((int)(float *)uStack_50 + 4 + uVar5 * 8) = 0;
              }
              goto LAB_007a9a17;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar12);
        }
        local_6c = 1;
        local_68 = (uint *)&DAT_00000006;
        if (uStack_50._4_4_ == pfStack_48) {
          FUN_004a11c0();
          iVar6 = (int)(float *)uStack_50;
          pfVar7 = uStack_50._4_4_;
        }
        else {
          *uStack_50._4_4_ = 1.4013e-45;
          uStack_50._4_4_[1] = 8.40779e-45;
          pfVar7 = uStack_50._4_4_ + 2;
          uStack_50 = CONCAT44(pfVar7,(float *)uStack_50);
        }
LAB_007a9a17:
        uVar5 = 0;
        uVar12 = (int)pfVar7 - iVar6 >> 3;
        if (uVar12 != 0) {
          do {
            if (*(int *)(iVar6 + uVar5 * 8) == 2) {
              piVar9 = (int *)(iVar6 + 4 + uVar5 * 8);
              *piVar9 = *piVar9 + 6;
              if (*piVar9 < 0) {
                *(undefined4 *)(iVar6 + 4 + uVar5 * 8) = 0;
              }
              goto LAB_007a9a7b;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar12);
        }
        local_64 = 2;
        local_60 = (uint *)&DAT_00000006;
        if (pfVar7 == pfStack_48) {
          FUN_004a11c0();
          iVar6 = (int)(float *)uStack_50;
          pfVar7 = uStack_50._4_4_;
        }
        else {
          *pfVar7 = 2.8026e-45;
          pfVar7[1] = 8.40779e-45;
          uStack_50 = CONCAT44(pfVar7 + 2,(float *)uStack_50);
          pfVar7 = pfVar7 + 2;
        }
LAB_007a9a7b:
        uVar5 = 0;
        uVar12 = (int)pfVar7 - iVar6 >> 3;
        if (uVar12 != 0) {
          do {
            if (*(int *)(iVar6 + uVar5 * 8) == 3) {
              piVar9 = (int *)(iVar6 + 4 + uVar5 * 8);
              *piVar9 = *piVar9 + 1;
              if (*piVar9 < 0) {
                *(undefined4 *)(iVar6 + 4 + uVar5 * 8) = 0;
              }
              goto LAB_007a9ae5;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar12);
        }
        if (pfVar7 == pfStack_48) {
          FUN_004a11c0();
          iVar6 = (int)(float *)uStack_50;
          pfVar7 = uStack_50._4_4_;
        }
        else {
          *pfVar7 = 4.2039e-45;
          pfVar7[1] = 1.4013e-45;
          uStack_50 = CONCAT44(pfVar7 + 2,(float *)uStack_50);
          pfVar7 = pfVar7 + 2;
        }
LAB_007a9ae5:
        uVar5 = 0;
        uVar12 = (int)pfVar7 - iVar6 >> 3;
        if (uVar12 != 0) {
          do {
            if (*(int *)(iVar6 + uVar5 * 8) == 4) {
              piVar9 = (int *)(iVar6 + 4 + uVar5 * 8);
              *piVar9 = *piVar9 + 1;
              if (*piVar9 < 0) {
                *(undefined4 *)(iVar6 + 4 + uVar5 * 8) = 0;
              }
              goto LAB_007a9b52;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar12);
        }
        if (pfVar7 == pfStack_48) {
          FUN_004a11c0();
          iVar6 = (int)(float *)uStack_50;
          pfVar7 = uStack_50._4_4_;
        }
        else {
          *pfVar7 = 5.60519e-45;
          pfVar7[1] = 1.4013e-45;
          uStack_50 = CONCAT44(pfVar7 + 2,(float *)uStack_50);
          pfVar7 = pfVar7 + 2;
        }
LAB_007a9b52:
        uVar5 = 0;
        uVar12 = (int)pfVar7 - iVar6 >> 3;
        if (uVar12 != 0) {
          do {
            if (*(int *)(iVar6 + uVar5 * 8) == 5) {
              piVar9 = (int *)(iVar6 + 4 + uVar5 * 8);
              *piVar9 = *piVar9 + 1;
              if (*piVar9 < 0) {
                *(undefined4 *)(iVar6 + 4 + uVar5 * 8) = 0;
              }
              goto LAB_007a9bc0;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar12);
        }
        if (pfVar7 == pfStack_48) {
          FUN_004a11c0();
          iVar6 = (int)(float *)uStack_50;
          pfVar7 = uStack_50._4_4_;
        }
        else {
          *pfVar7 = 7.00649e-45;
          pfVar7[1] = 1.4013e-45;
          uStack_50 = CONCAT44(pfVar7 + 2,(float *)uStack_50);
          pfVar7 = pfVar7 + 2;
        }
LAB_007a9bc0:
        uVar5 = 0;
        uVar12 = (int)pfVar7 - iVar6 >> 3;
        if (uVar12 != 0) {
          do {
            if (*(int *)(iVar6 + uVar5 * 8) == 6) {
              piVar9 = (int *)(iVar6 + 4 + uVar5 * 8);
              *piVar9 = *piVar9 + 1;
              if (*piVar9 < 0) {
                *(undefined4 *)(iVar6 + 4 + uVar5 * 8) = 0;
              }
              goto LAB_007a9c21;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar12);
        }
        local_80 = 8.40779e-45;
        local_7c = 1.4013e-45;
        if (pfVar7 == pfStack_48) {
          FUN_004a11c0();
        }
        else {
          *pfVar7 = 8.40779e-45;
          pfVar7[1] = 1.4013e-45;
          uStack_50 = CONCAT44(pfVar7 + 2,(float *)uStack_50);
        }
LAB_007a9c21:
        iVar6 = in_ECX[0x5df];
        puVar11 = (uint *)(iVar6 + 0xa30);
        uVar5 = *puVar11;
        if (uVar5 == 0) {
          FUN_00a112c0();
          uVar5 = *puVar11;
          if (uVar5 == 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar6 + 0xa34) & 0x1f) ^ uVar5;
        uVar5 = uVar5 << ((byte)*(undefined4 *)(iVar6 + 0xa38) & 0x1f) ^ uVar5;
        uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar6 + 0xa3c) & 0x1f) ^ uVar5;
        *puVar11 = uVar5;
        FUN_0049cbf0(uVar5,0x900000005,7);
        FUN_00639000();
        local_8 = 0xffffffff;
        if ((float *)uStack_50 != (float *)0x0) {
          if ((0xfff < (uint)(((int)pfStack_48 - (int)(float *)uStack_50 >> 3) * 8)) &&
             (0x1f < ((int)(float *)uStack_50 - *(int *)((int)(float *)uStack_50 + -4)) - 4U))
          goto LAB_007aa32a;
          FUN_00aef15c();
          uStack_50 = 0;
          pfStack_48 = (float *)0x0;
        }
        local_44 = (float *)((int)local_44 + 1);
      } while ((int)local_44 < (int)local_5c);
    }
  }
  cVar4 = FUN_00771550();
  if (cVar4 != '\0') {
    local_60 = (uint *)(in_ECX[0x5df] + 0xa70);
    iVar6 = FUN_007cb6e0(0xa7);
    local_5c = (float)(5 - iVar6);
    uVar5 = *local_60;
    if (uVar5 == 0) {
      FUN_00a112c0();
      uVar5 = *local_60;
      if (uVar5 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar5 = uVar5 >> ((byte)local_60[1] & 0x1f) ^ uVar5;
    uVar5 = uVar5 ^ uVar5 << ((byte)local_60[2] & 0x1f);
    uVar5 = uVar5 ^ uVar5 >> ((byte)local_60[3] & 0x1f);
    *local_60 = uVar5;
    if ((local_5c == 0.0) || (uVar5 % (uint)local_5c == 0)) {
      iVar6 = in_ECX[0x5df];
      puVar11 = (uint *)(iVar6 + 0xa70);
      uVar5 = *puVar11;
      if (uVar5 == 0) {
        FUN_00a112c0();
        uVar5 = *puVar11;
        if (uVar5 == 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar6 + 0xa74) & 0x1f) ^ uVar5;
      uStack_50 = 0xb00000001;
      uVar5 = uVar5 << ((byte)*(undefined4 *)(iVar6 + 0xa78) & 0x1f) ^ uVar5;
      local_5c = (float)(uVar5 >> ((byte)*(undefined4 *)(iVar6 + 0xa7c) & 0x1f) ^ uVar5);
      *puVar11 = (uint)local_5c;
      local_60 = (uint *)&DAT_00000006;
      if (local_5c == 0.0) {
        FUN_00a112c0();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar5 = (uint)local_5c >> 1 ^ (uint)local_5c;
      uVar5 = uVar5 << 0xb ^ uVar5;
      local_68 = (uint *)(uVar5 >> 6 ^ uVar5);
      local_58 = 3.8816e-43;
      if (((uint)local_68 & 3) != 0) {
        local_58 = 3.18095e-43;
      }
      iVar6 = FUN_006eef60();
      fVar13 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      fVar13 = fVar13 + fVar13;
      local_5c = fVar13;
      FUN_0041d520();
      fVar14 = local_5c;
      local_44 = (float *)fVar13;
      FUN_0041d540();
      local_74 = fVar14 * 10.0 + (float)in_ECX[0xcf];
      local_70 = (float)local_44 * 10.0 + (float)in_ECX[0xd0];
      if (local_68 == (uint *)0x0) {
        FUN_00a112c0();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar5 = (uint)local_68 >> ((byte)uStack_50 & 0x1f) ^ (uint)local_68;
      uVar5 = uVar5 << ((byte)((ulonglong)uStack_50 >> 0x20) & 0x1f) ^ uVar5;
      piVar9 = (int *)FUN_00428b20(local_58,0,&local_74,&DAT_00c7b640,in_ECX,0,
                                   uVar5 >> ((byte)local_60 & 0x1f) ^ uVar5);
      if ((piVar9 == (int *)0x0) ||
         (((*(int *)((int)DAT_00c71678 + 0x26614) < 2 || (piVar9[10] != 1)) &&
          (0x3dd < piVar9[10] - 10U)))) {
        piVar9 = (int *)0x0;
      }
      uStack_28 = DAT_00c7b644;
      local_20 = DAT_00c7b644;
      uStack_2c = DAT_00c7b640;
      uStack_24 = DAT_00c7b640;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      local_30 = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_006ad870(&uStack_3c,0xffffffff,0,0);
      (**(code **)(*piVar9 + 0xc))();
      FUN_00436220(0);
      fVar14 = (float)piVar9[0xe1] + (float)piVar9[0xe1];
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      piVar9[0xe1] = (int)fVar14;
      piVar9[0xe0] = (int)fVar14;
      local_40 = 0x3f800000;
      uStack_3c = 0x3f800000;
      uStack_38 = 0x3f800000;
      uStack_34 = 0x3f800000;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      iVar6 = FUN_006eef60();
      FUN_00703330(&local_74,0x23,4,
                   (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 3.0 + 2.0,&local_40,0x47c35000,0);
      iVar6 = FUN_006eef60();
      local_44 = (float *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                           2.3283064e-10 * 3.0 + 2.0);
      uVar5 = FUN_006eef60();
      iVar6 = (uVar5 & 1) + 2;
      do {
        uVar8 = FUN_006eef60();
        iVar10 = FUN_006eef60();
        fVar13 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        fVar13 = fVar13 + fVar13;
        local_58 = fVar13;
        FUN_0041d520();
        fVar14 = local_58;
        local_5c = fVar13;
        FUN_0041d540();
        local_80 = fVar14 * (float)local_44;
        local_7c = local_5c * 0.5 * (float)local_44;
        piVar9 = (int *)FUN_00428b20(1000,5,&local_74,&local_80,0,1,uVar8);
        piVar9[0x5a] = piVar9[0x5a] | 0x10000;
        piVar9[0x5b] = piVar9[0x5b];
        (**(code **)(*piVar9 + 0xc))();
        iVar6 = iVar6 + -1;
        in_ECX = local_78;
      } while (iVar6 != 0);
    }
  }
  cVar4 = FUN_00771550();
  if (cVar4 != '\0') {
    if ((*(uint *)(*(int *)(*(int *)((int)DAT_00c71678 + 0x18300) + 4) + 0x44) >> 10 & 1) == 0) {
      iVar6 = FUN_007cb6e0(0xaa);
      fVar14 = (float)(4 - iVar6);
    }
    else {
      iVar6 = FUN_007cb6e0(0xaa);
      fVar14 = (float)((5 - iVar6) * 2);
    }
    local_58 = 1.4013e-45;
    if (1 < (int)fVar14) {
      local_58 = fVar14;
    }
    iVar6 = in_ECX[0x5df];
    puVar11 = (uint *)(iVar6 + 0xaa0);
    uVar5 = *puVar11;
    if (uVar5 == 0) {
      FUN_00a112c0();
      uVar5 = *puVar11;
      if (uVar5 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar6 + 0xaa4) & 0x1f) ^ uVar5;
    uVar5 = uVar5 ^ uVar5 << ((byte)*(undefined4 *)(iVar6 + 0xaa8) & 0x1f);
    uVar5 = uVar5 ^ uVar5 >> ((byte)*(undefined4 *)(iVar6 + 0xaac) & 0x1f);
    *puVar11 = uVar5;
    if ((local_58 == 0.0) || (uVar5 % (uint)local_58 == 0)) {
      pfVar7 = (float *)0x0;
      local_44 = (float *)0x0;
      uStack_50 = 0;
      pfStack_48 = (float *)0x0;
      local_8 = 3;
      fVar14 = 0.0;
      do {
        cVar4 = FUN_0074cd70();
        if (cVar4 != '\0') {
          local_58 = fVar14;
          if (pfVar7 == local_44) {
            FUN_00428590();
            local_44 = pfStack_48;
            pfVar7 = uStack_50._4_4_;
          }
          else {
            *pfVar7 = fVar14;
            uStack_50 = CONCAT44(pfVar7 + 1,(float *)uStack_50);
            pfVar7 = pfVar7 + 1;
          }
        }
        fVar14 = (float)((int)fVar14 + 1);
      } while ((uint)fVar14 < 8);
      if ((float *)uStack_50 != pfVar7) {
        local_58 = DAT_00c71678;
        local_68 = (uint *)(local_78[0x5df] + 0xaa0);
        local_60 = (uint *)*local_68;
        if (local_60 == (uint *)0x0) {
          FUN_00a112c0();
          local_60 = (uint *)*local_68;
          if (local_60 == (uint *)0x0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        uVar5 = (uint)local_60 >> ((byte)local_68[1] & 0x1f) ^ (uint)local_60;
        uVar5 = uVar5 ^ uVar5 << ((byte)local_68[2] & 0x1f);
        *local_68 = uVar5 ^ uVar5 >> ((byte)local_68[3] & 0x1f);
        FUN_0074d010();
      }
      local_8 = 0xffffffff;
      in_ECX = local_78;
      if ((float *)uStack_50 != (float *)0x0) {
        if ((0xfff < (uint)(((int)local_44 - (int)(float *)uStack_50 >> 2) * 4)) &&
           (0x1f < (uint)((int)(float *)uStack_50 + (-4 - (int)((float *)uStack_50)[-1])))) {
LAB_007aa32a:
          local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        FUN_00aef15c();
        uStack_50 = 0;
        pfStack_48 = (float *)0x0;
      }
    }
  }
  if ((in_ECX[0xb] == 1) && (in_ECX[0x6bb] == 0x40)) {
    uVar5 = in_ECX[0xf7];
    if (uVar5 == 0) {
      FUN_00a112c0();
      uVar5 = in_ECX[0xf7];
      if (uVar5 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar5 = uVar5 >> ((byte)in_ECX[0xf8] & 0x1f) ^ uVar5;
    uVar5 = uVar5 << ((byte)in_ECX[0xf9] & 0x1f) ^ uVar5;
    uVar5 = uVar5 >> ((byte)in_ECX[0xfa] & 0x1f) ^ uVar5;
    in_ECX[0xf7] = uVar5;
    uVar5 = uVar5 % 10;
    if (uVar5 == 0) {
      uVar17 = ZEXT48(in_ECX + 0xcf);
      uVar8 = FUN_0043eb10(in_ECX + 0xcf,0,0);
      FUN_005c93b0(uVar8,uVar17,uVar5);
    }
  }
  if ((((in_ECX[0x4f0] == 0x1d) || (in_ECX[0x4f0] == 0x26)) &&
      ((pfVar7 = (float *)in_ECX[0x79b], pfVar7 != (float *)0x0 || (in_ECX[0x79a] != 0)))) &&
     ((in_ECX[0x105] < 1 && ((char)in_ECX[0x80b] == '\0')))) {
    local_44 = (float *)in_ECX[0x79a];
    pfVar3 = pfVar7;
    if ((local_44 == (float *)0x0) || (pfVar3 = local_44, local_44 == pfVar7)) {
      local_44 = pfVar3;
      FUN_0041af60(&local_54,3,0xffffffff,0xffffffff,1,0);
      pfVar7 = (float *)0x0;
      local_8 = 4;
      if (pfStack_48 != (float *)0x0) {
        iVar6 = (int)(float *)uStack_50;
        do {
          if (*(int **)(*(int *)(iVar6 + (int)pfVar7 * 4) + 0x410) == in_ECX) {
            FUN_0062aab0();
            iVar6 = (int)(float *)uStack_50;
          }
          pfVar7 = (float *)((int)pfVar7 + 1);
        } while (pfVar7 < pfStack_48);
      }
      local_8 = 0xffffffff;
      if ((char)local_54 == '\0') {
        if (DAT_00c7de78 == 0) {
          puVar11 = &DAT_00c7f618;
        }
        else {
          puVar11 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if ((float *)uStack_50 != (float *)0x0) {
          uVar12 = *(uint *)((int)(float *)uStack_50 + -4);
          uVar5 = *puVar11;
          *puVar11 = *puVar11 - uVar12;
          puVar11[1] = puVar11[1] - (uint)(uVar5 < uVar12);
          free((uint *)((int)(float *)uStack_50 + -4));
        }
      }
      local_8 = 0xffffffff;
    }
    pfVar7 = local_44;
    FUN_005b39d0((int)&local_60 + 2,0x2c7,0,0xffffffff,0);
    if ((pfVar7 == (float *)in_ECX[0x79b]) && (*(char *)((int)in_ECX + 0x20a9) == '\0')) {
      pfVar7[0x570] = 0.0;
      FUN_007a8fd0();
    }
    fVar14 = (float)in_ECX[0x571];
    fVar13 = (float)in_ECX[0x572];
    fVar2 = (float)in_ECX[0x573];
    pfVar7[0x570] = (float)in_ECX[0x570];
    pfVar7[0x571] = fVar14;
    pfVar7[0x572] = fVar13;
    pfVar7[0x573] = fVar2;
    fVar14 = (float)in_ECX[0x575];
    fVar13 = (float)in_ECX[0x576];
    fVar2 = (float)in_ECX[0x577];
    pfVar7[0x574] = (float)in_ECX[0x574];
    pfVar7[0x575] = fVar14;
    pfVar7[0x576] = fVar13;
    pfVar7[0x577] = fVar2;
  }
  if (*(char *)((int)in_ECX + 0x1519) == '\0') {
    for (piVar9 = (int *)in_ECX[0x543]; piVar9 != (int *)in_ECX[0x544]; piVar9 = piVar9 + 4) {
      if ((*(int *)*piVar9 == 2) && (((int *)*piVar9)[1] == 0xa2)) {
        if ((0x288 < (int)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) &
                          0xfffffffcU)) &&
           (iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x288), iVar6 != 0)) {
          uStack_50 = (ulonglong)*(uint *)(iVar6 + 0x78) << 0x20;
          pfStack_48 = (float *)0x0;
          local_54 = iVar6;
          FUN_009303f0();
        }
        goto LAB_007aa725;
      }
    }
  }
  cVar4 = FUN_00771550();
  if (cVar4 != '\0') {
    iVar6 = in_ECX[0x5df];
    puVar11 = (uint *)(iVar6 + 0xa20);
    iVar10 = FUN_007cb6e0(0xa2);
    uVar5 = *puVar11;
    local_58 = 1.4013e-45;
    if (1 < 4 - iVar10) {
      local_58 = (float)(4 - iVar10);
    }
    if (uVar5 == 0) {
      FUN_00a112c0();
      uVar5 = *puVar11;
      if (uVar5 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar6 + 0xa24) & 0x1f) ^ uVar5;
    uVar5 = uVar5 ^ uVar5 << ((byte)*(undefined4 *)(iVar6 + 0xa28) & 0x1f);
    uVar5 = uVar5 ^ uVar5 >> ((byte)*(undefined4 *)(iVar6 + 0xa2c) & 0x1f);
    *puVar11 = uVar5;
    if ((((local_58 == 0.0) || (uVar5 % (uint)local_58 == 0)) &&
        (0x288 < (int)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) &
                      0xfffffffcU))) &&
       (iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x288), iVar6 != 0)) {
      local_58 = *(float *)(iVar6 + 0x78);
      uStack_50 = (ulonglong)(uint)local_58 << 0x20;
      pfStack_48 = (float *)0x0;
      local_54 = iVar6;
      if (*(char *)((int)in_ECX + 0x1519) == '\0') {
        for (piVar9 = (int *)in_ECX[0x543]; piVar9 != (int *)in_ECX[0x544]; piVar9 = piVar9 + 4) {
          if (*piVar9 == iVar6) {
            if (piVar9 != (int *)in_ECX[0x544]) {
              piVar9[1] = piVar9[1] + 2;
              piVar9[2] = piVar9[2] + (int)local_58;
              goto LAB_007aa715;
            }
            break;
          }
        }
        piVar9 = (int *)in_ECX[0x544];
        if (piVar9 == (int *)in_ECX[0x545]) {
          FUN_004b39b0();
        }
        else {
          *piVar9 = iVar6;
          piVar9[1] = 0;
          piVar9[2] = (int)local_58;
          piVar9[3] = 0;
          in_ECX[0x544] = in_ECX[0x544] + 0x10;
        }
        iVar6 = local_54;
        *(undefined4 *)(((in_ECX[0x544] - in_ECX[0x543] & 0xfffffff0U) - 0xc) + in_ECX[0x543]) = 2;
        if (in_ECX[0x547] != 0) {
          FUN_0075d1d0();
        }
LAB_007aa715:
        in_ECX[0x542] = in_ECX[0x542] | *(uint *)(iVar6 + 0x54);
        *(undefined1 *)(in_ECX + 0x546) = 1;
      }
    }
  }
LAB_007aa725:
  FUN_009e0680(5,0,in_ECX + 0xcf,&DAT_00c7b640);
  if (in_ECX[0x778] - in_ECX[0x777] >> 2 != 0) {
    uVar5 = 0;
    do {
      FUN_005c93b0(*(undefined4 *)(in_ECX[0x777] + uVar5 * 4),in_ECX + 0xcf,0,0);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(in_ECX[0x778] - in_ECX[0x777] >> 2));
    in_ECX[0x778] = in_ECX[0x777];
  }
  ExceptionList = local_10;
  return;
joined_r0x007a9607:
  if (piVar9 == *(int **)(iVar6 + 0x1510)) goto LAB_007a9679;
  if ((*(int *)*piVar9 == 0) && (((int *)*piVar9)[1] == 0x70)) {
    if ((piVar9[1] == 1) &&
       ((0x70 < *(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 &&
        (iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1c0), iVar6 != 0)))) {
      uStack_50 = (ulonglong)*(uint *)(iVar6 + 0x78) << 0x20;
      pfStack_48 = (float *)0x0;
      local_54 = iVar6;
      FUN_00930220(&local_54,1,1);
    }
    goto LAB_007a9679;
  }
  piVar9 = piVar9 + 4;
  goto joined_r0x007a9607;
}

