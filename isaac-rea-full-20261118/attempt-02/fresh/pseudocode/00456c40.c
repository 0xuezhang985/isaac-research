/* Static decompiler output; not original source. Address 0x00456c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00456c40(void)

{
  byte bVar1;
  void *pvVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  float *pfVar9;
  byte *pbVar10;
  int in_ECX;
  char *pcVar11;
  int iVar12;
  undefined4 extraout_ECX;
  bool bVar13;
  float fVar14;
  float fVar15;
  undefined1 local_120 [4];
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  ulonglong local_54;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined4 local_44;
  uint local_40;
  ulonglong local_3c;
  undefined1 local_34;
  undefined1 local_33;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  pvVar2 = ExceptionList;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af24e5;
  local_1c = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  pfVar9 = (float *)(in_ECX + 0x340);
  *(undefined4 *)(in_ECX + 0x184) = 3;
  local_114 = 170.0;
  pfVar4 = &local_114;
  if (170.0 < *pfVar9) {
    pfVar4 = pfVar9;
  }
  *pfVar9 = *pfVar4;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    ExceptionList = pvVar2;
    return;
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  iVar5 = FUN_006be840(local_24);
  local_110 = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
  local_10c = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
  if ((*(float *)(in_ECX + 0x380) / *(float *)(in_ECX + 900) < 0.33) &&
     (*(int *)(in_ECX + 0xb64) != 9)) {
    *(undefined4 *)(in_ECX + 0xb64) = 9;
    uVar6 = FUN_006eef60();
    FUN_00428b20(1000,2,(float *)(in_ECX + 0x33c),&DAT_00c7b640,in_ECX,0,uVar6);
    FUN_006b45c0();
    FUN_0040a380("HeadWalk",0);
    FUN_0040a940("Blood",0);
    *(undefined1 *)(in_ECX + 0xb8) = 1;
  }
  pfVar9 = (float *)(in_ECX + 0x33c);
  iVar5 = *(int *)(in_ECX + 0xb64);
  if (iVar5 == 9) {
    uVar6 = *(undefined4 *)(in_ECX + 0x370);
    FUN_00812f50(&local_108,pfVar9,uVar6,uVar6,uVar6);
    *pfVar9 = local_108;
    *(float *)(in_ECX + 0x340) = local_104;
    iVar5 = *(int *)(in_ECX + 0xb64);
    if (iVar5 == 9) {
      *(undefined4 *)(in_ECX + 0x184) = 3;
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
        iVar5 = FUN_006eef60();
        FUN_006b64d0((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                     2.3283064e-10 * 0.3 + 0.3);
      }
      iVar5 = FUN_006ac760();
      if (iVar5 != 0) {
        if (*(int *)(in_ECX + 0xba0) < 1) {
          cVar3 = FUN_006cae60(0,0);
          if (cVar3 != '\0') {
            *(undefined4 *)(in_ECX + 0xba0) = 8;
            cVar3 = FUN_0040a5d0("HeadAttack",1);
            if (cVar3 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x8c) = 1;
            }
          }
        }
        else {
          *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) + -1;
        }
      }
      if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_00457050:
        pbVar10 = *(byte **)(in_ECX + 0x7c);
        if (pbVar10 != (byte *)0x0) {
          pbVar7 = pbVar10;
          if (0xf < *(uint *)(pbVar10 + 0x14)) {
            pbVar7 = *(byte **)pbVar10;
          }
          pcVar11 = "HeadWalk";
          do {
            bVar1 = *pbVar7;
            bVar13 = bVar1 < (byte)*pcVar11;
            if (bVar1 != *pcVar11) {
LAB_00457086:
              uVar8 = -(uint)bVar13 | 1;
              goto LAB_0045708b;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar13 = bVar1 < (byte)pcVar11[1];
            if (bVar1 != pcVar11[1]) goto LAB_00457086;
            pbVar7 = pbVar7 + 2;
            pcVar11 = pcVar11 + 2;
          } while (bVar1 != 0);
          uVar8 = 0;
LAB_0045708b:
          if ((uVar8 == 0) && ((pbVar10[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
          goto LAB_004570c2;
        }
        cVar3 = FUN_0040a5d0("HeadWalk",1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        cVar3 = FUN_0040add0("Shoot");
        if (cVar3 != '\0') {
          FUN_006d6ba0(0x68,0x3f800000,2,0,0x3f800000);
          if (*(int *)(in_ECX + 0x30) == 1) {
            uVar6 = FUN_0043ef30();
            iVar5 = FUN_006be840();
            local_108 = *(float *)(iVar5 + 0x33c);
            local_104 = *(float *)(iVar5 + 0x340);
            FUN_006ccdd0(10,&local_108,0,uVar6);
          }
          else {
            uVar6 = FUN_0043ef30();
            iVar5 = FUN_006be840();
            local_114 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
            local_11c = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
            fVar14 = local_114 * local_114 + local_11c * local_11c;
            FUN_00435a50();
            if (fVar14 <= 0.0) {
              local_108 = local_11c;
              local_104 = local_114;
            }
            else {
              local_104 = (10.0 / fVar14) * local_114;
              local_108 = (10.0 / fVar14) * local_11c;
            }
            FUN_006cb2e0((float *)(in_ECX + 0x33c),&local_108,2,uVar6);
          }
        }
        if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) goto LAB_00457050;
      }
LAB_004570c2:
      if (*(int *)(in_ECX + 0xba0) < 1) {
        fVar14 = local_110 * local_110 + local_10c * local_10c;
        FUN_00435a50();
        if (0.0 < fVar14) {
          local_10c = local_10c * (1.0 / fVar14);
          local_110 = local_110 * (1.0 / fVar14);
        }
        fVar14 = *(float *)(in_ECX + 0x36c);
        if (fVar14 != 0.0) {
          *(float *)(in_ECX + 0x360) =
               (local_110 * 0.5 * *(float *)(in_ECX + 0x39c)) / fVar14 + *(float *)(in_ECX + 0x360);
          *(float *)(in_ECX + 0x364) =
               (local_10c * 0.5 * *(float *)(in_ECX + 0x39c)) / fVar14 + *(float *)(in_ECX + 0x364);
        }
      }
      goto LAB_004577cd;
    }
  }
  if (iVar5 == 4) {
    FUN_007e6650(0);
    local_40 = 0xf;
    local_44 = 9;
    local_54 = 0x616f6c466c6c7546;
    local_4c = 0x74;
    local_4b = 0;
    local_28 = 0xf;
    local_2c = 9;
    local_3c = 0x616f6c466c6c7546;
    local_34 = 0x74;
    local_33 = 0;
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&local_3c,&local_54,0x3f800000);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar8 = local_28 + 1;
      iVar5 = (int)local_3c;
      if (0xfff < uVar8) {
        iVar5 = *(int *)((int)local_3c + -4);
        uVar8 = local_28 + 0x24;
        if (0x1f < ((int)local_3c - iVar5) - 4U) goto LAB_0045726d;
      }
      FUN_00aef15c(iVar5,uVar8);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffffffffffff00;
    if (0xf < local_40) {
      uVar8 = local_40 + 1;
      iVar5 = (int)local_54;
      if (0xfff < uVar8) {
        iVar5 = *(int *)((int)local_54 + -4);
        uVar8 = local_40 + 0x24;
        if (0x1f < ((int)local_54 - iVar5) - 4U) {
LAB_0045726d:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar5,uVar8);
    }
    local_44 = 0;
    local_40 = 0xf;
    local_54 = local_54 & 0xffffffffffffff00;
    if (((*(uint *)(in_ECX + 0x16c) & 0x10000000) == 0) ||
       ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) {
      uVar8 = FUN_006eef60();
      if (uVar8 % 0x28 == 0) {
        iVar12 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
                 *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
        iVar5 = 0;
        if (0 < iVar12) {
          iVar5 = iVar12;
        }
        if (iVar5 < 3) {
          *(undefined4 *)(in_ECX + 0xb64) = 0xd;
          cVar3 = FUN_0040a5d0(&DAT_00b1d2cc,1);
          if (cVar3 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
          *(undefined4 *)(in_ECX + 0x410) = 0;
          goto LAB_004577cd;
        }
      }
      if ((((ABS(local_10c) < 20.0) ||
           ((*(int *)(in_ECX + 0x30) == 1 && (uVar8 = FUN_006eef60(), (uVar8 & 3) == 0)))) &&
          (uVar8 = FUN_006eef60(), uVar8 % 5 == 0)) &&
         (cVar3 = FUN_00417430(0x1000a00,0), cVar3 == '\0')) {
        FUN_006d6ba0(0x77,0x3f800000,2,0,0x3f800000);
        *(bool *)(in_ECX + 0x148) = local_110 < 0.0;
        cVar3 = FUN_0040a5d0("AttackDashStart",1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
        *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
        *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        *(undefined4 *)(in_ECX + 0x410) = 0;
      }
    }
    goto LAB_004577cd;
  }
  if (iVar5 == 0xd) {
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
        FUN_006d6ba0(0x72,0x3f800000,2,0,0x3f800000);
        if (*(int *)(in_ECX + 0x30) == 1) {
          uVar6 = FUN_0043ef30();
          local_108 = 8.0;
          local_104 = 6.0;
          FUN_006cb2e0(pfVar9,&local_108,9,uVar6);
        }
        else {
          cVar3 = FUN_00417430(0,0x10000000);
          if ((cVar3 == '\0') || (uVar8 = FUN_006ac7e0(0xe,0,extraout_ECX,0), uVar8 < 3)) {
            FUN_006d6ba0(0x109,0x3f4ccccd,2,0,0x3f800000);
            uVar6 = FUN_006eef60();
            pfVar9 = (float *)FUN_0067f070(local_120);
            local_118 = *pfVar9 * 50.0 + *(float *)(in_ECX + 0x33c);
            local_114 = pfVar9[1] * 50.0 + *(float *)(in_ECX + 0x340);
            FUN_00428b20(0xe,0,&local_118,&DAT_00c7b640,in_ECX,0,uVar6);
          }
        }
        goto LAB_004577cd;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_004577cd;
    }
  }
  else {
    if (iVar5 != 8) goto LAB_004577cd;
    *(undefined4 *)(in_ECX + 0x184) = 2;
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      FUN_0040a380("AttackDash",0);
      if (*(int *)(in_ECX + 0x7c) != 0) {
        if (*(char *)(in_ECX + 0x8c) != '\0') goto LAB_004575a9;
        goto LAB_004575ed;
      }
    }
    else {
LAB_004575a9:
      pbVar10 = *(byte **)(in_ECX + 0x7c);
      if (pbVar10 == (byte *)0x0) {
        pbVar10 = &DAT_00b1a4ec;
      }
      else if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar10 = *(byte **)pbVar10;
      }
      pcVar11 = "AttackDash";
      do {
        bVar1 = *pbVar10;
        bVar13 = bVar1 < (byte)*pcVar11;
        if (bVar1 != *pcVar11) {
LAB_004575e4:
          uVar8 = -(uint)bVar13 | 1;
          goto LAB_004575e9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar13 = bVar1 < (byte)pcVar11[1];
        if (bVar1 != pcVar11[1]) goto LAB_004575e4;
        pbVar10 = pbVar10 + 2;
        pcVar11 = pcVar11 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_004575e9:
      if (uVar8 == 0) {
LAB_00457662:
        if (*(char *)(in_ECX + 0x148) == '\0') {
          fVar14 = 18.0;
        }
        else {
          fVar14 = -18.0;
        }
        *(float *)(in_ECX + 0x360) = fVar14;
        iVar5 = FUN_006d8240();
        if (0 < iVar5) {
          *(float *)(in_ECX + 0x360) = fVar14 * 1.25;
        }
        if (*(int *)(in_ECX + 0x30) == 1) {
          fVar15 = -local_10c / 100.0;
          fVar14 = 0.4;
          if ((0.4 < fVar15) || (fVar14 = fVar15, -0.4 <= fVar15)) {
            *(float *)(in_ECX + 0x364) =
                 *(float *)(in_ECX + 0x364) -
                 (*(float *)(in_ECX + 0x39c) * fVar14) / *(float *)(in_ECX + 0x36c);
          }
          else {
            *(float *)(in_ECX + 0x364) =
                 (*(float *)(in_ECX + 0x39c) * 0.4) / *(float *)(in_ECX + 0x36c) +
                 *(float *)(in_ECX + 0x364);
          }
        }
      }
      else {
LAB_004575ed:
        if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
          pbVar10 = *(byte **)(in_ECX + 0x7c);
          if (pbVar10 == (byte *)0x0) {
            pbVar10 = &DAT_00b1a4ec;
          }
          else if (0xf < *(uint *)(pbVar10 + 0x14)) {
            pbVar10 = *(byte **)pbVar10;
          }
          pcVar11 = "AttackDashStart";
          do {
            bVar1 = *pbVar10;
            bVar13 = bVar1 < (byte)*pcVar11;
            if (bVar1 != *pcVar11) {
LAB_00457640:
              uVar8 = -(uint)bVar13 | 1;
              goto LAB_00457645;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar10[1];
            bVar13 = bVar1 < (byte)pcVar11[1];
            if (bVar1 != pcVar11[1]) goto LAB_00457640;
            pbVar10 = pbVar10 + 2;
            pcVar11 = pcVar11 + 2;
          } while (bVar1 != 0);
          uVar8 = 0;
LAB_00457645:
          if ((uVar8 == 0) && (cVar3 = FUN_0040b090("Shoot"), cVar3 != '\0')) goto LAB_00457662;
        }
      }
    }
    fVar14 = *(float *)(in_ECX + 0x360);
    if ((fVar14 <= 0.0) || (*pfVar9 <= *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) + 200.0))
    {
      if ((fVar14 < 0.0) &&
         (fVar15 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14) - 200.0,
         *pfVar9 <= fVar15 && fVar15 != *pfVar9)) {
        fVar15 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) + 80.0;
        goto LAB_0045778c;
      }
    }
    else {
      fVar15 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14) - 80.0;
LAB_0045778c:
      *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
      *pfVar9 = fVar15;
    }
    if ((*(int *)(in_ECX + 0x410) < 1) ||
       (((0.0 <= fVar14 ||
         (*(float *)(in_ECX + 0x334) < *pfVar9 || *(float *)(in_ECX + 0x334) == *pfVar9)) &&
        ((fVar14 <= 0.0 ||
         (*pfVar9 < *(float *)(in_ECX + 0x334) || *pfVar9 == *(float *)(in_ECX + 0x334)))))))
    goto LAB_004577cd;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 4;
LAB_004577cd:
  if ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) &&
     (*(float *)(in_ECX + 0x340) < 320.0)) {
    *(float *)(in_ECX + 0x364) =
         ((320.0 - *(float *)(in_ECX + 0x340)) - *(float *)(in_ECX + 0x364)) * 0.5 +
         *(float *)(in_ECX + 0x364);
  }
  ExceptionList = local_1c;
  return;
}

