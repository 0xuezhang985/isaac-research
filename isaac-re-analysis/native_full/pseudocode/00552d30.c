/* Static decompiler output; not original source. Address 0x00552d30 */

void FUN_00552d30(void)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  char *pcVar8;
  int *in_ECX;
  int iVar9;
  char *pcVar10;
  bool bVar11;
  float fVar12;
  undefined1 *puVar13;
  float fVar14;
  float fVar15;
  int *piVar16;
  undefined1 *puVar17;
  float fVar18;
  float local_b8;
  float local_b4;
  float local_90;
  float local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  float local_68;
  char local_64 [4];
  int local_60;
  undefined1 local_5c [4];
  float local_58;
  int local_54;
  int local_50;
  float local_4c;
  code *local_48;
  int local_44;
  float local_40;
  int *local_3c;
  float local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  float local_28;
  bool local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4bb0;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_54 = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
  local_44 = *(int *)(DAT_00c71678 + 0x18300);
  if (in_ECX[0x2dd] == 1) {
    if (((*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] < 5) && (iVar7 = in_ECX[0xef], iVar7 != 0)
        ) && (*(int *)(iVar7 + 0x28) == 3)) {
      in_ECX[0x2f1] = *(int *)(iVar7 + 0xd7c);
    }
    if (((in_ECX[10] == 0x322) && (*(char *)((int)in_ECX + 0x173) == '\0')) && (in_ECX[0xef] == 0))
    {
      puStack_20 = &stack0xfffffffc;
      uVar5 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar5);
    }
    if ((float)in_ECX[5] <= 0.0) {
      ExceptionList = local_1c;
      return;
    }
    in_ECX[5] = 0;
    pfVar6 = (float *)in_ECX[2];
    if (pfVar6 == (float *)in_ECX[3]) {
      ExceptionList = local_1c;
      return;
    }
    do {
      fVar12 = pfVar6[2];
      if (((((uint)fVar12 & 0x1000086) != 0) && (((uint)pfVar6[0xc] >> 1 & 1) == 0)) &&
         ((pfVar6[4] != 1.4013e-45 &&
          (((pfVar6[6] != 1.4013e-45 && (pfVar6[6] != 4.2039e-45)) && (((uint)fVar12 & 0x1000) == 0)
           ))))) {
        *pfVar6 = 0.0;
        goto LAB_00552ee8;
      }
      if (((((uint)fVar12 & 8) == 0) || (((uint)pfVar6[0xc] >> 1 & 1) != 0)) ||
         ((pfVar6[4] == 1.4013e-45 || (pfVar6[4] == 4.2039e-45)))) {
        fVar12 = pfVar6[4];
        if (fVar12 == 1.26117e-44) {
          fVar12 = *pfVar6 * 0.01;
          goto LAB_00552ee4;
        }
        if (fVar12 == 4.2039e-45) {
          if (pfVar6[5] == 3.37713e-43) {
LAB_00552ec7:
            fVar12 = *pfVar6 * 0.01;
            goto LAB_00552ee4;
          }
        }
        else {
          if (fVar12 == 1.12384e-42) goto LAB_00552ec7;
          if ((int)fVar12 - 10U < 0x3de) {
            fVar12 = *pfVar6 * 0.1;
            goto LAB_00552ee4;
          }
        }
      }
      else {
        fVar12 = *pfVar6 * 0.01;
LAB_00552ee4:
        *pfVar6 = fVar12;
      }
LAB_00552ee8:
      fVar12 = *pfVar6;
      pfVar6 = pfVar6 + 0xe;
      in_ECX[5] = (int)((float)in_ECX[5] + fVar12);
      if (pfVar6 == (float *)in_ECX[3]) {
        ExceptionList = local_1c;
        return;
      }
    } while( true );
  }
  switch(in_ECX[0x2d9]) {
  case 0:
    in_ECX[0x5a] = in_ECX[0x5a] | 0x10;
    in_ECX[0x2d9] = 3;
    in_ECX[0x3c6] = 1;
    in_ECX[0x5b] = in_ECX[0x5b];
    break;
  case 3:
    goto switchD_00552f2c_caseD_3;
  case 8:
    iVar7 = in_ECX[0x1f];
    if ((iVar7 == 0) || (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')) {
      if (in_ECX[0x2f0] == 1) {
        pcVar8 = "Attack Up";
LAB_00553858:
        puStack_20 = &stack0xfffffffc;
        FUN_0040a380(pcVar8,0);
        bVar11 = false;
      }
      else {
        if (in_ECX[0x2f0] == 3) {
          pcVar8 = "Attack Down";
          goto LAB_00553858;
        }
        puStack_20 = &stack0xfffffffc;
        FUN_0040a380("Attack Hori",0);
        bVar11 = in_ECX[0x2f0] == 0;
      }
      *(bool *)(in_ECX + 0x52) = bVar11;
      in_ECX[0xcd] = in_ECX[0xcf];
      in_ECX[0xce] = in_ECX[0xd0];
      in_ECX[0x104] = 0;
      in_ECX[0x2ec] = 0x40a00000;
      if (in_ECX[0xb] == 0) {
        uVar5 = 0x3f8ccccd;
      }
      else {
        uVar5 = 0x3f666666;
      }
      FUN_006b6470(0x73,2,0,uVar5);
      iVar7 = in_ECX[0x1f];
      if (iVar7 != 0) goto LAB_005538cd;
    }
    else {
LAB_005538cd:
      if (*(char *)(iVar7 + 0x34) != '\0') {
        FUN_0067f1d0(uVar4);
        if (((char)in_ECX[100] != '\0') && (in_ECX[0xb] == 1)) {
          pfVar6 = (float *)in_ECX[0x5e];
          cVar2 = '\0';
          local_21 = false;
          if (pfVar6 != (float *)in_ECX[0x5f]) {
            do {
              fVar12 = (((float)in_ECX[0x65] * 0.5 + (float)in_ECX[0xcf] + *pfVar6) - 40.0) / 40.0 +
                       0.5;
              iVar9 = (int)fVar12;
              iVar7 = (int)((((float)in_ECX[0x66] * 0.5 + (float)in_ECX[0xd0] + pfVar6[1]) - 120.0)
                            / 40.0 + 0.5);
              if ((((-1 < iVar9) && (cVar2 = local_21, iVar9 < *(int *)(local_44 + 0xc))) &&
                  (-1 < iVar7)) &&
                 ((iVar7 < *(int *)(local_44 + 0x10) &&
                  (iVar7 = *(int *)(local_44 + 0xc) * iVar7 + (int)fVar12, -1 < iVar7)))) {
                if (iVar7 < 0x1c0) {
                  local_2c = *(int **)(local_44 + 0x24 + iVar7 * 4);
                }
                else {
                  local_2c = (int *)0x0;
                }
                iVar7 = FUN_007f0800(iVar7);
                cVar2 = local_21;
                if (((iVar7 == 3) || (iVar7 == 2)) &&
                   ((local_2c != (int *)0x0 && (local_2c[0xf] == 3)))) {
                  local_80 = in_ECX[0xcf];
                  local_7c = in_ECX[0xd0];
                  local_48 = *(code **)(*local_2c + 0x14);
                  local_90 = (float)in_ECX[10];
                  local_8c = (float)in_ECX[0xb];
                  local_88 = in_ECX[0xd];
                  local_84 = in_ECX[0xe];
                  local_78 = in_ECX[0xd8];
                  local_74 = in_ECX[0xd9];
                  local_28 = 2.8026e-45;
                  if ((in_ECX[0x5a] & 0x20000000U) == 0) {
                    local_28 = 0.0;
                  }
                  if ((in_ECX[0x5b] & 0x400000U) == 0) {
                    local_70 = 0;
                  }
                  else {
                    local_70 = 4;
                  }
                  local_70 = (uint)((in_ECX[0x5a] & 0x100U) != 0) | (uint)local_28 | local_70;
                  cVar3 = (*local_48)(0,&local_90);
                  cVar2 = local_21;
                  if (cVar3 != '\0') {
                    local_28 = *(float *)(DAT_00c71678 + 0x18300);
                    local_30 = *(int **)((int)local_28 + 0xc);
                    fVar18 = (float)(local_2c[9] % (int)local_30) * 40.0 + 40.0;
                    fVar12 = (float)(local_2c[9] / (int)local_30) * 40.0 + 120.0;
                    fVar14 = fVar18 - (float)in_ECX[0xcf];
                    fVar15 = fVar12 - (float)in_ECX[0xd0];
                    if (ABS(fVar14) <= ABS(fVar15)) {
                      puVar13 = (undefined1 *)0x0;
                      if (0.0 <= fVar15) {
                        puVar17 = (undefined1 *)0x3f800000;
                      }
                      else {
                        puVar17 = &DAT_bf800000;
                      }
                    }
                    else {
                      puVar17 = (undefined1 *)0x0;
                      if (0.0 <= fVar14) {
                        puVar13 = (undefined1 *)0x3f800000;
                      }
                      else {
                        puVar13 = &DAT_bf800000;
                      }
                    }
                    iVar9 = (int)((((float)puVar13 * 40.0 + fVar18) - 40.0) / 40.0 + 0.5);
                    iVar7 = (int)(((fVar12 + (float)puVar17 * 40.0) - 120.0) / 40.0 + 0.5);
                    if ((((-1 < iVar9) && (iVar9 < (int)local_30)) && (-1 < iVar7)) &&
                       ((iVar7 < *(int *)((int)local_28 + 0x10) &&
                        (iVar9 = iVar7 * (int)local_30 + iVar9, -1 < iVar9)))) {
                      if (iVar9 < 0x1c0) {
                        uVar5 = *(undefined4 *)(local_44 + 0x24 + iVar9 * 4);
                      }
                      else {
                        uVar5 = 0;
                      }
                      FUN_0081e6e0(uVar5,local_2c);
                    }
                    local_21 = true;
                    cVar2 = '\x01';
                  }
                }
              }
              pfVar6 = pfVar6 + 2;
            } while (pfVar6 != (float *)in_ECX[0x5f]);
            if (cVar2 != '\0') {
              in_ECX[0x104] = 0;
              in_ECX[0xd8] = (int)((float)in_ECX[0x65] * 0.5);
              in_ECX[0xd9] = (int)((float)in_ECX[0x66] * 0.5);
            }
          }
        }
        local_4c = (float)in_ECX[0xe7] * (float)in_ECX[0xd8] + (float)in_ECX[0xcf];
        local_34 = (int *)((float)in_ECX[0xdc] * 1.2);
        local_48 = (code *)((float)in_ECX[0xe7] * (float)in_ECX[0xd9] + (float)in_ECX[0xd0]);
        FUN_00945190(&local_4c,in_ECX + 0xdd,0);
        FUN_0041a790(local_64,&local_b8,8);
        local_48 = (code *)0x0;
        local_4c = 0.0;
        local_28 = 0.0;
        if (local_58 != 0.0) {
          do {
            piVar1 = *(int **)(local_60 + (int)local_28 * 4);
            if (((piVar1 != in_ECX) && (piVar1[10] != 0x322)) &&
               ((piVar1[0x62] == 4 || (piVar1[0x62] == 3)))) {
              if (0.0 < local_40 * ((float)piVar1[0xcf] - (float)in_ECX[0xcf]) +
                        ((float)piVar1[0xd0] - (float)in_ECX[0xd0]) * (float)local_3c) {
                local_38 = (float)piVar1[0xcf] + DAT_00c7b640;
                local_34 = (int *)((float)piVar1[0xd0] + DAT_00c7b644);
                FUN_00945190(&local_38,piVar1 + 0xdd,piVar1[0x3b]);
                local_90 = local_90 + (float)piVar1[0xe7] * (float)piVar1[0xd8];
                local_8c = local_8c + (float)piVar1[0xe7] * (float)piVar1[0xd9];
                cVar2 = FUN_00945470(&local_4c);
                iVar7 = DAT_00c71678;
                if ((cVar2 != '\0') &&
                   ((((1 < *(int *)(DAT_00c71678 + 0x26614) && (piVar1[10] == 1)) ||
                     (piVar1[10] - 10U < 0x3de)) || (piVar1[10] == 4)))) {
                  fVar12 = (float)in_ECX[0xe7];
                  if (fVar12 == 1.0) {
                    fVar12 = 0.6;
                  }
                  else {
                    fVar12 = 0.6 / ((fVar12 + 0.6) - fVar12 * 0.6);
                  }
                  fVar14 = (float)in_ECX[0xd9];
                  fVar15 = ((float)in_ECX[0xd8] - (float)piVar1[0xd8]) * fVar12 +
                           (float)piVar1[0xd8];
                  piVar1[0xd8] = (int)fVar15;
                  piVar1[0xd9] = (int)((fVar14 - (float)piVar1[0xd9]) * fVar12 + (float)piVar1[0xd9]
                                      );
                  if (((1 < *(int *)(iVar7 + 0x26614)) && (piVar1[10] == 1)) ||
                     ((piVar1[10] - 10U < 0x3de || (piVar1[10] == 4)))) {
                    fVar12 = (float)piVar1[0xdb];
                    if (fVar12 != 0.0) {
                      piVar1[0xd9] = (int)((((local_b4 + (float)piVar1[0xdc] * (float)local_3c) -
                                            (float)piVar1[0xd0]) * 0.6 * (float)piVar1[0xe7]) /
                                           fVar12 + (float)piVar1[0xd9]);
                      piVar1[0xd8] = (int)(fVar15 + (((local_b8 + (float)piVar1[0xdc] * local_40) -
                                                     (float)piVar1[0xcf]) * 0.6 *
                                                    (float)piVar1[0xe7]) / fVar12);
                    }
                  }
                }
              }
            }
            local_28 = (float)((int)local_28 + 1);
          } while ((uint)local_28 < (uint)local_58);
        }
        if (local_64[0] == '\0') {
          local_14 = 0;
          FUN_00a648b0(0,0);
          local_14 = 0xffffffff;
        }
        fVar12 = (float)in_ECX[0xcf] - (float)in_ECX[0xcd];
        local_21 = false;
        if ((float)in_ECX[0xe7] * 4.0 * (float)in_ECX[0xe7] <=
            ((float)in_ECX[0xd0] - (float)in_ECX[0xce]) *
            ((float)in_ECX[0xd0] - (float)in_ECX[0xce]) + fVar12 * fVar12) {
          in_ECX[0x104] = 0;
        }
        else {
          in_ECX[0x104] = in_ECX[0x104] + local_54;
          local_21 = 6 < in_ECX[0x104];
        }
        in_ECX[0xcd] = in_ECX[0xcf];
        in_ECX[0xce] = in_ECX[0xd0];
        if (((in_ECX[0xb] == 1) && (iVar7 = in_ECX[0xf1], iVar7 != 0)) &&
           ((cVar2 = FUN_006ac530(), cVar2 != '\0' &&
            (((cVar2 = FUN_00417430(0x20000000,0), cVar2 == '\0' &&
              ((*(float *)(iVar7 + 0x340) - (float)in_ECX[0xd0]) * (float)local_3c +
               (*(float *)(iVar7 + 0x33c) - (float)in_ECX[0xcf]) * local_40 < -80.0)) &&
             (uVar4 = FUN_006eef60(), (uVar4 & 7) == 0)))))) {
          local_21 = true;
          in_ECX[0x2e8] = 0xf;
          if (in_ECX[0x2f0] == 1) {
            pcVar8 = "AttackStop Up";
          }
          else {
            if (in_ECX[0x2f0] != 3) {
              FUN_0040a380("AttackStop Hori",0);
              *(bool *)(in_ECX + 0x52) = in_ECX[0x2f0] == 0;
              goto LAB_00554103;
            }
            pcVar8 = "AttackStop Down";
          }
          FUN_0040a380(pcVar8,0);
          *(undefined1 *)(in_ECX + 0x52) = 0;
        }
LAB_00554103:
        uVar4 = FUN_006eef60();
        if ((uVar4 & 1) == 0) {
          iVar7 = FUN_006eef60();
          FUN_006b64d0((float)((double)in_ECX[0xb] + (double)(&DAT_00bacb00)[-(in_ECX[0xb] >> 0x1f)]
                              ) * 0.3 +
                       (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                       2.3283064e-10 * 0.4 + 0.3);
        }
        fVar12 = (float)in_ECX[0xe7];
        fVar14 = (float)in_ECX[0x2ec] - fVar12 * 0.1;
        if (fVar14 <= 3.0) {
          fVar14 = 3.0;
        }
        in_ECX[0x2ec] = (int)fVar14;
        in_ECX[0xd8] = (int)(fVar14 * local_40 * fVar12 + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(fVar14 * (float)local_3c * fVar12 + (float)in_ECX[0xd9]);
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
        if (local_21 == false) break;
        local_34 = in_ECX + 0xf1;
        in_ECX[0x2d9] = 3;
        if (in_ECX[0xf1] != 0) {
          FUN_004cf210(&local_34);
        }
        goto LAB_00554221;
      }
    }
    fVar12 = (float)in_ECX[0xdb] * 0.7;
    goto LAB_00554263;
  case 0xd:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      local_28 = 3.75548e-43;
      FUN_00956780();
      FUN_0092dc30(local_28,0x3f800000,2,0,0x3f800000,0);
      uVar5 = FUN_007e90f0();
      local_34 = (int *)((in_ECX[0xb] != 1) + 1);
      pfVar6 = (float *)FUN_0067f070(&local_40);
      local_4c = *pfVar6 + 0.0;
      local_48 = (code *)(pfVar6[1] - 5.0);
      FUN_006fe410(5,10,in_ECX + 0xcf,&local_4c,in_ECX,local_34,uVar5,0);
    }
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
    in_ECX[0x2d9] = 3;
    if (in_ECX[0xf1] != 0) {
      local_34 = in_ECX + 0xf1;
      FUN_004cf210(&local_34);
      in_ECX[0xf1] = 0;
      in_ECX[0x104] = 0;
      in_ECX[0x2ee] = (int)DAT_00c7b640;
      in_ECX[0x2ef] = (int)DAT_00c7b644;
      break;
    }
LAB_00554221:
    in_ECX[0xf1] = 0;
    in_ECX[0x104] = 0;
    in_ECX[0x2ee] = (int)DAT_00c7b640;
    in_ECX[0x2ef] = (int)DAT_00c7b644;
    break;
  case 0x10:
    in_ECX[0x2d9] = 3;
    in_ECX[0x2e8] = 0x1e;
    in_ECX[0x62] = 0;
    in_ECX[0x2ee] = (int)DAT_00c7b640;
    in_ECX[0x2ef] = (int)DAT_00c7b644;
    in_ECX[0x104] = 0;
    in_ECX[0x2e9] = 0;
switchD_00552f2c_caseD_3:
    if (((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) &&
       (*(char *)(in_ECX[0x1f] + 0x34) == '\0')) {
      fVar12 = (float)in_ECX[0xdb] * 0.88;
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
LAB_00554263:
      in_ECX[0xdb] = (int)fVar12;
      break;
    }
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    puStack_20 = &stack0xfffffffc;
    FUN_006bec40(&local_40,0);
    fVar12 = (float)FUN_006be840();
    local_48 = *(code **)((int)fVar12 + 0x33c);
    local_34 = *(int **)((int)fVar12 + 0x340);
    if (*(int *)((int)fVar12 + 0x28) == 3) {
      local_50 = *(int *)((int)fVar12 + 0x410);
    }
    else {
      local_50 = 0;
      if (*(int *)((int)fVar12 + 0x28) == 1) {
        local_50 = (int)fVar12;
      }
    }
    local_28 = fVar12;
    cVar2 = FUN_006ac530();
    if ((cVar2 == '\0') || (uVar4 = FUN_006eef60(), uVar4 % 0xf != 0)) {
      in_ECX[0x2ee] = (int)DAT_00c7b640;
      in_ECX[0x2ef] = (int)DAT_00c7b644;
    }
    else {
      pfVar6 = (float *)FUN_0067f070(local_5c);
      iVar7 = FUN_006eef60();
      fVar14 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10;
      fVar12 = *pfVar6;
      in_ECX[0x2ef] = (int)(fVar14 * pfVar6[1] * 18.0);
      in_ECX[0x2ee] = (int)(fVar14 * fVar12 * 18.0);
      fVar12 = local_28;
    }
    local_68 = (float)in_ECX[0xcf];
    local_58 = local_40 - local_68;
    fVar14 = (float)local_3c - (float)in_ECX[0xd0];
    local_21 = true;
    local_2c = (int *)local_40;
    local_30 = local_3c;
    local_28 = 1.2 - (float)((double)in_ECX[0xb] + (double)(&DAT_00bacb00)[-(in_ECX[0xb] >> 0x1f)])
                     * 0.15;
    local_3c = (int *)fVar14;
    if (local_50 == 0) {
LAB_00553202:
      if (0.0 < local_58 * local_58 + (float)local_3c * (float)local_3c) {
        local_40 = (float)local_2c + (float)in_ECX[0x2ee];
        local_3c = (int *)((float)local_30 + (float)in_ECX[0x2ef]);
        goto LAB_0055323d;
      }
    }
    else {
      cVar2 = FUN_00505cc0();
      if (cVar2 == '\0') {
        in_ECX[0x2e9] = 0xf;
      }
      else if (in_ECX[0x2e9] < 1) goto LAB_00553202;
      local_40 = local_68 - (float)local_2c;
      local_21 = false;
      local_3c = (int *)((float)in_ECX[0xd0] - (float)local_30);
      pfVar6 = (float *)FUN_00a10100(local_5c,0x42a00000);
      local_40 = (float)local_2c + *pfVar6;
      local_3c = (int *)((float)local_30 + pfVar6[1]);
LAB_0055323d:
      FUN_007e33c0(&local_40,local_28 * 0.83,0,1);
    }
    uVar4 = FUN_006eef60();
    if ((uVar4 & 3) == 0) {
      iVar7 = FUN_006eef60();
      FUN_006b64d0((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 0.4 + 0.3 +
                   (float)((double)in_ECX[0xb] + (double)(&DAT_00bacb00)[-(in_ECX[0xb] >> 0x1f)]) *
                   0.3);
    }
    if (((in_ECX[0x2e8] < 1) || (iVar7 = in_ECX[0x2e8] - local_54, in_ECX[0x2e8] = iVar7, iVar7 < 1)
        ) && (in_ECX[0x62] == 0)) {
      in_ECX[0x62] = 4;
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
    fVar14 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
    FUN_00435a50();
    if (2.0 <= fVar14) {
      iVar7 = FUN_0067f260();
      in_ECX[0x2f0] = iVar7;
      if (iVar7 == 1) {
        pcVar8 = "Move Up";
      }
      else {
        if (iVar7 != 3) {
          FUN_0040a380("Move Hori",0);
          bVar11 = in_ECX[0x2f0] == 0;
          goto LAB_005533b3;
        }
        pcVar8 = "Move Down";
      }
LAB_005533ac:
      FUN_0040a380(pcVar8,0);
      bVar11 = false;
    }
    else {
      if (in_ECX[0x2f0] == 1) {
        pcVar8 = "Idle Up";
        goto LAB_005533ac;
      }
      if (in_ECX[0x2f0] == 3) {
        pcVar8 = "Idle Down";
        goto LAB_005533ac;
      }
      FUN_0040a380("Idle Hori",0);
      bVar11 = in_ECX[0x2f0] == 0;
    }
LAB_005533b3:
    *(bool *)(in_ECX + 0x52) = bVar11;
    iVar7 = in_ECX[0xef];
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0x28) == 3)) {
      iVar7 = *(int *)(iVar7 + 0xd7c);
      if (in_ECX[0x2f1] < 0x19) {
        if (0x18 < iVar7) {
          in_ECX[0x2f1] = 0x19;
          goto LAB_00553447;
        }
      }
      else if (in_ECX[0x2f1] < 0x23) {
        if (0x22 < iVar7) {
          in_ECX[0x2f1] = 0x23;
LAB_00553447:
          cVar2 = FUN_0040a5d0(&DAT_00b1de50,1);
          if (cVar2 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
          in_ECX[0x2d9] = 0xd;
          break;
        }
      }
      else if ((in_ECX[0x2f1] / 10 < iVar7 / 10) &&
              (iVar7 = (iVar7 / 10) * 10, in_ECX[0x2f1] = iVar7, iVar7 != 0x28)) goto LAB_00553447;
    }
    if (((((float)local_2c != (float)local_48) || ((float)local_30 != (float)local_34)) ||
        (0 < in_ECX[0x2e8])) || ((local_21 == false || (uVar4 = FUN_006eef60(), (uVar4 & 3) != 0))))
    break;
    local_38 = (float)local_2c;
    local_34 = local_30;
    cVar2 = FUN_006ac530();
    piVar16 = local_30;
    piVar1 = local_2c;
    if (cVar2 != '\0') {
      local_2c = *(int **)((int)fVar12 + 0x360);
      fVar15 = (float)in_ECX[0xcf] - *(float *)((int)fVar12 + 0x33c);
      local_30 = *(int **)((int)fVar12 + 0x364);
      fVar14 = (float)in_ECX[0xd0] - *(float *)((int)fVar12 + 0x340);
      fVar14 = fVar14 * fVar14 + fVar15 * fVar15;
      FUN_00435a50();
      local_38 = (float)local_2c * fVar14 * 0.1 + *(float *)((int)fVar12 + 0x33c);
      local_34 = (int *)((float)local_30 * fVar14 * 0.1 + *(float *)((int)fVar12 + 0x340));
      piVar16 = local_34;
      piVar1 = (int *)local_38;
    }
    local_48 = (code *)((float)piVar16 - (float)in_ECX[0xd0]);
    local_4c = (float)piVar1 - (float)in_ECX[0xcf];
    fVar14 = ABS((float)local_48);
    if (ABS(local_4c) <= ABS((float)local_48)) {
      fVar14 = ABS(local_4c);
    }
    if ((*(float *)((int)fVar12 + 0x370) + 18.0 <= fVar14) ||
       (cVar2 = FUN_007f0df0(in_ECX + 0xcf,&local_38,(in_ECX[0xb] != 0) + '\x01',0,0,0,0),
       cVar2 == '\0')) break;
    local_34 = (int *)FUN_0067f260();
    in_ECX[0x2f0] = (int)local_34;
    in_ECX[0x2d9] = 8;
    cVar2 = FUN_006ac530();
    if ((cVar2 == '\0') || (cVar2 = FUN_00417430(0x20000000,0), cVar2 != '\0')) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    if (local_34 == (int *)0x1) {
      pcVar8 = "AttackStartQuick Up";
      pcVar10 = "AttackStart Up";
LAB_00553669:
      if (!bVar11) {
        pcVar8 = pcVar10;
      }
      FUN_0040a380(pcVar8,0);
      bVar11 = false;
    }
    else {
      if (local_34 == (int *)0x3) {
        pcVar8 = "AttackStartQuick Down";
        pcVar10 = "AttackStart Down";
        goto LAB_00553669;
      }
      pcVar8 = "AttackStartQuick Hori";
      if (!bVar11) {
        pcVar8 = "AttackStart Hori";
      }
      FUN_0040a380(pcVar8,0);
      bVar11 = in_ECX[0x2f0] == 0;
    }
    *(bool *)(in_ECX + 0x52) = bVar11;
    if (in_ECX[0xf1] != 0) {
      local_34 = in_ECX + 0xf1;
      FUN_004cf210(&local_34);
    }
    in_ECX[0xf1] = (int)fVar12;
    FUN_004cdcf0(in_ECX + 0xf1);
    in_ECX[0x2e8] = 0x1e;
  }
  if (0 < in_ECX[0x2e9]) {
    iVar9 = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x2e9];
    iVar7 = 0;
    if (0 < iVar9) {
      iVar7 = iVar9;
    }
    in_ECX[0x2e9] = iVar7;
  }
  ExceptionList = local_1c;
  return;
}

