/* Static decompiler output; not original source. Address 0x0078b640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0078b640(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined4 *******pppppppuVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int in_ECX;
  uint uVar10;
  int iVar11;
  int *piVar12;
  float fVar13;
  undefined8 uVar14;
  double dVar15;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 ******local_88;
  float *local_84;
  float *local_80;
  float *local_7c;
  float *local_78;
  char local_72;
  char local_71;
  undefined4 ******local_70 [5];
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 ******local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff5e1;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_7c = param_1;
  if ((((((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12bc) == 5) &&
         (*(int *)(in_ECX + 0x2c) == 0)) && (*(char *)(in_ECX + 0x20a9) == '\0')) &&
       ((*(int *)(in_ECX + 0x13c0) == 0x1d || (*(int *)(in_ECX + 0x13c0) == 0x26)))) &&
      (iVar5 = *(int *)(in_ECX + 0x1e6c), iVar5 != 0)) && (*(char *)(in_ECX + 0x170) != '\0')) {
    local_72 = *(char *)(iVar5 + 0x171);
    local_71 = *(char *)(iVar5 + 0x172);
    *(undefined1 *)(iVar5 + 0x171) = 1;
    *(undefined1 *)(*(int *)(in_ECX + 0x1e6c) + 0x172) = 1;
    if (*(char *)(in_ECX + 0x525) == '\0') {
      if (*(char *)(*(int *)(in_ECX + 0x1e6c) + 0x525) != '\0') {
        FUN_00407f10();
      }
    }
    else if (*(char *)(*(int *)(in_ECX + 0x1e6c) + 0x525) == '\0') {
      FUN_00407690(*(int *)(in_ECX + 0x1e6c) + 0x48);
      FUN_00407e90();
    }
    local_a0 = (float)FUN_0040a780();
    if (*(int *)(in_ECX + 0x9c) == 0) {
      local_78 = (float *)0xffffffff;
    }
    else {
      local_78 = (float *)(int)*(float *)(in_ECX + 0xa8);
    }
    FUN_00452bf0();
    local_8 = 0;
    FUN_00452bf0();
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_0078b3b0();
    iVar5 = *(int *)(in_ECX + 0x1e6c);
    fVar13 = *(float *)(in_ECX + 0xe8);
    fVar1 = *(float *)(in_ECX + 0x14f4);
    *(float *)(iVar5 + 0xe4) =
         (*(float *)(in_ECX + 0xe4) * *(float *)(iVar5 + 0x14f0)) / *(float *)(in_ECX + 0x14f0);
    *(float *)(iVar5 + 0xe8) = (fVar13 * *(float *)(iVar5 + 0x14f4)) / fVar1;
    *(undefined1 *)(*(int *)(in_ECX + 0x1e6c) + 0x1398) = *(undefined1 *)(in_ECX + 0x1398);
    *(undefined1 *)(*(int *)(in_ECX + 0x1e6c) + 0x139a) = *(undefined1 *)(in_ECX + 0x139a);
    FUN_0078b3b0();
    cVar4 = FUN_007cb580();
    if (cVar4 == '\0') {
      local_90 = 0.0;
      local_84 = (float *)0x0;
      do {
        pfVar7 = local_84;
        fVar13 = local_90;
        if (*(char *)((int)local_84 + *(int *)(in_ECX + 0x1e6c) + 0x1238) == '\0') {
          iVar5 = FUN_0040b220();
          local_88 = (undefined4 ******)
                     ((*(float *)(iVar5 + 0x40) * *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x1500)) /
                     *(float *)(in_ECX + 0x1500));
          local_98 = (*(float *)(iVar5 + 0x44) * *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x1504)) /
                     *(float *)(in_ECX + 0x1504);
          iVar5 = FUN_0040b220();
          *(undefined4 *******)(iVar5 + 0x40) = local_88;
          *(float *)(iVar5 + 0x44) = local_98;
          iVar5 = FUN_0040b220();
          local_88 = (undefined4 ******)
                     ((*(float *)(iVar5 + 0x34) * *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x1500)) /
                     *(float *)(in_ECX + 0x1500));
          local_98 = (*(float *)(iVar5 + 0x38) * *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x1504)) /
                     *(float *)(in_ECX + 0x1504);
        }
        else {
          iVar5 = FUN_0040b220();
          local_98 = (*(float *)(iVar5 + 0x40) * *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x14f8)) /
                     *(float *)(in_ECX + 0x14f8);
          local_88 = (undefined4 ******)
                     ((*(float *)(iVar5 + 0x44) * *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x14fc)) /
                     *(float *)(in_ECX + 0x14fc));
          iVar5 = FUN_0040b220();
          *(float *)(iVar5 + 0x40) = local_98;
          *(undefined4 *******)(iVar5 + 0x44) = local_88;
          iVar5 = FUN_0040b220();
          local_88 = (undefined4 ******)
                     ((*(float *)(*(int *)(in_ECX + 0x1e6c) + 0x14f8) * *(float *)(iVar5 + 0x34)) /
                     *(float *)(in_ECX + 0x14f8));
          local_98 = (*(float *)(iVar5 + 0x38) * *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x14fc)) /
                     *(float *)(in_ECX + 0x14fc);
        }
        iVar5 = FUN_0040b220();
        *(undefined4 *******)(iVar5 + 0x34) = local_88;
        *(float *)(iVar5 + 0x38) = local_98;
        iVar5 = *(int *)(in_ECX + 0x1e6c);
        iVar11 = *(int *)((int)pfVar7 + iVar5 + 0x122c);
        if (-1 < iVar11) {
          iVar11 = iVar11 * 0x130 + *(int *)(iVar5 + 0x1220);
          if (*(char *)((int)pfVar7 + iVar5 + 0x1238) == '\0') {
            param_1 = (float *)(in_ECX + 0x1320);
            pfVar7 = param_1;
            if (0xf < *(uint *)(in_ECX + 0x1334)) {
              pfVar7 = (float *)*param_1;
            }
            cVar4 = FUN_0040a5d0(pfVar7,1);
            if (((cVar4 != '\0') && (*(int *)(iVar11 + 0x34) != 0)) &&
               (FUN_00408e00(), *(int *)(iVar11 + 0x34) != 0)) {
              *(undefined1 *)(iVar11 + 0x44) = 0;
            }
            iVar5 = FUN_0040b220();
            fVar13 = *(float *)(iVar5 + 0x44);
            fVar1 = *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x1504);
            fVar2 = *(float *)(in_ECX + 0x1504);
            *(float *)(iVar11 + 0x94) =
                 (*(float *)(iVar5 + 0x40) * *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x1500)) /
                 *(float *)(in_ECX + 0x1500);
            *(float *)(iVar11 + 0x98) = (fVar13 * fVar1) / fVar2;
            iVar5 = FUN_0040b220();
            fVar13 = *(float *)(iVar5 + 0x38);
            fVar1 = *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x1504);
            fVar2 = *(float *)(in_ECX + 0x1504);
            *(float *)(iVar11 + 0x9c) =
                 (*(float *)(iVar5 + 0x34) * *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x1500)) /
                 *(float *)(in_ECX + 0x1500);
            *(float *)(iVar11 + 0xa0) = (fVar13 * fVar1) / fVar2;
            fVar13 = local_90;
            pfVar7 = local_84;
            if (*(char *)(iVar11 + 0x11e) != '\0') {
              iVar5 = *(int *)(in_ECX + 0x1330);
              if (0x7fffffffU - iVar5 < 8) {
LAB_0078c992:
                FUN_0040ccc0();
                goto LAB_0078c997;
              }
              pfVar7 = param_1;
              if (0xf < *(uint *)(in_ECX + 0x1334)) {
                pfVar7 = (float *)*param_1;
              }
              FUN_00421680(local_7c,iVar5,pfVar7,iVar5,"_Overlay",8);
              local_88 = local_2c[0];
              local_98 = (float)FUN_0040bcd0();
              if (0xf < local_18) {
                pppppppuVar6 = (undefined4 *******)local_88;
                if ((0xfff < local_18 + 1) &&
                   (pppppppuVar6 = (undefined4 *******)local_88[-1],
                   0x1f < (uint)((int)local_88 + (-4 - (int)pppppppuVar6)))) goto LAB_0078bdd9;
                FUN_00aef15c(pppppppuVar6);
              }
              fVar13 = local_90;
              pfVar7 = local_84;
              if (local_98 != 0.0) {
                iVar5 = *(int *)(in_ECX + 0x1330);
                if (0x7fffffffU - iVar5 < 8) goto LAB_0078c992;
                if (0xf < *(uint *)(in_ECX + 0x1334)) {
                  param_1 = (float *)*param_1;
                }
                FUN_00421680(local_7c,iVar5,param_1,iVar5,"_Overlay",8);
                local_8 = CONCAT31(local_8._1_3_,2);
                pppppppuVar6 = local_2c;
                if (0xf < local_18) {
                  pppppppuVar6 = (undefined4 *******)local_2c[0];
                }
                cVar4 = FUN_0040aaf0(pppppppuVar6,1);
                if ((cVar4 != '\0') && (*(int *)(iVar11 + 0x54) != 0)) {
                  FUN_00408e00();
                }
                local_8 = CONCAT31(local_8._1_3_,1);
                fVar13 = local_90;
                pfVar7 = local_84;
                if (0xf < local_18) {
                  pppppppuVar6 = (undefined4 *******)local_2c[0];
                  if ((0xfff < local_18 + 1) &&
                     (pppppppuVar6 = (undefined4 *******)local_2c[0][-1],
                     0x1f < (uint)((int)local_2c[0] + (-4 - (int)pppppppuVar6)))) goto LAB_0078bdd9;
                  FUN_00aef15c(pppppppuVar6);
                  fVar13 = local_90;
                  pfVar7 = local_84;
                }
              }
            }
          }
          else {
            pppppppuVar6 = local_70;
            if (0xf < local_5c) {
              pppppppuVar6 = (undefined4 *******)local_70[0];
            }
            cVar4 = FUN_0040a5d0(pppppppuVar6,1);
            if (((cVar4 != '\0') && (*(int *)(iVar11 + 0x34) != 0)) &&
               (FUN_00408e00(), *(int *)(iVar11 + 0x34) != 0)) {
              *(undefined1 *)(iVar11 + 0x44) = 0;
            }
            iVar5 = FUN_0040b220();
            fVar13 = *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x14f8);
            fVar1 = *(float *)(iVar5 + 0x40);
            fVar2 = *(float *)(in_ECX + 0x14f8);
            *(float *)(iVar11 + 0x98) =
                 (*(float *)(iVar5 + 0x44) * *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x14fc)) /
                 *(float *)(in_ECX + 0x14fc);
            *(float *)(iVar11 + 0x94) = (fVar13 * fVar1) / fVar2;
            iVar5 = FUN_0040b220();
            fVar13 = *(float *)(iVar5 + 0x38);
            fVar1 = *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x14fc);
            fVar2 = *(float *)(in_ECX + 0x14fc);
            *(float *)(iVar11 + 0x9c) =
                 (*(float *)(iVar5 + 0x34) * *(float *)(*(int *)(in_ECX + 0x1e6c) + 0x14f8)) /
                 *(float *)(in_ECX + 0x14f8);
            *(float *)(iVar11 + 0xa0) = (fVar13 * fVar1) / fVar2;
            fVar13 = local_90;
          }
        }
        local_84 = pfVar7 + 4;
        local_90 = (float)((int)fVar13 + 1);
        param_1 = local_7c;
      } while (local_84 < (float *)0xf0);
    }
    iVar5 = *(int *)(in_ECX + 0x1e6c);
    *(undefined4 *)(iVar5 + 0x33c) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(iVar5 + 0x340) = *(undefined4 *)(in_ECX + 0x340);
    FUN_0078b640(param_1,param_2);
    *(char *)(*(int *)(in_ECX + 0x1e6c) + 0x171) = local_72;
    *(char *)(*(int *)(in_ECX + 0x1e6c) + 0x172) = local_71;
    if (0xf < local_30) {
      uVar10 = local_30 + 1;
      iVar5 = iStack_44;
      if (0xfff < uVar10) {
        iVar5 = *(int *)(iStack_44 + -4);
        uVar10 = local_30 + 0x24;
        if (0x1f < (iStack_44 - iVar5) - 4U) goto LAB_0078bdd9;
      }
      FUN_00aef15c(iVar5,uVar10);
    }
    if (local_5c < 0x10) {
      ExceptionList = local_10;
      return;
    }
    uVar10 = local_5c + 1;
    pppppppuVar6 = (undefined4 *******)local_70[0];
    if (0xfff < uVar10) {
      pppppppuVar6 = (undefined4 *******)local_70[0][-1];
      uVar10 = local_5c + 0x24;
      if (0x1f < (uint)((int)local_70[0] + (-4 - (int)pppppppuVar6))) {
LAB_0078bdd9:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppuVar6,uVar10);
    ExceptionList = local_10;
    return;
  }
  if ((*(int *)(in_ECX + 0x2c) == 1) || (*(char *)(in_ECX + 0x20a9) != '\0')) {
    if (((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
        ((1 < (uint)(*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) >> 2) &&
         ((char)param_2 != '\0')))) &&
       ((*(char *)(DAT_00c7169c + 0x4b42a) != '\0' && (cVar4 = FUN_0090b100(), cVar4 != '\0')))) {
      FUN_0042d060(&local_58,in_ECX);
      FUN_0040c890();
      uVar10 = 0;
      do {
        pfVar7 = (float *)FUN_0067f1d0();
        local_80 = (float *)(*param_1 + *pfVar7);
        local_7c = (float *)(pfVar7[1] + param_1[1]);
        FUN_006b10f0();
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
      DAT_00c78dc0 = DAT_00c78dc0 + -1;
      if (DAT_00c78dc0 == 0) {
        DAT_00c78dbc = 0;
      }
    }
    local_78 = *(float **)(in_ECX + 0xfc);
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
       (cVar4 = FUN_0090b100(), cVar4 == '\0')) {
      if ((DAT_00c71678 == 0) || (*(int *)(DAT_00c71678 + 0x26614) < 2)) {
        fVar13 = (float)*(int *)(DAT_00c7169c + 0x2a3e8) * 0.09 + 0.1;
      }
      else {
        fVar13 = 1.0;
      }
      *(float *)(in_ECX + 0xfc) = (float)local_78 * fVar13;
    }
    FUN_006b10f0();
    *(float **)(in_ECX + 0xfc) = local_78;
  }
  else {
    local_71 = FUN_007db700(local_14);
    if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c811f8) {
LAB_0078c997:
      FUN_00aef29d();
      if (DAT_00c811f8 == -1) {
        DAT_00c811fc = 0x194fc4ad;
        _DAT_00c81200 = 0x300000004;
        DAT_00c81208 = 0x1b;
        _atexit(FUN_00b15b80);
        local_8 = 0xffffffff;
        FUN_00aef253(&DAT_00c811f8);
      }
    }
    local_78 = (float *)0x3f800000;
    if (local_71 != '\0') {
      if ((DAT_00c811fc == 0) && (FUN_00a112c0(0x10,"RNG Seed is zero!\n"), DAT_00c811fc == 0)) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar10 = DAT_00c811fc >> ((byte)_DAT_00c81200 & 0x1f) ^ DAT_00c811fc;
      uVar10 = uVar10 << ((byte)((ulonglong)_DAT_00c81200 >> 0x20) & 0x1f) ^ uVar10;
      DAT_00c811fc = uVar10 >> ((byte)DAT_00c81208 & 0x1f) ^ uVar10;
      local_4c = (float)((double)(int)DAT_00c811fc +
                        (double)(&DAT_00bacb00)[-((int)DAT_00c811fc >> 0x1f)]) * 2.3283062e-10 *
                 0.15 + 0.05;
      if (*(float *)(in_ECX + 0x3a4) < 30.0) {
        local_4c = local_4c * (*(float *)(in_ECX + 0x3a4) / 30.0);
      }
      local_38 = 0;
      local_34 = 0;
      local_48 = 0;
      iStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      local_30 = 0;
      local_58 = 0x3f800000;
      local_54 = 0x3f800000;
      local_50 = 0x3f800000;
      FUN_0040c890();
    }
    cVar4 = FUN_007bf490();
    if ((((cVar4 == '\0') || (*(int *)(in_ECX + 0x450) == 0)) ||
        (iVar5 = FUN_0040ac70(), iVar5 == 0)) ||
       ((*(char *)(iVar5 + 0xc) == '\0' || (*(int *)(in_ECX + 0x13c0) != 0x20)))) {
      cVar4 = FUN_007cb580();
      if (cVar4 == '\0') {
        local_78 = (float *)(DAT_00bf941c * DAT_00bf93e8);
        local_a0 = (DAT_00c78edc - 182.0) * 0.5;
        local_7c = (float *)(((*(float *)(in_ECX + 0x33c) - 60.0) * 0.65 +
                             (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_78 + 0.5);
        dVar15 = floor((double)(float)local_7c);
        local_88 = (undefined4 ******)(float)dVar15;
        local_7c = (float *)(((*(float *)(in_ECX + 0x340) - 140.0) * 0.65 + local_a0) *
                             (float)local_78 + 0.5);
        dVar15 = floor((double)(float)local_7c);
        local_7c = (float *)(float)dVar15;
        pfVar7 = (float *)(in_ECX + 0x1a4);
        fVar13 = param_1[1];
        *pfVar7 = (float)local_88 / (float)local_78 + *param_1;
        *(float *)(in_ECX + 0x1a8) = (float)local_7c / (float)local_78 + fVar13;
        cVar4 = FUN_0078b350();
        local_72 = cVar4 == '\0';
        if (cVar4 == '\0') {
          FUN_0078dc60();
        }
        if (((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
            (1 < (uint)(*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) >> 2)))
           && (((char)param_2 != '\0' &&
               (((local_71 == '\0' && (*(char *)(DAT_00c7169c + 0x4b42a) != '\0')) &&
                (cVar4 = FUN_0090b100(), cVar4 != '\0')))))) {
          FUN_0042d060(&local_58,in_ECX);
          FUN_0040c890();
          uVar10 = 0;
          do {
            FUN_0067f1d0();
            local_84 = local_7c;
            local_78 = local_80;
            if (local_72 != '\0') {
              local_a4 = (float)local_80 + *pfVar7;
              local_a0 = (float)local_7c + *(float *)(in_ECX + 0x1a8);
              FUN_0078e130();
            }
            local_8c = (float)local_78 + *pfVar7;
            local_88 = (undefined4 ******)((float)local_84 + *(float *)(in_ECX + 0x1a8));
            FUN_0078dde0();
            if (local_72 != '\0') {
              local_9c = (float)local_78 + *pfVar7;
              local_98 = (float)local_84 + *(float *)(in_ECX + 0x1a8);
              FUN_0078dff0();
            }
            local_94 = (float)local_78 + *pfVar7;
            local_90 = (float)local_84 + *(float *)(in_ECX + 0x1a8);
            FUN_0078e190();
            uVar10 = uVar10 + 1;
          } while (uVar10 < 4);
          DAT_00c78dc0 = DAT_00c78dc0 + -1;
          if (DAT_00c78dc0 == 0) {
            DAT_00c78dbc = 0;
          }
        }
        if (local_72 == '\0') {
          FUN_0078dde0();
        }
        else {
          FUN_0078e130();
          FUN_0078dde0();
          FUN_0078dff0();
        }
        FUN_0078e190();
      }
      else {
        local_a0 = *(float *)(in_ECX + 0x34c);
        local_88 = *(undefined4 *******)(in_ECX + 0x350);
        *(undefined4 *)(in_ECX + 0x34c) = DAT_00c7b640;
        pfVar7 = DAT_00c7b644;
        *(float **)(in_ECX + 0x350) = DAT_00c7b644;
        FUN_00408830();
        if (((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
            ((uint)(*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) >> 2) < 2))
           || ((((char)param_2 == '\0' ||
                ((local_71 != '\0' || (*(char *)(DAT_00c7169c + 0x4b42a) == '\0')))) ||
               (cVar4 = FUN_0090b100(), cVar4 == '\0')))) {
LAB_0078c2c7:
          FUN_006b10f0();
          if ((char)param_2 != '\0') goto LAB_0078c2d5;
        }
        else {
          FUN_0042d060(&local_58,in_ECX);
          FUN_0040c890();
          uVar10 = 0;
          do {
            pfVar7 = (float *)FUN_0067f1d0();
            local_80 = (float *)(*param_1 + *pfVar7);
            pfVar7 = (float *)(pfVar7[1] + param_1[1]);
            local_7c = pfVar7;
            FUN_006b10f0();
            uVar10 = uVar10 + 1;
          } while (uVar10 < 4);
          DAT_00c78dc0 = DAT_00c78dc0 + -1;
          if (DAT_00c78dc0 != 0) goto LAB_0078c2c7;
          DAT_00c78dbc = 0;
          FUN_006b10f0();
LAB_0078c2d5:
          cVar4 = FUN_007bf490();
          if (cVar4 != '\0') {
            cVar4 = FUN_007cf8c0();
            if (cVar4 == '\0') {
              FUN_00925df0();
              local_78 = pfVar7;
            }
            local_7c = *(float **)(in_ECX + 0x10ac);
            *(float *)(in_ECX + 0x10ac) = (float)local_7c * (float)local_78;
            FUN_0040a0d0(in_ECX + 0x1a4,&DAT_00c7b640,&DAT_00c7b640);
            *(float **)(in_ECX + 0x10ac) = local_7c;
          }
        }
        *(float *)(in_ECX + 0x34c) = local_a0;
        *(undefined4 *******)(in_ECX + 0x350) = local_88;
      }
    }
    else {
      local_84 = *(float **)(in_ECX + 0x34c);
      local_90 = *(float *)(in_ECX + 0x350);
      *(undefined4 *)(in_ECX + 0x34c) = DAT_00c7b640;
      *(float **)(in_ECX + 0x350) = DAT_00c7b644;
      FUN_00408830();
      local_a0 = *(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x350);
      local_88 = (undefined4 ******)((DAT_00c78edc - 182.0) * 0.5);
      local_78 = (float *)(DAT_00bf941c * DAT_00bf93e8);
      local_7c = (float *)((((*(float *)(in_ECX + 0x33c) + *(float *)(in_ECX + 0x34c)) - 60.0) *
                            0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_78 + 0.5);
      dVar15 = floor((double)(float)local_7c);
      local_98 = (float)dVar15;
      local_7c = (float *)(((local_a0 - 140.0) * 0.65 + (float)local_88) * (float)local_78 + 0.5);
      dVar15 = floor((double)(float)local_7c);
      local_7c = (float *)(float)dVar15;
      fVar13 = param_1[1];
      pfVar7 = (float *)(in_ECX + 0x1a4);
      *pfVar7 = local_98 / (float)local_78 + *param_1;
      *(float *)(in_ECX + 0x1a8) = (float)local_7c / (float)local_78 + fVar13;
      FUN_0040a140(2,pfVar7,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a140(4,pfVar7,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a140(0xc,pfVar7,&DAT_00c7b640,&DAT_00c7b640);
      piVar12 = (int *)(in_ECX + 0x123c);
      iVar5 = 3;
      do {
        if (-1 < *piVar12) {
          FUN_0040a140(piVar12[1],in_ECX + 0x1a4,&DAT_00c7b640,&DAT_00c7b640);
        }
        piVar12 = piVar12 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      if (((char)param_2 != '\0') && (cVar4 = FUN_007bf490(), cVar4 != '\0')) {
        FUN_0040a0d0(in_ECX + 0x1a4,&DAT_00c7b640,&DAT_00c7b640);
      }
      *(float **)(in_ECX + 0x34c) = local_84;
      *(float *)(in_ECX + 0x350) = local_90;
    }
    if ((local_71 != '\0') && (DAT_00c78dc0 = DAT_00c78dc0 + -1, DAT_00c78dc0 == 0)) {
      DAT_00c78dbc = 0;
    }
  }
  if (((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
      (*(char *)(DAT_00c7169c + 0x4b429) != '\0')) &&
     (1 < (uint)(*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) >> 2))) {
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      iVar5 = FUN_0090b070();
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        FUN_0090b070();
        iVar5 = FUN_004253d0();
      }
      if ((iVar5 != in_ECX) && (cVar4 = FUN_007c32c0(), cVar4 != '\0')) goto LAB_0078c8fc;
    }
    if (((char)param_2 != '\0') && (iVar5 = FUN_0090b010(), iVar5 != 0)) {
      local_a4 = *(float *)(in_ECX + 0x1a4) + 0.0;
      iVar5 = DAT_00c7169c + 0x4ae28;
      local_a0 = *(float *)(in_ECX + 0x1a8) + 5.0;
      uVar14 = FUN_00a23920();
      uVar8 = FUN_0090f5f0(uVar14,iVar5,0x7d);
      FUN_00a1a580();
      local_8 = 4;
      uVar9 = FUN_00a0f550();
      local_80 = (float *)0x3f000000;
      local_7c = (float *)0x3f000000;
      FUN_00a1b050(uVar8,&local_a4,&local_80,uVar9,&local_48);
      local_8 = 0xffffffff;
    }
  }
LAB_0078c8fc:
  if (((*(char *)(in_ECX + 0x26d8) == '\0') || (*(int *)(in_ECX + 0x26dc) != 0x15)) ||
     (*(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
      *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) <= 0.1)) {
    local_80 = (float *)(*(float *)(in_ECX + 0x1a4) + 0.0);
    local_7c = (float *)(*(float *)(in_ECX + 0x1a8) - *(float *)(in_ECX + 0x14fc) * 52.0);
    FUN_004305c0();
  }
  ExceptionList = local_10;
  return;
}

