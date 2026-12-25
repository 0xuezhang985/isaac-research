/* Static decompiler output; not original source. Address 0x0061da10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0061da10(void)

{
  undefined1 *puVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  int *in_ECX;
  int *piVar12;
  code *pcVar13;
  bool bVar14;
  float10 fVar15;
  float10 fVar16;
  float in_XMM0_Da;
  double dVar17;
  float fVar18;
  float fVar19;
  int local_168;
  undefined *local_134;
  float local_12c;
  float local_120;
  undefined *local_11c;
  char *local_118;
  undefined1 local_a4 [48];
  char *pcStack_74;
  undefined1 *puStack_70;
  char *pcStack_6c;
  char local_68;
  char *local_64;
  undefined4 *local_60;
  char *local_5c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af6c90;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar1 = &stack0xfffffffc;
  if (in_ECX[0xb] != 900) {
    fVar18 = 1.0;
    puVar1 = &stack0xfffffffc;
    if (in_ECX[0xb] == 0xe7) {
      __RTDynamicCast();
      iVar5 = FUN_006470c0();
      fVar18 = *(float *)(iVar5 + 0x78);
      puVar1 = puStack_20;
      if ((fVar18 == 1.0) && (piVar12 = (int *)in_ECX[0x3ba], piVar12 != (int *)0x0)) {
        if ((*piVar12 == 2) && (piVar12[1] == 0xba)) {
          bVar2 = 3;
        }
        else {
          bVar2 = (byte)piVar12[0x30];
        }
        if (bVar2 < 5) {
          fVar18 = *(float *)(DAT_00c7169c + 0x2a46c + (uint)bVar2 * 4);
        }
        else {
          fVar18 = 1.0;
        }
      }
    }
    puStack_20 = puVar1;
    in_XMM0_Da = fVar18 * DAT_00c3793c;
    in_ECX[0x3a] = (int)(fVar18 * DAT_00c37940);
    in_ECX[0x39] = (int)in_XMM0_Da;
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  iVar5 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] < 2) {
    iVar8 = in_ECX[0xb];
    if ((((iVar8 == 0x62) || (iVar8 == 99)) || (iVar8 == 0x65)) ||
       ((iVar8 == 0x83 || (iVar8 == 0x6a)))) {
      in_XMM0_Da = *(float *)(in_ECX[0x104] + 0x33c);
      iVar8 = *(int *)(in_ECX[0x104] + 0x340);
      in_ECX[0xcf] = (int)in_XMM0_Da;
      in_ECX[0xd0] = iVar8;
    }
    if (in_ECX[0x35c] == 0) {
      piVar12 = (int *)0x0;
      local_12c = 0.0;
      FUN_0041af60();
      local_14 = 0;
      local_118 = (char *)0x0;
      if (local_5c != (char *)0x0) {
        do {
          piVar6 = (int *)__RTDynamicCast();
          if (((piVar6 != (int *)0x0) && (piVar6[0x104] == in_ECX[0x104])) &&
             ((*(char *)((int)piVar6 + 0x172) != '\0' &&
              (((piVar6[0x35c] == 0 &&
                (local_12c = (float)((int)local_12c + 1), piVar12 == (int *)0x0)) &&
               (piVar6[0xb] == 0x21)))))) {
            piVar12 = piVar6;
          }
          local_118 = local_118 + 1;
        } while (local_118 < local_5c);
        if (3 < (int)local_12c) {
          if (in_ECX[0xb] == 0x21) {
            iVar5 = *in_ECX;
          }
          else {
            if (piVar12 == (int *)0x0) goto LAB_0061dc46;
            iVar5 = *piVar12;
          }
          (**(code **)(iVar5 + 0x28))();
        }
      }
LAB_0061dc46:
      if (*(char *)((int)in_ECX + 0x172) == '\0') {
        FUN_006ae820();
        if (local_68 != '\0') {
          ExceptionList = local_1c;
          return;
        }
        local_14 = 1;
        FUN_00a648b0();
        ExceptionList = local_1c;
        return;
      }
      if (local_68 == '\0') {
        local_14 = 2;
        FUN_00a648b0();
      }
      local_14 = 0xffffffff;
      iVar5 = DAT_00c71678;
    }
  }
  if ((0 < in_ECX[0x36e]) && ((in_ECX[0x5a] & 4U) != 0)) {
    iVar8 = in_ECX[0x36e] + -1;
    in_ECX[0x36e] = iVar8;
    if (iVar8 == 3) {
      FUN_006eef60();
      piVar12 = (int *)FUN_00428b20();
      (**(code **)(*piVar12 + 0xc))();
      iVar8 = in_ECX[0x36e];
      iVar5 = DAT_00c71678;
    }
    *(bool *)((int)in_ECX + 0x171) = iVar8 == 0;
    if (((in_ECX[0xb] == 0xce) || (in_ECX[0xb] == 0xed)) &&
       (*(int *)(iVar5 + 0x264f8) == in_ECX[0xca])) {
      FUN_0043aa90();
    }
    FUN_006ae820();
    ExceptionList = local_1c;
    return;
  }
  if (0 < in_ECX[0x3bc]) {
    in_ECX[0x3bc] = in_ECX[0x3bc] + 1;
  }
  if (((char)in_ECX[0x372] != '\0') && (cVar3 = FUN_006ac710(), cVar3 != '\0')) {
    FUN_00631b20();
  }
  if ((in_ECX[0x362] == 0) && (in_XMM0_Da = (float)in_ECX[0xe9], in_XMM0_Da == 0.0)) {
    FUN_00634a40();
  }
  uVar11 = in_ECX[0xb];
  if (900 < uVar11) goto switchD_0061ddf2_caseD_12;
  if (uVar11 == 900) {
    cVar3 = FUN_0040a550();
    if (cVar3 != '\0') {
      FUN_0040a380();
    }
    FUN_00407480();
    cVar3 = FUN_007ea190();
    if (cVar3 == '\0') {
      cVar3 = FUN_00a10600();
      if (cVar3 != '\0') {
        FUN_007e6ff0();
        FUN_007dd3b0();
      }
      FUN_00a10480();
      FUN_007dd3b0();
      FUN_00407480();
      FUN_00456370();
      FUN_004565e0();
    }
    else {
      in_XMM0_Da = (float)in_ECX[0xdb] * 0.95;
      in_ECX[0xdb] = (int)in_XMM0_Da;
    }
    FUN_00407480();
    FUN_00428a60();
    FUN_0041a790();
    local_14 = 0xd;
    local_118 = (char *)0x0;
    iVar5 = FUN_004176f0();
    if (iVar5 != 0) {
      do {
        FUN_00417620();
        cVar3 = FUN_00417430();
        if (cVar3 == '\0') {
          FUN_00417620();
          FUN_00417290();
          FUN_00417290();
          FUN_00a0ff70();
          FUN_00417620();
          FUN_00417290();
          FUN_00a10480();
          fVar16 = (float10)FUN_00a0fed0();
          if ((float)fVar16 < in_XMM0_Da) {
            FUN_00417620();
            FUN_004172d0();
            FUN_00a10030();
            FUN_00a10030();
            FUN_00417620();
            FUN_004172d0();
            FUN_00a0fea0();
            FUN_00a104e0();
            FUN_00a10160();
            FUN_0060cc20();
            pfVar10 = (float *)FUN_0040c780();
            fVar18 = *pfVar10;
            FUN_00417620();
            FUN_00417620();
            FUN_004172d0();
            FUN_00a104e0();
            in_XMM0_Da = 1.0 - fVar18;
            FUN_00a104e0();
            FUN_00a10420();
            FUN_00428910();
          }
        }
        local_118 = (char *)((int)local_118 + 1);
        uVar11 = FUN_004176f0();
      } while (local_118 < uVar11);
    }
    goto LAB_006241ee;
  }
  switch(uVar11) {
  case 2:
switchD_0061ddf2_caseD_2:
    FUN_00619270();
    break;
  case 3:
  case 0x19:
  case 0x3b:
  case 0x68:
  case 0x82:
  case 0xd5:
  case 0xd6:
  case 0xdf:
  case 0xe8:
    FUN_006174c0();
    break;
  case 8:
  case 0xf4:
    FUN_00407480();
    FUN_0043eed0();
    FUN_00417290();
    FUN_00a10480();
    if (in_ECX[0xb] == 0xf4) {
      FUN_0067f0d0();
      FUN_007e8f90();
      local_14 = 3;
      FUN_007e9080();
      FUN_00a104e0();
      FUN_00a104e0();
      FUN_00a10450();
      local_14 = 0xffffffff;
      guard_check_icall();
    }
    FUN_00a10480();
    FUN_00613910();
    FUN_00614b10();
    break;
  case 0xd:
    FUN_006312f0();
    FUN_00a10540();
    FUN_00614b10();
    break;
  case 0xe:
  case 0xf:
  case 0x3f:
    FUN_0061b8c0();
    break;
  case 0x10:
    FUN_0061bd50();
    break;
  case 0x11:
  case 0xcf:
    FUN_006312f0();
    FUN_0040a380();
    break;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x39:
  case 0x52:
  case 0x5b:
  case 0x72:
    FUN_00612bb0();
    cVar3 = FUN_0040a550();
    if (cVar3 != '\0') {
      if (in_ECX[0xb] != 0x17) goto LAB_00623343;
      FUN_0040a380();
    }
    break;
  case 0x18:
  case 0x40:
  case 0x5a:
  case 0x66:
    FUN_0061a4e0();
    break;
  case 0x1c:
    FUN_0061d6b0();
    break;
  case 0x2a:
    iVar5 = in_ECX[0xc] + 1;
    FUN_00a0fed0();
    FUN_0041e420();
    FUN_0040a380();
    FUN_00417290();
    FUN_00a10480();
    fVar16 = (float10)FUN_00a0fed0();
    if ((float)fVar16 <= 900.0) {
      dVar17 = (double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)];
    }
    else {
      FUN_00a10030();
      dVar17 = (double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)];
      FUN_00a0fea0();
      FUN_0040c780();
      FUN_00a104e0();
      FUN_00a104e0();
      FUN_00a10450();
    }
    local_12c = (float)dVar17;
    FUN_00a10540();
    in_XMM0_Da = local_12c * 3.0 + 3.0;
    in_ECX[0xdf] = (int)in_XMM0_Da;
    in_ECX[0xe2] = (int)(local_12c + local_12c + 3.0);
    FUN_00407480();
    FUN_00428a60();
    FUN_0041af60();
    local_14 = 6;
    uVar11 = 0;
    iVar5 = FUN_004176f0();
    if (iVar5 != 0) {
      do {
        FUN_00417620();
        cVar3 = FUN_00417460();
        if ((cVar3 != '\0') && (puVar7 = (undefined4 *)FUN_00417620(), (int *)*puVar7 != in_ECX)) {
          FUN_00417620();
          FUN_00417290();
          FUN_00a10480();
          FUN_00a0fea0();
          pfVar10 = (float *)FUN_0041cb70();
          in_XMM0_Da = *pfVar10 * 0.1;
          FUN_00a100b0();
          FUN_00a10450();
        }
        uVar11 = uVar11 + 1;
        uVar9 = FUN_004176f0();
      } while (uVar11 < uVar9);
    }
    goto LAB_006241ee;
  case 0x2b:
    FUN_00615d80();
    break;
  case 0x2d:
  case 0x46:
    FUN_00417290();
    FUN_006139b0();
    FUN_00a10480();
    FUN_007dd3b0();
    FUN_00614b10();
    break;
  case 0x2e:
  case 0x2f:
  case 0x38:
    FUN_00616db0();
    break;
  case 0x30:
    FUN_00616770();
    break;
  case 0x32:
    FUN_0061c150();
    break;
  case 0x33:
    cVar3 = FUN_0040a550();
    if (cVar3 != '\0') {
      FUN_0040a380();
      FUN_005b39d0();
      FUN_00456860();
      FUN_009ad210();
    }
    goto LAB_0061f886;
  case 0x34:
    FUN_0040a380();
    FUN_00612bb0();
    cVar3 = FUN_006ac710();
    if (cVar3 != '\0') {
      FUN_006eef60();
LAB_0061f94f:
      FUN_00428b20();
      piVar12 = (int *)__RTDynamicCast();
      FUN_0067efe0();
LAB_0061dea4:
      in_XMM0_Da = in_XMM0_Da * 0.5 + 0.2;
      FUN_00a104e0();
      FUN_0042d9b0();
      (**(code **)(*piVar12 + 0xc))();
    }
    break;
  case 0x35:
    FUN_006196e0();
    break;
  case 0x37:
    FUN_00612bb0();
    cVar3 = FUN_006ac710();
    if (cVar3 != '\0') {
      FUN_0067efe0();
      in_XMM0_Da = in_XMM0_Da * 0.5 + 0.2;
      FUN_006eef60();
      FUN_00428b20();
      piVar12 = (int *)__RTDynamicCast();
      FUN_00a0fe90();
      FUN_0042d9b0();
      (**(code **)(*piVar12 + 0xc))();
    }
    cVar3 = FUN_006ac710();
    if ((cVar3 != '\0') && (uVar11 = FUN_0067f010(), 1 < uVar11)) {
      FUN_006eef60();
      goto LAB_0061f94f;
    }
    break;
  case 0x3a:
    in_ECX[0x61] = 3;
    if (in_ECX[0xc] == 0) {
      iVar5 = FUN_0040b200();
      in_XMM0_Da = 1.0;
      if (1.0 <= *(float *)(iVar5 + 0x34)) {
        in_ECX[0x62] = 3;
      }
      else {
        FUN_00a104e0();
        FUN_0040b200();
        FUN_007dd3b0();
      }
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
      FUN_006312f0();
    }
    else {
      in_ECX[0x62] = 0;
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      FUN_0040b200();
      FUN_007dd3b0();
      FUN_007dd3b0();
      if (((0 < in_ECX[0x36a]) && (iVar5 = in_ECX[0x36a] + -1, in_ECX[0x36a] = iVar5, iVar5 < 1)) &&
         (in_ECX[0xc] = 0, in_ECX[0x104] != 0)) {
        FUN_00417290();
        FUN_007dd3b0();
      }
    }
    break;
  case 0x3d:
  case 0x6c:
  case 0xe6:
    FUN_00612bb0();
    FUN_0062d300();
    break;
  case 0x3e:
    iVar5 = FUN_00421770();
    if (iVar5 == 0x1e) {
      FUN_00407480();
      FUN_00428a60();
      FUN_0041af60();
      local_14 = 8;
      iVar5 = FUN_004176f0();
      if (iVar5 != 0) {
        FUN_00417620();
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    else {
      iVar5 = FUN_004253b0();
      if ((iVar5 == 0x23) && (iVar5 = FUN_00417820(), iVar5 != 0)) {
        FUN_00417820();
      }
    }
    if (in_ECX[0x362] == 0) {
      FUN_00417290();
      cVar3 = FUN_004173b0();
      if (cVar3 != '\0') {
        FUN_004316e0();
        FUN_00a104e0();
        FUN_00a104b0();
      }
      FUN_00407480();
      FUN_00a10480();
      FUN_00a10100();
      FUN_00a10420();
      FUN_00436090();
      fVar16 = (float10)FUN_00a0ff30();
      if (40.0 < (float)fVar16) {
        FUN_00a10480();
        FUN_00a104e0();
        FUN_007dd3b0();
        fVar16 = (float10)FUN_00a0fea0();
        if (15.0 < (float)fVar16) {
          FUN_00a100b0();
        }
      }
      in_XMM0_Da = (float)in_ECX[0xdb] * 0.8;
      in_ECX[0xdb] = (int)in_XMM0_Da;
      if ((in_ECX[0x353] < 1) && (cVar3 = FUN_0040a550(), cVar3 != '\0')) {
        FUN_0040a380();
      }
      local_12c = (float)FUN_004316d0();
      FUN_00a0fe80();
      cVar3 = FUN_006146e0();
      if ((cVar3 != '\0') && (0x1d < in_ECX[0x353])) {
        local_12c = -NAN;
      }
      cVar3 = FUN_0062a8f0();
      if (cVar3 != '\0') {
        iVar5 = in_ECX[0x353];
        if (local_12c == -NAN) {
          if (0 < iVar5) {
            if (iVar5 < 0x1e) {
              FUN_0040a380();
            }
            else {
              FUN_0040a380();
              in_ECX[0x353] = 0;
              cVar3 = FUN_007706e0();
              FUN_00704360();
              FUN_00407480();
              FUN_00428a60();
              FUN_0041a790();
              local_14 = 9;
              local_120 = 0.0;
              iVar5 = FUN_004176f0();
              if (iVar5 != 0) {
                do {
                  FUN_00417620();
                  cVar4 = FUN_006ac560();
                  if ((((cVar4 != '\0') && (cVar4 = FUN_006a8fa0(), cVar4 == '\0')) &&
                      (fVar16 = (float10)FUN_00431520(), 0.0 < (float)fVar16)) &&
                     ((cVar4 = FUN_00417430(), cVar4 == '\0' &&
                      (cVar4 = FUN_00417430(), cVar4 == '\0')))) {
                    FUN_00417290();
                    FUN_00a10480();
                    FUN_00a0fea0();
                    FUN_00a105d0();
                    FUN_00431520();
                    if (cVar3 != '\0') {
                      FUN_00431260();
                    }
                    FUN_00417340();
                    FUN_00a15640();
                    FUN_00407140();
                    FUN_00a104e0();
                    FUN_00431310();
                    FUN_006b7a80();
                  }
                  local_120 = (float)((int)local_120 + 1);
                  uVar11 = FUN_004176f0();
                } while ((uint)local_120 < uVar11);
              }
              FUN_009568e0();
              FUN_009568e0();
              FUN_006eef60();
              piVar12 = (int *)FUN_00428b20();
              (**(code **)(*piVar12 + 0xc))();
              if (cVar3 != '\0') {
                local_118 = (char *)0x3;
                do {
                  FUN_0067f070();
                  FUN_006eef60();
                  FUN_0067efe0();
                  FUN_004171d0();
                  FUN_004171d0();
                  FUN_00a10420();
                  piVar12 = (int *)FUN_00428b20();
                  (**(code **)(*piVar12 + 0xc))();
                  local_118 = (char *)((int)local_118 + -1);
                } while (local_118 != (char *)0x0);
              }
              FUN_006eef60();
              piVar12 = (int *)FUN_00428b20();
              FUN_004171d0();
              FUN_0042d9b0();
              FUN_00435e90();
              (**(code **)(*piVar12 + 0xc))();
              local_118 = (char *)0x0;
              do {
                in_XMM0_Da = (float)((double)(int)local_118 +
                                    (double)(&DAT_00bacb00)[-((int)local_118 >> 0x1f)]) * 360.0 *
                             0.125;
                FUN_00a10350();
                FUN_006eef60();
                FUN_00a104e0();
                piVar12 = (int *)FUN_00428b20();
                (**(code **)(*piVar12 + 0x40))();
                (**(code **)(*piVar12 + 0xc))();
                local_118 = (char *)((int)local_118 + 1);
              } while (local_118 < 8);
              if (cVar3 != '\0') {
                local_118 = (char *)0xa;
                do {
                  FUN_0067f070();
                  FUN_00a10540();
                  FUN_0067efe0();
                  fVar18 = in_XMM0_Da * 0.2 + 0.7;
                  FUN_00a10540();
                  FUN_006eef60();
                  piVar12 = (int *)FUN_00428b20();
                  FUN_00444c90();
                  FUN_0067efe0();
                  fVar18 = -fVar18 * 25.0;
                  FUN_00444c70();
                  iVar5 = FUN_0067f010();
                  if (iVar5 == 0) {
                    FUN_0067efe0();
                    in_XMM0_Da = fVar18 * 0.05 + 0.9;
                    FUN_00676120();
                  }
                  else {
                    FUN_0067efe0();
                    in_XMM0_Da = fVar18 * 0.05 + 1.3;
                    FUN_00676120();
                  }
                  (**(code **)(*piVar12 + 0x40))();
                  (**(code **)(*piVar12 + 0xc))();
                  local_118 = (char *)((int)local_118 + -1);
                } while (local_118 != (char *)0x0);
              }
              local_14 = 0xffffffff;
              FUN_004175b0();
            }
            in_ECX[0x353] = 0;
          }
        }
        else {
          if ((iVar5 < 1) && (cVar3 = FUN_0040a550(), cVar3 == '\0')) {
            FUN_0041e460();
            cVar3 = FUN_004073b0();
            if (cVar3 == '\0') goto LAB_00620a2e;
          }
          piVar12 = (int *)FUN_0041cb60();
          iVar5 = *piVar12;
          in_ECX[0x353] = iVar5;
          if ((iVar5 < 0x13) || (cVar3 = FUN_0040a4d0(), cVar3 == '\0')) {
            cVar3 = FUN_0040a550();
            if (cVar3 != '\0') {
              FUN_0040a380();
            }
          }
          else {
            FUN_0040a380();
          }
        }
      }
LAB_00620a2e:
      cVar3 = FUN_00417470();
      if (cVar3 != '\0') {
        in_ECX[0x362] = 1;
        *(undefined1 *)((int)in_ECX + 0x171) = 0;
        in_ECX[0x57] = 0;
        in_ECX[0x62] = 0;
        FUN_006eef60();
        FUN_00428b20();
        piVar12 = (int *)__RTDynamicCast();
        FUN_00a0fe90();
        FUN_004172f0();
        (**(code **)(*piVar12 + 0x3c))();
        (**(code **)(*piVar12 + 0xc))();
        FUN_006b45c0();
      }
    }
    else {
      cVar3 = FUN_00417470();
      if (cVar3 == '\0') {
        FUN_00417290();
        FUN_00a0fe90();
        FUN_00a10420();
        FUN_007dd3b0();
        FUN_006eef60();
        piVar12 = (int *)FUN_00428b20();
        (**(code **)(*piVar12 + 0xc))();
        in_ECX[0x362] = 0;
        *(undefined1 *)((int)in_ECX + 0x171) = 1;
        in_ECX[0x57] = *(int *)(in_ECX[0xcc] + 0x24);
        in_ECX[0x62] = 4;
        goto LAB_00624200;
      }
    }
    break;
  case 0x42:
    FUN_0061c3f0();
    break;
  case 0x43:
    FUN_0061c910();
    break;
  case 0x44:
    FUN_00417290();
    FUN_006139b0();
    FUN_00a10480();
    FUN_007dd3b0();
    FUN_004361c0();
    cVar3 = FUN_009305f0();
    if (cVar3 == '\0') {
      cVar3 = FUN_007cb580();
      in_ECX[0x62] = 4;
      *(bool *)((int)in_ECX + 0x171) = cVar3 == '\0';
      FUN_00417290();
      goto LAB_0061ef12;
    }
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    in_ECX[0x62] = 0;
    break;
  case 0x47:
  case 0x48:
    FUN_00616db0();
    FUN_00614b10();
    break;
  case 0x49:
    FUN_00616050();
    break;
  case 0x4a:
    if ((in_ECX[0xc] == 1) ||
       ((cVar3 = FUN_007706e0(), cVar3 != '\0' && (iVar5 = FUN_004316d0(), iVar5 == -1))))
    goto switchD_0061ddf2_caseD_2;
  case 1:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x36:
  case 0x51:
  case 0x5c:
  case 0x61:
  case 0xd1:
  case 0xdc:
    FUN_00612bb0();
    FUN_00614b10();
    break;
  case 0x4b:
    FUN_0062e120();
    break;
  case 0x4c:
  case 0x50:
    FUN_00612bb0();
    FUN_0062e620();
    break;
  case 0x4d:
    FUN_0061a240();
    break;
  case 0x4e:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    FUN_007dd3b0();
    if (in_ECX[0x362] == 0) {
      in_ECX[0x362] = 1;
    }
    FUN_00417290();
LAB_0061ef12:
    iVar5 = FUN_00a10480();
    in_XMM0_Da = *(float *)(iVar5 + 4);
    FUN_007792f0();
    break;
  case 0x4f:
    FUN_0061d030();
    break;
  case 0x53:
    FUN_00417850();
    FUN_00429550();
    FUN_00407480();
    FUN_00428a60();
    FUN_0041a790();
    local_14 = 5;
    local_12c = 0.0;
    iVar5 = FUN_004176f0();
    if (iVar5 != 0) {
      do {
        FUN_00417620();
        cVar3 = FUN_00417430();
        if (cVar3 == '\0') {
          FUN_00417620();
          cVar3 = FUN_006a8fa0();
          if (cVar3 == '\0') {
            FUN_00417620();
            FUN_00417290();
            FUN_00417290();
            FUN_00a0ff70();
            FUN_00417620();
            FUN_00417290();
            FUN_00a10480();
            fVar16 = (float10)FUN_00a0fed0();
            fVar18 = (float)fVar16;
            if (fVar18 < in_XMM0_Da) {
              FUN_00417620();
              FUN_004172d0();
              FUN_00a10030();
              FUN_00a10030();
              FUN_00a104e0();
              FUN_00a10160();
              FUN_0060cc20();
              FUN_0040c780();
              FUN_00417620();
              FUN_00417620();
              FUN_004172d0();
              FUN_00a104e0();
              FUN_00a104e0();
              FUN_00a10420();
              FUN_00428910();
              if (fVar18 < 400.0) {
                FUN_00417620();
                cVar3 = FUN_00431540();
                if (cVar3 == '\0') {
                  FUN_00417620();
                  cVar3 = FUN_00431530();
                  if (cVar3 != '\0') {
                    FUN_00417620();
                    FUN_00417620();
                    FUN_004172d0();
                    FUN_00a104e0();
                    FUN_00a104e0();
                    FUN_00a10420();
                    FUN_0067a080();
                  }
                }
                else {
                  FUN_00417620();
                  FUN_00417620();
                  FUN_004172d0();
                  FUN_00a104e0();
                  FUN_00a104e0();
                  FUN_00a10420();
                  FUN_00652fa0();
                }
              }
              in_XMM0_Da = fVar18;
              if (fVar18 < 64.0) {
                FUN_00417620();
                FUN_00444c60();
              }
            }
          }
        }
        local_12c = (float)((int)local_12c + 1);
        uVar11 = FUN_004176f0();
      } while ((uint)local_12c < uVar11);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x23:
  case 0x2c:
  case 0x3c:
  case 0x41:
  case 0x45:
  case 0x54:
  case 0x75:
  case 0x79:
  case 0x7e:
    FUN_00417290();
    FUN_006139b0();
LAB_0061ec34:
    FUN_00a10480();
    FUN_007dd3b0();
    break;
  case 0x55:
    FUN_0062e9c0();
    break;
  case 0x56:
    FUN_00407480();
    cVar3 = FUN_00436080();
    if (cVar3 != '\0') {
      FUN_00417850();
      cVar3 = FUN_00429550();
      if (cVar3 == '\0') goto switchD_0061ddf2_caseD_70;
    }
    iVar5 = FUN_006a9c10();
    if ((0 < iVar5) &&
       (((iVar5 = FUN_006a9c10(), iVar5 % 900 == 0 && (iVar5 = FUN_0067f010(), iVar5 == 0)) ||
        (iVar5 = FUN_006a9c10(), iVar5 % 0x708 == 0)))) {
      if (in_ECX[0x35f] < 2) {
        iVar5 = FUN_007e9020();
        if (iVar5 == 2) goto LAB_0061e0cf;
LAB_0061e0e9:
        if (iVar5 == 0) {
          FUN_00407480();
          FUN_00813520();
          FUN_006eef60();
          FUN_00428b20();
          FUN_0040a380();
        }
        else {
          if (iVar5 != 1) {
            if (iVar5 == 2) {
              FUN_00407480();
              FUN_00428a50();
              local_120 = 0.0;
              iVar5 = FUN_004176f0();
              if (iVar5 != 0) {
                do {
                  FUN_00417620();
                  cVar3 = FUN_006ac560();
                  if (cVar3 != '\0') {
                    FUN_00417620();
                    FUN_00431310();
                    FUN_006ad3c0();
                  }
                  local_120 = (float)((int)local_120 + 1);
                  uVar11 = FUN_004176f0();
                } while ((uint)local_120 < uVar11);
              }
              FUN_0040a380();
              FUN_009568e0();
            }
            else if (iVar5 != 2) goto LAB_0061e295;
            goto switchD_0061ddf2_caseD_70;
          }
          FUN_007915a0();
          FUN_0040a380();
        }
        FUN_009568e0();
      }
      else {
        iVar5 = 2;
LAB_0061e0cf:
        FUN_00417850();
        cVar3 = FUN_00429550();
        if (cVar3 == '\0') goto LAB_0061e0e9;
      }
LAB_0061e295:
      in_ECX[0x35f] = in_ECX[0x35f] + 1;
    }
  case 0x70:
switchD_0061ddf2_caseD_70:
    FUN_00612bb0();
    cVar3 = FUN_0040a550();
    if (cVar3 != '\0') {
      FUN_0040a380();
    }
    break;
  case 0x57:
    FUN_0062ee30();
    break;
  case 0x58:
    FUN_0062f7f0();
    break;
  case 0x59:
    FUN_00417850();
    FUN_00429550();
    FUN_00407480();
    FUN_00428a60();
    FUN_0041a790();
    local_14 = 4;
    local_118 = (char *)0x0;
    iVar5 = FUN_004176f0();
    if (iVar5 != 0) {
      do {
        FUN_00417620();
        cVar3 = FUN_00417430();
        if (cVar3 == '\0') {
          FUN_00417620();
          cVar3 = FUN_006ac560();
          if (cVar3 == '\0') {
            FUN_00417620();
            iVar5 = FUN_00417260();
            if (iVar5 == 9) {
              FUN_00417620();
              iVar5 = __RTDynamicCast();
              if ((iVar5 != 0) && (uVar11 = FUN_00417830(), (uVar11 & 0x1000000) == 0)) {
                FUN_004172d0();
                FUN_00a104e0();
                FUN_00428910();
                FUN_00456490();
              }
            }
            else {
              FUN_00417620();
              cVar3 = FUN_00431530();
              if (cVar3 != '\0') {
                FUN_00417620();
                iVar5 = __RTDynamicCast();
                if (iVar5 != 0) {
                  FUN_00435bc0();
                  FUN_004177c0();
                  FUN_00417170();
                  cVar3 = FUN_00592230();
                  if ((cVar3 != '\0') && (cVar3 = FUN_006a8fa0(), cVar3 == '\0')) {
                    FUN_004172d0();
                    FUN_00a104e0();
                    FUN_00428910();
                    FUN_00435bc0();
                    FUN_004177c0();
                    pfVar10 = (float *)FUN_00435c20();
                    in_XMM0_Da = *pfVar10;
                    FUN_00676150();
                  }
                }
              }
            }
          }
          else {
            FUN_00417620();
            FUN_00431310();
            FUN_00435ad0(0x3f800000,0x28,0x28,0x28);
            FUN_006ad750(local_a4,2,0x3f666666);
          }
        }
        local_118 = (char *)((int)local_118 + 1);
        uVar11 = FUN_004176f0();
      } while (local_118 < uVar11);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  case 0x1a:
  case 0x1b:
  case 0x28:
  case 0x29:
  case 0x67:
    FUN_00612bb0();
    break;
  case 0x5d:
    FUN_00618b00();
    break;
  case 0x5e:
  case 0x71:
    FUN_00630c90();
    break;
  case 0x5f:
    cVar3 = FUN_0040a550();
    if (cVar3 != '\0') {
      FUN_0040a380();
      iVar5 = FUN_0067f010();
      if (iVar5 == 0) {
        FUN_00407170();
        FUN_00703be0();
        FUN_00704360();
      }
      else if (iVar5 == 1) {
        FUN_00704360();
      }
      else if (iVar5 == 2) {
        FUN_00703f90();
      }
    }
LAB_0061f886:
    FUN_00612bb0();
    if (0 < in_ECX[0x353]) {
      in_ECX[0x353] = in_ECX[0x353] + -1;
    }
    goto LAB_00624200;
  case 0x60:
    cVar3 = FUN_006ac710();
    if (cVar3 != '\0') {
      FUN_00407480();
      FUN_00428a60();
      FUN_0041a790();
      local_14 = 7;
      local_118 = (char *)0x0;
      iVar5 = FUN_004176f0();
      if (iVar5 != 0) {
        do {
          FUN_00417620();
          cVar3 = FUN_006ac560();
          if (cVar3 != '\0') {
            FUN_00417620();
            cVar3 = FUN_006a8fa0();
            if (cVar3 == '\0') {
              FUN_00417620();
              cVar3 = FUN_00417430();
              if (cVar3 == '\0') {
                puVar7 = (undefined4 *)FUN_00417620();
                pcVar13 = *(code **)(*(int *)*puVar7 + 0x20);
                FUN_00431310();
                (*pcVar13)();
              }
            }
          }
          local_118 = (char *)((int)local_118 + 1);
          uVar11 = FUN_004176f0();
        } while (local_118 < uVar11);
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    uVar11 = 0;
    iVar5 = FUN_004178d0();
    if (iVar5 != 0) {
      do {
        FUN_00417870();
        FUN_00417850();
        cVar3 = FUN_00429550();
        if ((cVar3 == '\0') || (cVar3 = FUN_006a8fa0(), cVar3 != '\0')) {
          FUN_00417290();
          fVar16 = (float10)FUN_00a0ff90();
          in_XMM0_Da = 10000.0;
          if ((float)fVar16 < 10000.0) {
            FUN_0060d0c0();
          }
        }
        uVar11 = uVar11 + 1;
        uVar9 = FUN_004178d0();
      } while (uVar11 < uVar9);
    }
    FUN_006312f0();
    break;
  case 0x62:
    goto switchD_0061ddf2_caseD_62;
  case 99:
    FUN_00632820();
    goto switchD_0061ddf2_caseD_62;
  case 100:
    if ((uint)in_ECX[0xc] < (uint)in_ECX[0x3ce]) {
      FUN_00612bb0();
    }
    else {
      cVar3 = FUN_0040b030();
      if (cVar3 != '\0') {
        in_ECX[0x57] = 0;
        FUN_009568e0();
        FUN_009568e0();
        FUN_004361c0();
        FUN_009302e0();
        FUN_006eef60();
        piVar12 = (int *)FUN_00428b20();
        pcVar13 = *(code **)(*piVar12 + 0x3c);
        FUN_00435b50();
        (*pcVar13)();
        (**(code **)(*piVar12 + 0xc))();
        FUN_006eef60();
        piVar12 = (int *)FUN_00428b20();
        (**(code **)(*piVar12 + 0xc))();
      }
      in_XMM0_Da = (float)in_ECX[0xdb] * 0.5;
      in_ECX[0xdb] = (int)in_XMM0_Da;
      cVar3 = FUN_0040a550();
      if (cVar3 != '\0') {
        FUN_0040a380();
        *(undefined1 *)((int)in_ECX + 0x171) = 0;
        FUN_007dd3b0();
        goto LAB_0061e4de;
      }
    }
    break;
  case 0x65:
    FUN_00631050();
    FUN_00407480();
    FUN_00428a60();
    FUN_0041a790();
    local_14 = 10;
    local_118 = (char *)0x0;
    iVar5 = FUN_004176f0();
    if (iVar5 != 0) {
      do {
        FUN_00417620();
        cVar3 = FUN_00417470();
        if (cVar3 == '\0') {
          FUN_00417850();
          cVar3 = FUN_00429550();
          if (cVar3 != '\0') {
            FUN_00417620();
            FUN_004174a0();
            cVar3 = FUN_006a8fa0();
            if (cVar3 == '\0') goto LAB_006213fc;
          }
          FUN_00417620();
          cVar3 = FUN_004d7760();
          if (cVar3 == '\0') {
            FUN_00417620();
            cVar3 = FUN_00431530();
            if (cVar3 != '\0') {
              FUN_00417620();
              FUN_00435e40();
              iVar5 = FUN_00417270();
              if (((iVar5 != 9) && (iVar5 = FUN_00417270(), iVar5 != 0x2d)) &&
                 (iVar5 = FUN_00417270(), iVar5 != 0x28)) {
                FUN_004177c0();
                FUN_00417170();
                cVar3 = FUN_004171b0();
                if (cVar3 != '\0') {
                  FUN_005cd750();
                  iVar5 = FUN_006ac760();
                  if (iVar5 == 0) goto LAB_006213fc;
                }
                cVar3 = FUN_0060cd60();
                if (cVar3 == '\0') {
                  FUN_0060cd70();
                  iVar5 = FUN_0060cd10();
                  if (iVar5 < 1) {
                    FUN_004172d0();
                    FUN_00a104e0();
                    FUN_00428910();
                  }
                  else {
                    FUN_0060cd40();
                    FUN_00a104e0();
                    FUN_0060cd20();
                  }
                  FUN_00431750();
                  FUN_00675fc0();
                  FUN_00a102e0();
                  FUN_00a10030();
                  FUN_007dd3b0();
                  FUN_00417290();
                  FUN_00a104e0();
                  FUN_00a10480();
                  FUN_004288f0();
                  iVar5 = FUN_00417270();
                  if (((iVar5 != 0x23) && (iVar5 = FUN_00417270(), iVar5 != 0x25)) &&
                     (iVar5 = FUN_00417270(), iVar5 != 0x26)) {
                    FUN_0067a400();
                  }
                  FUN_004174a0();
                  piVar12 = (int *)FUN_0067a190();
                  FUN_0042a260();
                  FUN_006a92a0();
                  FUN_00417290();
                  FUN_00a104e0();
                  FUN_00a10420();
                  FUN_004288f0();
                  (**(code **)(*piVar12 + 0xc))();
                }
              }
            }
          }
          else {
            FUN_00417620();
            FUN_0060cc90();
            cVar3 = FUN_0060cf10();
            if (cVar3 != '\0') {
              FUN_009615e0();
            }
          }
        }
LAB_006213fc:
        local_118 = (char *)((int)local_118 + 1);
        uVar11 = FUN_004176f0();
      } while (local_118 < uVar11);
    }
    FUN_00613df0();
LAB_006241ee:
    local_14 = 0xffffffff;
    FUN_004175b0();
    break;
  case 0x69:
    FUN_00612bb0();
    cVar3 = FUN_006ac710();
    if ((cVar3 != '\0') && (iVar5 = FUN_0067f010(), iVar5 != 0)) {
      FUN_006eef60();
      FUN_00428b20();
      piVar12 = (int *)__RTDynamicCast();
      FUN_0067efe0();
      goto LAB_0061dea4;
    }
    break;
  case 0x6a:
    if (in_ECX[0xc] != 0) {
      if (*(char *)((int)in_ECX + 0x171) == '\0') {
LAB_00620f26:
        FUN_007dd3b0();
        FUN_00417290();
        FUN_007dd3b0();
      }
      else {
        *(undefined1 *)((int)in_ECX + 0x171) = 0;
        iVar5 = FUN_0067f010();
        local_118 = (char *)(iVar5 + 3);
        if (0 < (int)local_118) {
          do {
            FUN_006eef60();
            FUN_00407480();
            FUN_00813520();
            FUN_00428b20();
            piVar12 = (int *)__RTDynamicCast();
            FUN_00435c70();
            FUN_006ad870();
            FUN_00436220();
            (**(code **)(*piVar12 + 0xc))();
            local_118 = (char *)((int)local_118 + -1);
          } while (local_118 != (char *)0x0);
        }
        if (*(char *)((int)in_ECX + 0x171) == '\0') goto LAB_00620f26;
      }
      in_XMM0_Da = (float)in_ECX[0xdb] * 0.7;
      in_ECX[0xdb] = (int)in_XMM0_Da;
      break;
    }
    local_64 = "WalkDown";
    local_60 = &DAT_00b1e020;
    local_5c = "WalkHori";
    pcStack_74 = "FlyDown";
    puStack_70 = &DAT_00b1ddc0;
    pcStack_6c = "FlyHori";
    FUN_006ac6c0();
    FUN_00631050();
    iVar5 = FUN_006ac8d0();
    fVar16 = (float10)FUN_00a0fed0();
    in_XMM0_Da = 1.0;
    if (1.0 <= (float)fVar16) {
      if (iVar5 == 3) {
        FUN_0040a380();
      }
      else if (iVar5 == 1) {
        FUN_0040a380();
      }
      else {
        FUN_0040a380();
        FUN_00435c60();
      }
    }
    else {
      cVar3 = FUN_006ac6c0();
      if (cVar3 == '\0') {
        FUN_0040a6e0();
      }
      else {
        FUN_0040a380();
      }
    }
    cVar3 = FUN_0040a4d0();
    if (cVar3 != '\0') {
      fVar16 = (float10)FUN_00a0fea0();
      in_XMM0_Da = (float)(fVar16 * (float10)0.5);
      if (in_XMM0_Da < 2.3) {
        FUN_00a15640();
      }
      if (6.0 < in_XMM0_Da) {
        FUN_00a15640();
      }
      FUN_00440e50();
    }
    if (in_ECX[0xb] == 0x6a) {
      iVar5 = FUN_004253b0();
      if (iVar5 == 0xc) {
        FUN_00407410();
      }
      else {
        FUN_00407410();
      }
      FUN_00682f50();
    }
    FUN_00417850();
    cVar3 = FUN_00429550();
    iVar5 = 0x29a;
    if (cVar3 != '\0') {
      iVar5 = 100;
    }
    if (iVar5 < in_ECX[0x362]) {
      in_ECX[0xc] = 1;
    }
    goto LAB_00624200;
  case 0x6b:
    if (in_ECX[0xc] == 0) {
      cVar3 = FUN_0040a550();
      if (cVar3 != '\0') {
        FUN_0040a380();
      }
      FUN_006312f0();
      iVar5 = FUN_004316d0();
      if (iVar5 != -1) {
        in_ECX[0xc] = 1;
        FUN_0040a380();
        in_ECX[0x353] = 0x1e;
      }
    }
    else if (in_ECX[0xc] == 1) {
      cVar3 = FUN_0040a550();
      if (cVar3 != '\0') {
        FUN_0040a380();
      }
      iVar5 = FUN_004316d0();
      if (iVar5 == -1) {
        in_ECX[0xc] = 0;
        FUN_0040a380();
      }
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
      FUN_00407480();
      in_XMM0_Da = (float)in_ECX[0xdc];
      FUN_00436090();
      FUN_007dd3b0();
      iVar5 = in_ECX[0x353];
      in_ECX[0x353] = iVar5 + -1;
      if (iVar5 < 1) {
        in_ECX[0x353] = 0x1e;
        iVar5 = 0;
        do {
          FUN_00a0fe90();
          in_XMM0_Da = (float)iVar5 * 45.0;
          FUN_00a102e0();
          FUN_00639750();
          iVar5 = iVar5 + 1;
        } while (iVar5 < 8);
        FUN_0040a380();
      }
    }
    break;
  case 0x6d:
    iVar5 = FUN_004316d0();
    if (iVar5 == -1) {
      FUN_00612bb0();
      FUN_006a9320();
    }
    else {
      cVar3 = FUN_00612af0();
      if (cVar3 == '\0') {
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
        FUN_00407480();
        FUN_00436090();
        FUN_007dd3b0();
      }
      else {
        FUN_00612bb0();
      }
      FUN_00615030();
    }
    FUN_006ac8d0();
    FUN_00a0fed0();
    in_XMM0_Da = 1.0;
    FUN_00613df0();
    break;
  case 0x6e:
    FUN_004316e0();
    cVar3 = FUN_00a10600();
    if (cVar3 != '\0') {
      FUN_00436170();
      FUN_0067f1d0();
      FUN_007dd3b0();
      cVar3 = FUN_00a10600();
      if (cVar3 != '\0') {
        FUN_00a0fe90();
        FUN_007dd3b0();
      }
    }
    FUN_00a10390();
    iVar5 = in_ECX[0x358];
    FUN_006828b0();
    in_ECX[0x358] = iVar5;
    FUN_00417290();
    FUN_00a10350();
    FUN_00a104e0();
    FUN_00a10420();
    FUN_00a10480();
    FUN_00a104e0();
    FUN_00a10450();
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    FUN_00417290();
    FUN_00a10480();
    FUN_00a10390();
    FUN_00682740();
    FUN_0043ee80();
    fVar16 = (float10)FUN_00417210();
    in_XMM0_Da = (float)fVar16;
    bVar14 = 1.0 < in_XMM0_Da;
    iVar5 = FUN_0040b200();
    *(bool *)(iVar5 + 0x32) = bVar14;
    FUN_00417850();
    FUN_00429550();
    cVar3 = FUN_006ac710();
    if (cVar3 != '\0') {
      FUN_00a10030();
      piVar12 = (int *)FUN_007aab70();
      FUN_00a0fe90();
      FUN_004172f0();
      FUN_0044bf90();
      pcVar13 = *(code **)(*piVar12 + 0x40);
      iVar5 = FUN_007bf6c0();
      fVar19 = *(float *)(iVar5 + 0x48) * 0.1;
      fVar18 = fVar19;
      FUN_0060dc40();
      in_XMM0_Da = fVar18 * fVar19;
      (*pcVar13)();
      FUN_0044bfa0();
      FUN_00435bc0();
      FUN_00456830();
      FUN_0060cf00();
      FUN_00447720();
      (**(code **)(*piVar12 + 0xc))();
    }
    break;
  case 0x6f:
    FUN_00632d90();
    break;
  case 0x73:
    cVar3 = FUN_00a10600();
    if (cVar3 != '\0') {
      FUN_007dd3b0();
    }
    cVar3 = FUN_0040a550();
    if (cVar3 != '\0') {
      FUN_0040a380();
    }
    cVar3 = FUN_006ac710();
    if (cVar3 != '\0') {
      FUN_00407480();
      FUN_00428a60();
      FUN_0041a790();
      local_14 = 0xb;
      local_12c = 0.0;
      local_120 = 40000.0;
      local_118 = (char *)0x0;
      iVar5 = FUN_004176f0();
      if (iVar5 != 0) {
        do {
          FUN_00417620();
          cVar3 = FUN_006ac560();
          if (cVar3 != '\0') {
            piVar12 = (int *)FUN_00417620();
            iVar5 = FUN_004174a0();
            if (*piVar12 != iVar5) {
              FUN_00417620();
              FUN_00417290();
              fVar16 = (float10)FUN_00a0ff90();
              if ((float)fVar16 < local_120) {
                piVar12 = (int *)FUN_00417620();
                local_12c = (float)*piVar12;
                local_120 = (float)fVar16;
              }
            }
          }
          local_118 = (char *)((int)local_118 + 1);
          uVar11 = FUN_004176f0();
        } while (local_118 < uVar11);
        if (local_12c != 0.0) {
          FUN_0040a380();
          FUN_00417290();
          FUN_00435c60();
          FUN_006eef60();
          FUN_00417290();
          FUN_004172d0();
          FUN_00a10420();
          FUN_00a10480();
          FUN_00a10100();
          FUN_00428b20();
          piVar12 = (int *)__RTDynamicCast();
          FUN_0060dc40();
          FUN_0060dc40();
          (**(code **)(*piVar12 + 0x40))();
          FUN_00676120();
          FUN_00444c70();
          FUN_00634000();
          (**(code **)(*piVar12 + 0xc))();
          FUN_0064bb70();
        }
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    FUN_00417850();
    cVar3 = FUN_00429550();
    if ((cVar3 != '\0') && (in_ECX[0x36a] = in_ECX[0x36a] + 1, 0x2ed < in_ECX[0x36a])) {
      iVar5 = FUN_004361f0();
      if (iVar5 != 0) {
        FUN_004361f0();
        FUN_004361c0();
        FUN_009304a0();
      }
      pcVar13 = *(code **)(*in_ECX + 0x24);
      FUN_00435c70();
      (*pcVar13)();
    }
    FUN_00a10480();
    FUN_007dd3b0();
    in_XMM0_Da = (float)in_ECX[0xdb] * 0.8;
    in_ECX[0xdb] = (int)in_XMM0_Da;
    break;
  case 0x74:
    FUN_00417290();
    FUN_00a10480();
    fVar16 = (float10)FUN_00a10390();
    fVar18 = (float)(fVar16 + (float10)45.0);
    FUN_00682740();
    in_XMM0_Da = (fVar18 + 180.0) / 360.0;
    if (0 < in_ECX[0x353]) {
      in_ECX[0x353] = in_ECX[0x353] + -1;
    }
    iVar5 = FUN_00651810();
    if (in_ECX[0x353] < 1) {
      local_12c = 0.0;
      FUN_00407480();
      FUN_00428a60();
      FUN_0041a790();
      local_14 = 0xc;
      iVar8 = FUN_004176f0();
      if (iVar8 == 0) {
LAB_00621e31:
        iVar5 = 4;
      }
      else {
        uVar11 = 0;
        do {
          piVar12 = (int *)FUN_00417620();
          iVar8 = *piVar12;
          cVar3 = FUN_006ac560();
          if ((cVar3 != '\0') && (cVar3 = FUN_00417430(), cVar3 == '\0')) {
            FUN_00407480();
            FUN_00417290();
            cVar3 = FUN_007f0df0();
            if (cVar3 != '\0') {
              FUN_00417290();
              FUN_00a10480();
              FUN_00a10030();
              FUN_00a10390();
              FUN_00a10350();
              fVar16 = (float10)FUN_00a10180();
              in_XMM0_Da = (float)fVar16;
              if (0.9 < in_XMM0_Da) {
                local_12c = (float)iVar8;
              }
            }
          }
          uVar11 = uVar11 + 1;
          uVar9 = FUN_004176f0();
        } while (uVar11 < uVar9);
        if (local_12c == 0.0) goto LAB_00621e31;
        FUN_00417290();
        FUN_00a10480();
        FUN_007dd3b0();
        FUN_006eef60();
        FUN_00a10030();
        FUN_00a104e0();
        FUN_00428b20();
        piVar12 = (int *)__RTDynamicCast();
        FUN_00444c70();
        FUN_0060dc40();
        FUN_0060dc40();
        in_XMM0_Da = in_XMM0_Da * 0.35 + 0.7;
        (**(code **)(*piVar12 + 0x40))();
        FUN_00676120();
        FUN_00634000();
        FUN_0064bb70();
      }
      local_14 = 0xffffffff;
      in_ECX[0x353] = iVar5;
      FUN_004175b0();
    }
    FUN_0040a720();
    FUN_00417290();
    FUN_006139b0();
    goto LAB_0061ec34;
  case 0x76:
    FUN_00633500();
    break;
  case 0x77:
    FUN_00634b10();
    break;
  case 0x78:
    FUN_00635390();
    break;
  case 0x7a:
    FUN_006378c0();
    break;
  case 0x7b:
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c7fc58) &&
       (FUN_00aef29d(), DAT_00c7fc58 == -1)) {
      FUN_00435ad0();
      FUN_00435ad0();
      FUN_00435ad0();
      in_XMM0_Da = 1.0;
      FUN_00435ad0();
      FUN_00aef253();
    }
    FUN_00417290();
    FUN_006139b0();
    FUN_00a10480();
    FUN_007dd3b0();
    FUN_00407480();
    FUN_00428a50();
    local_12c = 0.0;
    iVar5 = FUN_004176f0();
    if (iVar5 != 0) {
      do {
        FUN_00417620();
        cVar3 = FUN_00417470();
        if (cVar3 != '\0') goto LAB_006223ba;
        FUN_00417620();
        iVar5 = FUN_00417260();
        if (iVar5 == 2) {
          FUN_00417620();
          FUN_00417290();
          fVar16 = (float10)FUN_00a0ff90();
          in_XMM0_Da = 625.0;
          if (625.0 <= (float)fVar16) goto LAB_006223d9;
          FUN_00417620();
          piVar12 = (int *)__RTDynamicCast();
          cVar3 = FUN_0060cd80();
          if (cVar3 == '\0') {
            FUN_00417850();
            cVar3 = FUN_00429550();
            if ((cVar3 == '\0') || (cVar3 = FUN_006a8fa0(), cVar3 != '\0')) {
              FUN_004177c0();
              FUN_00417170();
              cVar3 = FUN_004171b0();
              if (cVar3 == '\0') {
                (**(code **)(*piVar12 + 0x28))();
              }
              else {
                FUN_005cd750();
                iVar5 = FUN_006ac760();
                if (iVar5 == 0) goto LAB_006223ba;
              }
              local_118 = (char *)0x0;
              local_11c = &DAT_00c7fc60;
              do {
                FUN_00505b70();
                FUN_00417280();
                FUN_004174a0();
                FUN_004172d0();
                FUN_00417290();
                FUN_00417270();
                FUN_00428b20();
                piVar12 = (int *)__RTDynamicCast();
                FUN_00431750();
                FUN_00675fc0();
                FUN_00456440();
                FUN_00444c70();
                FUN_00435e50();
                FUN_00444c90();
                FUN_0060cca0();
                FUN_00676bd0();
                FUN_0060ccb0();
                FUN_00676120();
                FUN_00592200();
                FUN_004177c0();
                FUN_00417170();
                FUN_00676150();
                FUN_0060cd10();
                FUN_0060cd00();
                FUN_004aade0();
                FUN_00435e60();
                pcVar13 = *(code **)(*piVar12 + 0x40);
                FUN_005b1570();
                (*pcVar13)();
                FUN_0060ccc0();
                FUN_004aadb0();
                FUN_0060ccf0();
                FUN_0060ccd0();
                FUN_0060cd50();
                FUN_00679e80();
                FUN_0060cd60();
                FUN_0060cd70();
                FUN_0060cda0();
                FUN_0060cd90();
                FUN_0042a260();
                FUN_006a92a0();
                FUN_004174a0();
                FUN_006a9360();
                if (cVar3 == '\0') {
                  FUN_004172d0();
                  in_XMM0_Da = 30.0 - (float)(int)local_118 * 20.0;
                  FUN_00a102e0();
                }
                else {
                  FUN_004172d0();
                  in_XMM0_Da = (float)(int)local_118 * 90.0;
                  FUN_00a10350();
                  FUN_00a104e0();
                  FUN_00a10420();
                }
                FUN_00428910();
                (**(code **)(*piVar12 + 0x3c))();
                (**(code **)(*piVar12 + 0xc))();
                local_118 = (char *)((int)local_118 + 1);
                local_11c = local_11c + 0x2c;
              } while ((int)local_11c < 0xc7fd10);
            }
          }
        }
        else {
LAB_006223d9:
          FUN_00417620();
          iVar5 = FUN_00417260();
          if (iVar5 == 4) {
            FUN_00417620();
            FUN_00417290();
            fVar16 = (float10)FUN_00a0ff90();
            in_XMM0_Da = 625.0;
            if ((float)fVar16 < 625.0) {
              FUN_00417620();
              piVar12 = (int *)__RTDynamicCast();
              cVar3 = FUN_0060cdd0();
              if ((cVar3 == '\0') && (cVar3 = FUN_004316a0(), cVar3 != '\0')) {
                (**(code **)(*piVar12 + 0x28))();
                local_118 = (char *)0x0;
                local_134 = &DAT_00c7fc60;
                do {
                  FUN_00505b70();
                  FUN_00417280();
                  FUN_004174a0();
                  FUN_004172d0();
                  FUN_00417290();
                  FUN_00417270();
                  FUN_00417260();
                  FUN_00428b20();
                  piVar12 = (int *)__RTDynamicCast();
                  FUN_004316a0();
                  FUN_0060cdb0();
                  FUN_004173e0();
                  FUN_00440eb0();
                  FUN_0044bfa0();
                  FUN_0060cde0();
                  FUN_005cd560();
                  FUN_006a6910();
                  FUN_00435e50();
                  FUN_00444c90();
                  FUN_004361f0();
                  FUN_00452c40();
                  FUN_0060cdc0();
                  FUN_00435e70();
                  fVar19 = 30.0 - (float)(int)local_118 * 20.0;
                  FUN_004172d0();
                  fVar18 = fVar19;
                  FUN_00a102e0();
                  FUN_00428910();
                  FUN_0060cdf0();
                  in_XMM0_Da = fVar18 + fVar19;
                  FUN_00456820();
                  FUN_0060ce00();
                  FUN_0060ce10();
                  (**(code **)(*piVar12 + 0x3c))();
                  local_118 = (char *)((int)local_118 + 1);
                  local_134 = local_134 + 0x2c;
                } while ((int)local_134 < 0xc7fd10);
              }
              goto LAB_006223ba;
            }
          }
          FUN_00417620();
          iVar5 = FUN_00417260();
          if (iVar5 == 7) {
            FUN_00417620();
            iVar5 = FUN_00417280();
            if (iVar5 == 2) {
              FUN_00417620();
              piVar12 = (int *)__RTDynamicCast();
              cVar3 = FUN_0060cef0();
              if (cVar3 == '\0') {
                fVar16 = (float10)FUN_0060cea0();
                FUN_00417290();
                fVar15 = (float10)FUN_00a0ff90();
                in_XMM0_Da = (float)(fVar16 * (float10)0.5) * (float)(fVar16 * (float10)0.5);
                if ((float)fVar15 <= in_XMM0_Da) {
                  local_118 = (char *)0x0;
                  do {
                    FUN_006eef60();
                    FUN_00417280();
                    FUN_004172d0();
                    FUN_00417290();
                    FUN_00417270();
                    FUN_00428b20();
                    piVar6 = (int *)__RTDynamicCast();
                    FUN_00417310();
                    FUN_004172f0();
                    FUN_0060cea0();
                    FUN_0060ce80();
                    FUN_006a9360();
                    FUN_00435f70();
                    FUN_004177c0();
                    FUN_00456830();
                    FUN_0060ce70();
                    FUN_00435f30();
                    FUN_0060ced0();
                    FUN_0060ceb0();
                    pcVar13 = *(code **)(*piVar6 + 0x40);
                    fVar16 = (float10)FUN_005b1570();
                    in_XMM0_Da = (float)fVar16;
                    (*pcVar13)();
                    FUN_00435d10();
                    FUN_00435cf0();
                    FUN_00505b70();
                    FUN_005b15a0();
                    FUN_00440eb0();
                    FUN_0044bfa0();
                    FUN_0060ce60();
                    FUN_00456850();
                    FUN_00431430();
                    FUN_004316b0();
                    FUN_004aad30();
                    FUN_00435d60();
                    FUN_0060cee0();
                    FUN_005cd590();
                    FUN_006a92a0();
                    FUN_00579760();
                    FUN_00435f20();
                    FUN_0060ce30();
                    FUN_005cd580();
                    FUN_0060ce50();
                    FUN_0060ce40();
                    FUN_00417480();
                    FUN_0044bf90();
                    if (local_118 == (char *)0x0) {
                      FUN_004172d0();
                      FUN_00a102e0();
                      FUN_00428910();
                      pcVar13 = *(code **)(*piVar6 + 0x3c);
                      FUN_00407170();
LAB_00622a96:
                      (*pcVar13)();
                    }
                    else {
                      if (local_118 == (char *)0x1) {
                        FUN_004172d0();
                        FUN_00a102e0();
                        FUN_00428910();
LAB_00622a6e:
                        pcVar13 = *(code **)(*piVar6 + 0x3c);
                        FUN_00435ad0();
                        goto LAB_00622a96;
                      }
                      if (local_118 == (char *)0x2) {
                        FUN_004172d0();
                        FUN_00a102e0();
                        FUN_00428910();
                        goto LAB_00622a6e;
                      }
                      if (local_118 == (char *)0x3) {
                        FUN_004172d0();
                        FUN_00a102e0();
                        FUN_00428910();
                        pcVar13 = *(code **)(*piVar6 + 0x3c);
                        FUN_00435ad0();
                        (*pcVar13)();
                        FUN_005cd5a0();
                        (**(code **)(*piVar6 + 0xc))();
                        break;
                      }
                    }
                    FUN_005cd5a0();
                    (**(code **)(*piVar6 + 0xc))();
                    local_118 = (char *)((int)local_118 + 1);
                  } while ((int)local_118 < 4);
                  (**(code **)(*piVar12 + 0x28))();
                }
              }
              goto LAB_006223ba;
            }
          }
          FUN_00417620();
          iVar5 = FUN_00417260();
          if (iVar5 == 8) {
            FUN_00417620();
            FUN_0060cc90();
            cVar3 = FUN_0060cfd0();
            if ((cVar3 == '\0') && (cVar3 = FUN_0060cf10(), cVar3 != '\0')) {
              FUN_00417290();
              fVar16 = (float10)FUN_00a0ff90();
              in_XMM0_Da = (float)fVar16;
              if (in_XMM0_Da <= 625.0) {
                FUN_00961870();
              }
            }
          }
        }
LAB_006223ba:
        local_12c = (float)((int)local_12c + 1);
        uVar11 = FUN_004176f0();
      } while ((uint)local_12c < uVar11);
    }
    break;
  case 0x7c:
    FUN_00638170();
    break;
  case 0x7d:
    FUN_006384a0();
    break;
  case 0x7f:
    FUN_004316e0();
    cVar3 = FUN_00a10600();
    if (cVar3 != '\0') {
      FUN_00436170();
      FUN_0067f1d0();
      FUN_007dd3b0();
      cVar3 = FUN_00a10600();
      if (cVar3 != '\0') {
        FUN_00a0fe90();
        FUN_007dd3b0();
      }
    }
    FUN_004074b0();
    FUN_00417160();
    FUN_00a15640();
    FUN_00a10390();
    iVar5 = in_ECX[0x358];
    FUN_006828b0();
    in_ECX[0x358] = iVar5;
    FUN_00417290();
    FUN_00a10350();
    FUN_00a104e0();
    FUN_00a10420();
    FUN_00a10480();
    FUN_00a104e0();
    FUN_007dd3b0();
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    FUN_00417290();
    FUN_00a10480();
    fVar16 = (float10)FUN_00a10390();
    fVar18 = (float)(fVar16 - (float10)90.0);
    FUN_00682740();
    iVar5 = FUN_0040b200();
    *(float *)(iVar5 + 0x3c) = fVar18;
    fVar16 = (float10)FUN_00417210();
    in_XMM0_Da = (float)fVar16;
    bVar14 = 1.0 < in_XMM0_Da;
    iVar5 = FUN_0040b200();
    *(bool *)(iVar5 + 0x32) = bVar14;
    cVar3 = FUN_006ac710();
    if (cVar3 != '\0') {
      FUN_00407480();
      iVar5 = FUN_00812c90();
      if (-1 < iVar5) {
        FUN_00407480();
        FUN_00435c70();
        FUN_00813b30();
      }
    }
    break;
  case 0x80:
    FUN_0041e460();
    cVar3 = FUN_004073b0();
    if (cVar3 == '\0') {
      FUN_005a6ff0();
      cVar3 = FUN_0040a550();
      if (cVar3 != '\0') {
        FUN_0041e420();
        FUN_0040a380();
        FUN_0041e460();
        FUN_00440e30();
        FUN_0067f010();
        FUN_0040a720();
      }
    }
    else {
      FUN_00417290();
      FUN_006139b0();
      FUN_004172d0();
      FUN_00a104e0();
      FUN_00a10420();
      FUN_00a10480();
      FUN_00a104e0();
      iVar5 = FUN_006a9c10();
      if (iVar5 < 0x28) {
        iVar5 = FUN_006a9c10();
        fVar18 = (float)(iVar5 + -10) / 30.0;
        FUN_0042f2a0();
        local_118 = (char *)(1.0 / fVar18 + 4.0);
      }
      else {
        local_118 = (char *)0x40a00000;
      }
      fVar16 = (float10)FUN_00a0fea0();
      in_XMM0_Da = (float)fVar16;
      if ((float)local_118 < in_XMM0_Da) {
        FUN_00a100b0();
      }
      FUN_00a10420();
      FUN_00a105a0();
      FUN_007dd3b0();
    }
    break;
  case 0x81:
    cVar3 = FUN_00417480();
    if (cVar3 == '\0') {
LAB_0061e4de:
      FUN_007dd3b0();
    }
    else {
      cVar3 = FUN_00a10600();
      if (cVar3 == '\0') {
        FUN_00a10480();
        FUN_00a104e0();
        FUN_007dd3b0();
        cVar3 = FUN_0040b030();
        if (cVar3 != '\0') {
          FUN_00407480();
          FUN_00812c90();
          FUN_00407480();
          iVar5 = FUN_00436060();
          if (((iVar5 == 0) || (iVar5 = FUN_004073c0(), iVar5 == 1)) ||
             (iVar5 = FUN_004073c0(), iVar5 == 10)) {
            FUN_00407480();
            cVar3 = FUN_007ea190();
            if (cVar3 == '\0') {
              FUN_00407480();
              FUN_007e90f0();
              FUN_007ebca0();
              FUN_00704360();
            }
          }
          FUN_009568e0();
        }
        cVar3 = FUN_0040a550();
        if (cVar3 != '\0') {
          FUN_0044bf90();
        }
      }
      else {
        FUN_00612bb0();
      }
    }
    break;
  case 0x83:
    FUN_0063b340();
    FUN_00631050();
    break;
  case 200:
    FUN_00640ca0();
    break;
  case 0xc9:
    FUN_006414c0();
    break;
  case 0xca:
    FUN_00644e80();
    break;
  case 0xcb:
    FUN_0063f9f0();
    break;
  case 0xcc:
    FUN_00644780();
    break;
  case 0xce:
  case 0xed:
    FUN_0043aa90();
    break;
  case 0xd0:
    FUN_00612bb0();
    iVar5 = FUN_006a9c10();
    if (iVar5 == 0) {
LAB_00623343:
      FUN_0040a380();
    }
    else {
      cVar3 = FUN_0040a4d0();
      if ((cVar3 == '\0') && (cVar3 = FUN_0040a550(), cVar3 == '\0')) {
        cVar3 = FUN_0040a4d0();
        if ((cVar3 != '\0') && (cVar3 = FUN_0040b030(), cVar3 != '\0')) {
          FUN_009568e0();
          local_168 = FUN_0067f010();
          local_168 = local_168 + 4;
          FUN_0060dc40();
          fVar18 = in_XMM0_Da * 3.5;
          in_XMM0_Da = fVar18;
          if (0 < local_168) {
            do {
              FUN_0067f070();
              FUN_00a10540();
              FUN_0067efe0();
              fVar19 = in_XMM0_Da * 0.2 + 0.7;
              FUN_00a10540();
              cVar3 = FUN_00417430();
              if (cVar3 == '\0') {
                FUN_00431270();
                FUN_00407170();
                if ((char)in_ECX[0x372] != '\0') {
                  FUN_00682fb0();
                }
                FUN_006eef60();
                piVar12 = (int *)FUN_00428b20();
                FUN_00444c90();
                FUN_0067efe0();
                FUN_00444c70();
                FUN_00676150();
                (**(code **)(*piVar12 + 0x3c))();
                iVar5 = FUN_0067f010();
                if (iVar5 == 0) {
                  FUN_0067efe0();
                  FUN_00676120();
                  in_XMM0_Da = fVar18;
                }
                else {
                  FUN_0067efe0();
                  FUN_00676120();
                  in_XMM0_Da = fVar18 * 1.5;
                }
                (**(code **)(*piVar12 + 0x40))();
                FUN_00634000();
              }
              else {
                FUN_006eef60();
                piVar12 = (int *)FUN_00428b20();
                FUN_00444c90();
                FUN_0067efe0();
                fVar19 = -fVar19 * 25.0;
                FUN_00444c70();
                iVar5 = FUN_0067f010();
                if (iVar5 == 0) {
                  FUN_0067efe0();
                  fVar19 = fVar19 * 0.05 + 0.9;
                }
                else {
                  FUN_0067efe0();
                  fVar19 = fVar19 * 0.05 + 1.3;
                }
                in_XMM0_Da = fVar19 * 0.8;
                FUN_004508a0();
              }
              (**(code **)(*piVar12 + 0xc))();
              local_168 = local_168 + -1;
            } while (local_168 != 0);
          }
        }
      }
      else {
        FUN_0040a380();
        FUN_00651810();
        cVar3 = FUN_006ac710();
        if (cVar3 != '\0') {
          FUN_00407480();
          iVar5 = FUN_004566b0();
          if (0 < iVar5) {
            in_XMM0_Da = 80.0;
            cVar3 = FUN_00417430();
            if (cVar3 != '\0') {
              in_XMM0_Da = 180.0;
            }
            FUN_00407480();
            FUN_00428a60();
            FUN_0041a790();
            local_14 = 0xe;
            local_118 = (char *)0x0;
            iVar5 = FUN_004176f0();
            if (iVar5 != 0) {
              do {
                piVar12 = (int *)FUN_00417620();
                if ((*piVar12 != 0) &&
                   (((cVar3 = FUN_00417430(), cVar3 == '\0' ||
                     ((cVar3 = FUN_004173b0(), cVar3 == '\0' &&
                      ((cVar3 = FUN_0042a250(), cVar3 == '\0' ||
                       (cVar3 = FUN_00417430(), cVar3 != '\0')))))) &&
                    (cVar3 = FUN_00417430(), cVar3 == '\0')))) {
                  FUN_006ac560();
                }
                local_118 = (char *)((int)local_118 + 1);
                uVar11 = FUN_004176f0();
              } while (local_118 < uVar11);
            }
            iVar5 = FUN_0067f010();
            if (iVar5 == 0) {
              FUN_0040a380();
            }
            goto LAB_006241ee;
          }
        }
      }
    }
    break;
  case 0xd2:
    FUN_006424d0();
    break;
  case 0xd3:
    FUN_00645bc0();
    break;
  case 0xd4:
    FUN_006468a0();
    break;
  case 0xd8:
  case 0xd9:
    FUN_00642cb0();
    break;
  case 0xda:
    FUN_00417290();
    FUN_006139b0();
    FUN_00a10480();
    FUN_007dd3b0();
    FUN_006431d0();
    break;
  case 0xdd:
    FUN_006401d0();
    break;
  case 0xde:
    FUN_006437a0();
    break;
  case 0xe0:
    FUN_0063e180();
    break;
  case 0xe1:
    FUN_006403f0();
    break;
  case 0xe2:
    FUN_00417290();
    FUN_006139b0();
    FUN_00a10480();
    FUN_007dd3b0();
    cVar3 = FUN_00417430();
    if (cVar3 == '\0') {
      FUN_0040a380();
      piVar12 = (int *)FUN_0041cb80();
    }
    else {
      FUN_0040a380();
      piVar12 = (int *)FUN_0041cb60();
    }
    in_ECX[0x36f] = *piVar12;
    FUN_0040c780();
    pfVar10 = (float *)FUN_0040c780();
    fVar18 = *pfVar10 + 0.7;
    in_XMM0_Da = fVar18;
    FUN_00420af0();
    cVar3 = FUN_0092e560();
    if (cVar3 == '\0') {
      if (0 < in_ECX[0x36f]) {
        FUN_009568e0();
        in_XMM0_Da = fVar18;
      }
    }
    else if (in_ECX[0x36f] < 1) {
      FUN_00420af0();
      FUN_0092e230();
    }
    else {
      FUN_00420af0();
      FUN_0092df40();
      FUN_00420af0();
      FUN_0092e050();
      in_XMM0_Da = fVar18;
    }
    break;
  case 0xe4:
    FUN_0063c1c0();
    break;
  case 0xe5:
    FUN_00417290();
    FUN_006139b0();
    FUN_004172d0();
    FUN_00a104e0();
    FUN_00a10420();
    FUN_00a10480();
    FUN_00a104e0();
    iVar5 = FUN_006a9c10();
    if (iVar5 < 0x28) {
      iVar5 = FUN_006a9c10();
      fVar18 = (float)(iVar5 + -10) / 30.0;
      FUN_0042f2a0();
      local_11c = (undefined *)(1.0 / fVar18 + 4.0);
    }
    else {
      local_11c = (undefined *)0x40a00000;
    }
    fVar16 = (float10)FUN_00a0fea0();
    in_XMM0_Da = (float)fVar16;
    if ((float)local_11c < in_XMM0_Da) {
      FUN_00a100b0();
    }
    FUN_00a10420();
    FUN_00a105a0();
    FUN_007dd3b0();
    break;
  case 0xe7:
    FUN_00647320();
    break;
  case 0xe9:
    FUN_0064bfa0();
    break;
  case 0xea:
    FUN_0041e460();
    cVar3 = FUN_004073b0();
    if (cVar3 != '\0') {
      fVar18 = (float)in_ECX[0xe9];
      FUN_00a15640();
      fVar19 = (float)in_ECX[0xdb];
      in_ECX[0xdb] = (int)(fVar18 * fVar19);
      in_XMM0_Da = fVar18 * fVar19;
    }
    break;
  case 0xeb:
    FUN_0062e620();
    FUN_004316e0();
    if ((((0 < in_ECX[0x354]) || (0 < in_ECX[0x36a])) && (cVar3 = FUN_00a10600(), cVar3 != '\0')) &&
       (cVar3 = FUN_00a10630(), cVar3 != '\0')) {
      FUN_007dd3b0();
    }
    cVar3 = FUN_00a10600();
    if (cVar3 != '\0') {
      FUN_00a0fe90();
      FUN_007dd3b0();
    }
    FUN_007dd3b0();
    cVar3 = FUN_00771550();
    if (cVar3 != '\0') {
      FUN_00a0fe90();
      FUN_007dd3b0();
      in_ECX[0x35b] = 0x40600000;
      FUN_004074b0();
      FUN_00a10350();
      FUN_007dd3b0();
    }
    FUN_00a102e0();
    FUN_004171d0();
    FUN_007dd3b0();
    if (cVar3 == '\0') {
      FUN_00407480();
      iVar5 = FUN_00813ce0();
      if (0x1e < iVar5) {
        iVar5 = FUN_0042a260();
        while (iVar5 != 0) {
          FUN_0042a260();
          cVar3 = FUN_0042a250();
          if (cVar3 == '\0') break;
          FUN_0042a260();
          iVar5 = FUN_0042a260();
        }
        FUN_004172b0();
        FUN_004172d0();
        FUN_00a104e0();
        FUN_00a105a0();
        FUN_00a10420();
        FUN_00417290();
        FUN_00417290();
        FUN_00a10420();
        fVar16 = (float10)FUN_00a0ff90();
        FUN_00a10480();
        fVar15 = (float10)FUN_00a0ff90();
        if ((float)fVar15 < (float)fVar16) {
          FUN_00a10660();
          FUN_007dd3b0();
        }
      }
    }
    if (((in_ECX[0xef] != 0) && (cVar3 = FUN_0042a250(), cVar3 != '\0')) &&
       (iVar5 = FUN_0042a260(), iVar5 != 0)) {
      FUN_0042a260();
    }
    if (in_ECX[0xc] == 1) {
      FUN_00a10660();
      FUN_007dd3b0();
    }
    FUN_00417290();
    FUN_00a10420();
    FUN_00a10480();
    FUN_00a104e0();
    FUN_007dd3b0();
    fVar18 = (float)in_ECX[0xdb];
    in_ECX[0xdb] = (int)(fVar18 * 0.8);
    in_XMM0_Da = fVar18 * 0.8;
    break;
  case 0xec:
    FUN_0064d5f0();
    break;
  case 0xee:
    FUN_0064e0c0();
    break;
  case 0xef:
    FUN_0064f860();
    break;
  case 0xf0:
    FUN_00431be0();
    break;
  case 0xf1:
    FUN_0064fd40();
    break;
  case 0xf2:
    FUN_00650610();
    break;
  case 0xf3:
    if (in_ECX[0x362] < 1) {
      if ((0.0 <= (float)in_ECX[0xcd]) && (0.0 < (float)in_ECX[0xce] || (float)in_ECX[0xce] == 0.0))
      goto LAB_0061fc21;
      fVar18 = (float)in_ECX[0xe7] * 1.2 + (float)in_ECX[0xce];
      fVar19 = (float)in_ECX[0xe7] * (float)in_ECX[0xce] + (float)in_ECX[0xcd];
      in_ECX[0xcd] = (int)fVar19;
      in_ECX[0xce] = (int)fVar18;
      if ((fVar18 < 0.0) || (iVar5 = 5, fVar18 < -26.0)) {
        iVar5 = 3;
      }
      in_ECX[0x61] = iVar5;
      if (0.0 < fVar19) {
        in_ECX[0xcd] = 0;
        in_ECX[0xce] = 0;
        FUN_00417400();
        iVar5 = FUN_004253b0();
        if ((iVar5 == 0x10) || (iVar5 = FUN_004253b0(), iVar5 == 0x23)) {
          FUN_006b6470();
          FUN_006b6470();
        }
        else {
          FUN_006b6470();
          FUN_006eef60();
          piVar12 = (int *)FUN_00428b20();
          (**(code **)(*piVar12 + 0xc))();
        }
      }
    }
    else {
      if (in_ECX[0x362] == 1) {
        FUN_004e47c0();
      }
      FUN_00417400();
      uVar11 = in_ECX[0x362] & 0x80000003;
      bVar14 = uVar11 == 0;
      if ((int)uVar11 < 0) {
        bVar14 = (uVar11 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if (bVar14) {
        pcVar13 = *(code **)(*in_ECX + 0x3c);
        FUN_00435b50();
        (*pcVar13)();
      }
      in_ECX[0x61] = 0;
      FUN_00417290();
      FUN_00a15640();
      in_ECX[0x362] = in_ECX[0x362] + 1;
      FUN_00a10480();
      FUN_00a10100();
      FUN_00431450();
      iVar5 = FUN_006ac760();
      if (iVar5 != 0) {
        FUN_006eef60();
        FUN_00a104e0();
        piVar12 = (int *)FUN_00428b20();
        FUN_00a0fe90();
        FUN_00a10420();
        FUN_004172f0();
        FUN_00435cf0();
        (**(code **)(*piVar12 + 0xc))();
      }
LAB_0061fc21:
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
    }
    fVar16 = (float10)FUN_00a0fed0();
    if ((3.0 < (float)fVar16) && (cVar3 = FUN_006ac710(), cVar3 != '\0')) {
      FUN_006b64d0();
    }
    in_ECX[0xd4] = in_ECX[0xcd];
    FUN_00417290();
    iVar5 = FUN_00a10480();
    in_XMM0_Da = *(float *)(iVar5 + 4);
    FUN_007792f0();
    cVar3 = FUN_00417430();
    if (cVar3 == '\0') {
      if (in_ECX[0x362] < 1) {
        in_XMM0_Da = 400.0;
      }
      else {
        in_XMM0_Da = 1600.0;
      }
      FUN_00417290();
      fVar16 = (float10)FUN_00a0ff90();
      if ((float)fVar16 <= in_XMM0_Da) {
        FUN_007ab380();
        FUN_006b6470();
        FUN_004361c0();
        FUN_009304a0();
        (**(code **)(*in_ECX + 0x28))();
      }
    }
  }
switchD_0061ddf2_caseD_12:
LAB_00624200:
  cVar3 = FUN_00a10630();
  if (cVar3 != '\0') {
    cVar3 = FUN_00417430();
    if (cVar3 != '\0') {
      in_XMM0_Da = (float)in_ECX[0x358] - (float)in_ECX[0x35b] * 10.0;
      FUN_00682740();
      in_ECX[0x358] = (int)in_XMM0_Da;
      cVar3 = FUN_0060d120();
      if ((cVar3 != '\0') && (cVar3 = FUN_006ac710(), cVar3 != '\0')) {
        in_XMM0_Da = 1.0;
        pcVar13 = *(code **)(*in_ECX + 0x3c);
        FUN_0040d0e0();
        (*pcVar13)();
      }
    }
    if (in_ECX[0x35c] == 8) {
      FUN_004361c0();
      cVar3 = FUN_009305f0();
      if (cVar3 == '\0') {
        FUN_004361c0();
        cVar3 = FUN_009305f0();
        if (cVar3 == '\0') goto LAB_0062434e;
      }
      in_XMM0_Da = (float)in_ECX[0x358] - (float)in_ECX[0x35b] * 0.5;
      FUN_00682740();
      in_ECX[0x358] = (int)in_XMM0_Da;
    }
  }
LAB_0062434e:
  FUN_00860f00();
  iVar5 = FUN_0060d6a0();
  if ((((0 < iVar5) && (cVar3 = FUN_006ac710(), cVar3 != '\0')) && (in_ECX[0xb] != 0x18)) &&
     (in_ECX[0xb] != 0x66)) {
    FUN_004e47c0();
  }
  FUN_0060dc40();
  if (1.0 < in_XMM0_Da) {
    iVar5 = in_ECX[0xb];
    if (iVar5 == 0xe7) {
      FUN_00417320();
    }
    else {
      if (((iVar5 == 900) || (iVar5 == 0x3e)) || (iVar5 == 0xd3)) goto LAB_0062442e;
      FUN_00417320();
    }
    FUN_00a104e0();
    FUN_0042d9b0();
  }
LAB_0062442e:
  FUN_00407480();
  cVar3 = FUN_007ea190();
  if ((cVar3 != '\0') && (cVar3 = FUN_006ac6c0(), cVar3 == '\0')) {
    FUN_00407480();
    iVar5 = FUN_00456620();
    if (((iVar5 != 0) && (iVar5 = FUN_004073c0(), iVar5 == 0x13)) ||
       ((in_ECX[0xb] == 0x4b || (in_ECX[0xb] == 900)))) {
      if (in_ECX[0xb] == 900) {
        in_ECX[0xd9] = (int)((float)in_ECX[0xd9] + 0.8);
      }
      else {
        pfVar10 = (float *)(in_ECX + 0xd8);
        in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.5);
        if (*pfVar10 <= 0.0) {
          if (*pfVar10 < 0.0) {
            fVar16 = (float10)FUN_00a0fea0();
            *pfVar10 = -(float)fVar16;
          }
        }
        else {
          fVar16 = (float10)FUN_00a0fea0();
          *pfVar10 = (float)fVar16;
        }
        in_ECX[0xd9] = 0;
        FUN_00407480();
        FUN_00a0fe90();
        FUN_00a10420();
        iVar5 = FUN_007f0780();
        if (iVar5 != 4) {
          FUN_00a0fe90();
          FUN_004314b0();
        }
      }
    }
  }
  FUN_006ae820();
  FUN_00409100();
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    (**(code **)(*in_ECX + 0x28))();
  }
  if (in_ECX[0xf1] != 0) {
    FUN_00456370();
    piVar12 = (int *)FUN_00651990();
    *piVar12 = *piVar12 + 1;
  }
  FUN_0042c770();
  FUN_004561a0();
  cVar3 = FUN_0042c710();
  while (cVar3 != '\0') {
    iVar5 = FUN_005cba30();
    if (*(int *)(iVar5 + 4) < 0) {
      iVar5 = FUN_005cba30();
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    iVar5 = FUN_005cba30();
    if (*(int *)(iVar5 + 4) == 0) {
      FUN_00651db0();
    }
    else {
      FUN_006518f0();
    }
    FUN_004561a0();
    cVar3 = FUN_0042c710();
  }
  ExceptionList = local_1c;
  return;
switchD_0061ddf2_caseD_62:
  FUN_00631050();
  goto switchD_0061ddf2_caseD_12;
}

