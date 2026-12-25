/* Static decompiler output; not original source. Address 0x004cf690 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_004cf690(void)

{
  int *piVar1;
  bool bVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  float *in_ECX;
  uint uVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  float fStack_bc;
  float *pfStack_b8;
  float fStack_b4;
  float *local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float *local_98;
  float *local_94;
  float *local_90;
  float *local_8c;
  char local_88 [4];
  int local_84;
  float *local_7c;
  float local_78;
  float local_74;
  float *local_70;
  float *local_6c;
  float *local_68;
  float local_64;
  float *local_60;
  char local_5c [4];
  int local_58;
  float *local_50;
  float *local_4c;
  float local_48;
  float *local_44;
  float *local_40;
  float *local_3c;
  float *local_38;
  int local_34 [4];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af37b8;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_68 = *(float **)(DAT_00c71678 + 0x18300);
  local_40 = in_ECX;
  local_24 = uVar5;
  if (in_ECX[0xb] == 1.4013e-44) {
    if (in_ECX[0x2d9] == 0.0) {
      pfVar10 = (float *)in_ECX[0x5b];
      in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xfffffffb);
      in_ECX[0x5b] = (float)pfVar10;
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      in_ECX[0x57] = 0.0;
      in_ECX[0x62] = 0.0;
      in_ECX[0x61] = 0.0;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      *(undefined2 *)(in_ECX + 0x30f) = 0;
      in_ECX[0x2d9] = 4.2039e-45;
      in_ECX[0x2ec] = 0.0;
      puStack_20 = &stack0xfffffffc;
      goto switchD_004cfc53_caseD_1;
    }
    fVar12 = in_ECX[0xef];
    pfVar10 = local_68;
    puStack_20 = &stack0xfffffffc;
    if (fVar12 == 0.0) goto switchD_004cfc53_caseD_1;
    if (40.0 < in_ECX[0xe9]) {
      fVar13 = in_ECX[0x2ec];
      if (fVar13 <= 0.0) {
        fVar13 = fVar13 - 0.05;
      }
      else {
        fVar13 = fVar13 + 0.05;
      }
      in_ECX[0x2ec] = fVar13;
    }
    puStack_20 = &stack0xfffffffc;
    if (20.0 < in_ECX[0xe9]) {
      local_48 = in_ECX[0x2ec];
      puStack_20 = &stack0xfffffffc;
      if (local_48 == 0.0) {
        puStack_20 = &stack0xfffffffc;
        FUN_00447770();
        iVar6 = FUN_006be840();
        fVar12 = in_ECX[0xd0] - *(float *)(iVar6 + 0x340);
        fVar13 = in_ECX[0xcf] - *(float *)(iVar6 + 0x33c);
        fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
        FUN_00435a50();
        fVar12 = (*(float *)(iVar6 + 0x340) + *(float *)(iVar6 + 0x364) * fVar12 * 0.1) -
                 in_ECX[0xd0];
        FUN_00499d60();
        fVar12 = fVar12 * 57.295776 - in_ECX[0x2ee];
        FUN_00682740();
        if (fVar12 <= 0.0) {
          local_48 = -3.0;
        }
        else {
          local_48 = 3.0;
        }
        in_ECX[0x2ec] = local_48;
        fVar12 = in_ECX[0xef];
      }
      fVar12 = *(float *)((int)fVar12 + 0x340) - in_ECX[0xd0];
      FUN_00499d60();
      local_48 = local_48 * in_ECX[0xe7];
      local_38 = (float *)(fVar12 * 57.295776);
      fVar12 = in_ECX[0x2ee] - (float)local_38;
      FUN_00682740();
      pfVar10 = local_38;
      if (ABS(local_48) <= ABS(fVar12)) {
        pfVar10 = (float *)(in_ECX[0x2ee] + local_48);
        FUN_00682740();
      }
      in_ECX[0x2ee] = (float)pfVar10;
      FUN_006d0c60(local_5c,0x328,0xffffffff);
      local_14 = 0;
      iVar6 = 0;
      pfVar10 = (float *)0x0;
      if (local_50 == (float *)0x0) {
LAB_004cf971:
        (**(code **)((int)*in_ECX + 0x28))();
      }
      else {
        do {
          iVar9 = *(int *)(local_58 + (int)pfVar10 * 4);
          if ((*(int *)(iVar9 + 0x30) == 0) && (*(float **)(iVar9 + 0x3bc) == in_ECX)) {
            iVar6 = iVar6 + 1;
          }
          pfVar10 = (float *)((int)pfVar10 + 1);
        } while (pfVar10 < local_50);
        if (iVar6 == 0) goto LAB_004cf971;
      }
      if (local_5c[0] == '\0') {
        local_14 = 1;
        FUN_00a648b0(0,0);
      }
    }
    local_14 = 0xffffffff;
    pfVar14 = (float *)(in_ECX[0x2ee] * 0.017453292);
    local_38 = pfVar14;
    FUN_0041d520();
    local_3c = (float *)in_ECX[0x2ef];
    pfVar10 = local_38;
    local_40 = pfVar14;
    FUN_0041d540();
    in_ECX[0xd8] = (float)pfVar10 * (float)local_3c;
    in_ECX[0xd9] = (float)local_3c * (float)local_40;
    fVar12 = in_ECX[0xd0] - *(float *)((int)in_ECX[0xef] + 0x340);
    fVar13 = in_ECX[0xcf] - *(float *)((int)in_ECX[0xef] + 0x33c);
    fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
    pfVar10 = (float *)FUN_00435a50();
    if ((fVar12 < 14.0) && (20.0 < in_ECX[0xe9])) {
      FUN_0041af60(local_5c,0x328,0xffffffff,0xffffffff,0,0);
      local_14 = 2;
      local_40 = (float *)0x0;
      iVar6 = local_58;
      if (local_50 != (float *)0x0) {
        do {
          iVar9 = *(int *)(iVar6 + (int)local_40 * 4);
          if (*(int *)(iVar9 + 0x30) == 0) {
            pfVar10 = (float *)(iVar9 + 0x3bc);
            if (*(float **)(iVar9 + 0x3bc) == in_ECX) {
              local_3c = (float *)in_ECX[0xef];
              if (*(float **)(iVar9 + 0x3bc) != (float *)0x0) {
                local_38 = pfVar10;
                FUN_004cf210(&local_38);
              }
              *pfVar10 = (float)local_3c;
              iVar6 = local_58;
              if (local_3c != (float *)0x0) {
                FUN_004cdcf0(pfVar10);
                iVar6 = local_58;
              }
            }
          }
          local_40 = (float *)((int)local_40 + 1);
        } while (local_40 < local_50);
      }
      pfVar10 = (float *)(**(code **)((int)*in_ECX + 0x28))();
      local_14 = 0xffffffff;
      if (local_5c[0] == '\0') {
        local_14 = 3;
        pfVar10 = (float *)FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
      }
    }
    goto switchD_004cfc53_caseD_1;
  }
  in_ECX[0xdb] = in_ECX[0xdb] * 0.7;
  puVar3 = &stack0xfffffffc;
  if ((in_ECX[0x2f0] == 0.0) &&
     (puVar3 = &stack0xfffffffc,
     in_ECX[0xe0] <= in_ECX[0xe1] * 0.4 && in_ECX[0xe1] * 0.4 != in_ECX[0xe0])) {
    in_ECX[0x2f0] = 1.4013e-45;
    in_ECX[0x2d9] = 2.24208e-44;
    FUN_0040a380("Transition",0);
    in_ECX[0x62] = 0.0;
    FUN_0041af60(local_88,0x328,0xffffffff,0xffffffff,0,0);
    pfVar10 = (float *)0x0;
    if (local_7c != (float *)0x0) {
      do {
        iVar6 = *(int *)(local_84 + (int)pfVar10 * 4);
        if ((*(int *)(iVar6 + 0x30) == 0) && (*(float **)(iVar6 + 0x3bc) == in_ECX)) {
          *(undefined4 *)(iVar6 + 0xbb4) = 0x3f800000;
        }
        pfVar10 = (float *)((int)pfVar10 + 1);
      } while (pfVar10 < local_7c);
    }
    puVar3 = puStack_20;
    if (local_88[0] == '\0') {
      local_14 = 4;
      FUN_00a648b0(0,0);
      local_14 = 0xffffffff;
      puVar3 = puStack_20;
    }
  }
  puStack_20 = puVar3;
  if ((0 < (int)in_ECX[0x2e9]) && (0.0 < in_ECX[5])) {
    fVar13 = (float)(int)((float)(int)in_ECX[0x2e9] - in_ECX[5]);
    fVar12 = 0.0;
    if (0 < (int)fVar13) {
      fVar12 = fVar13;
    }
    in_ECX[0x2e9] = fVar12;
  }
  pfVar14 = (float *)in_ECX[0x2d9];
  pfVar10 = pfVar14;
  if ((float *)0x10 < pfVar14) goto switchD_004cfc53_caseD_1;
  pfVar10 = (float *)(uint)*(byte *)(pfVar14 + 0x13449c);
  switch(pfVar14) {
  case (float *)0x0:
    local_d0 = 0x3f800000;
    uStack_cc = 0x3f800000;
    uStack_c8 = 0x3f800000;
    uStack_c4 = 0x3f800000;
    in_ECX[0x2d9] = 4.2039e-45;
    local_c0 = 0x41000000;
    fStack_bc = 6.0;
    pfStack_b8 = (float *)0x0;
    fStack_b4 = 1.0;
    local_b0 = (float *)0x0;
    local_ac = 0;
    local_a8 = 0;
    FUN_004071f0(&local_d0);
    pfVar10 = (float *)in_ECX[0xcc];
    in_ECX[0x57] = pfVar10[9] + pfVar10[9];
    in_ECX[0xdf] = pfVar10[0x11] + pfVar10[0x11];
  default:
    goto switchD_004cfc53_caseD_1;
  case (float *)0x3:
    pcVar7 = "Walk2";
    if ((int)in_ECX[0x2f0] < 1) {
      pcVar7 = "Walk";
    }
    FUN_0040a380(pcVar7,0);
    FUN_006bec40(&local_64,0);
    cVar4 = FUN_00417430(0x1000b00,0);
    if (cVar4 == '\0') {
      cVar4 = FUN_006ac710(10,0);
      if (cVar4 != '\0') {
        FUN_004cf5b0(&local_38);
        if (2 < (int)local_38) goto LAB_004cfd49;
        iVar6 = 10;
        do {
          FUN_0081e9d0(&local_a0,0x41a00000);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    else {
LAB_004cfd49:
      in_ECX[0xcd] = DAT_00c7b640;
      in_ECX[0xce] = (float)DAT_00c7b644;
    }
    if ((in_ECX[0xcd] == DAT_00c7b640) && (in_ECX[0xce] == (float)DAT_00c7b644)) {
      uVar8 = 0x3f19999a;
    }
    else {
      uVar8 = 0x3f000000;
      local_64 = DAT_00c7b640;
      local_60 = DAT_00c7b644;
    }
    pfVar10 = (float *)FUN_007e33c0(&local_64,uVar8,0,1);
    if ((in_ECX[0xf0] != 0.0) || (0 < (int)in_ECX[0x2e9])) goto switchD_004cfc53_caseD_1;
    uVar5 = FUN_006eef60();
    pfVar10 = (float *)(uVar5 & 3);
    if (pfVar10 != (float *)0x0) goto switchD_004cfc53_caseD_1;
    FUN_004cf5b0(&local_40);
    in_ECX[0x104] = 0.0;
    in_ECX[0x2f1] = 0.0;
    pfVar10 = (float *)((uint)(0 < (int)in_ECX[0x2f0]) * 2 + 5);
    if ((int)local_38 < (int)pfVar10) {
      if (((int)local_40 < (int)((uint)(0 < (int)in_ECX[0x2f0]) * 4 + 4)) &&
         (iVar6 = FUN_0067f010(), iVar6 == 0)) {
        in_ECX[0x2d9] = 1.82169e-44;
        pcVar7 = "Spit2";
        if ((int)in_ECX[0x2f0] < 1) {
          pcVar7 = "Spit";
        }
        FUN_0040a380(pcVar7,0);
        uVar5 = FUN_006eef60();
        pfVar10 = (float *)(uVar5 / 0x3c);
        in_ECX[0x2e9] = (float)(uVar5 % 0x3c + 0xf);
      }
      else {
        pfVar10 = (float *)((uint)(0 < (int)in_ECX[0x2f0]) * 2 + 2);
        if ((int)local_40 < (int)pfVar10) {
          uVar5 = FUN_006eef60();
          pfVar10 = (float *)(uVar5 / 3);
          if (uVar5 % 3 == 0) {
            in_ECX[0x2d9] = 1.96182e-44;
            pcVar7 = "Spit2";
            if ((int)in_ECX[0x2f0] < 1) {
              pcVar7 = "Spit";
            }
            FUN_0040a380(pcVar7,0);
            uVar5 = FUN_006eef60();
            pfVar10 = (float *)(uVar5 / 0x5a);
            in_ECX[0x2e9] = (float)(uVar5 % 0x5a + 0x5a);
            goto LAB_004cfecf;
          }
        }
        if (0 < (int)in_ECX[0x2f0]) {
          uVar5 = FUN_006eef60();
          pfVar10 = (float *)(uVar5 & 3);
          if (pfVar10 == (float *)0x0) {
            in_ECX[0x2d9] = 8.40779e-45;
            FUN_0040a380(&DAT_00b1d33c,0);
            FUN_006d0c60(local_88,0x328,0xffffffff);
            local_14 = 5;
            pfVar10 = (float *)0x0;
            if (local_7c != (float *)0x0) {
              do {
                iVar6 = *(int *)(local_84 + (int)pfVar10 * 4);
                if ((*(int *)(iVar6 + 0x30) == 0) && (*(float **)(iVar6 + 0x3bc) == in_ECX)) {
                  *(undefined4 *)(iVar6 + 0xb64) = 0xd;
                }
                pfVar10 = (float *)((int)pfVar10 + 1);
              } while (pfVar10 < local_7c);
            }
            uVar5 = FUN_006eef60();
            local_14 = 0xffffffff;
            in_ECX[0x2e9] = (float)(uVar5 % 0x5a + 0x5a);
            pfVar10 = (float *)FUN_004175b0();
          }
        }
      }
    }
LAB_004cfecf:
    if (((in_ECX[0x2d9] == 4.2039e-45) && ((int)in_ECX[0x2e8] < 1)) && (2 < (int)local_40)) {
      uVar5 = FUN_006eef60();
      pfVar10 = (float *)(uVar5 / 3);
      if (uVar5 % 3 == 0) {
        if (in_ECX[0x2f0] == 0.0) {
          fVar12 = 1.12104e-44;
        }
        else {
          uVar5 = FUN_006eef60();
          fVar12 = (float)(~uVar5 & 1 | 8);
        }
        in_ECX[0x2d9] = fVar12;
        uVar5 = FUN_006eef60();
        pfVar10 = (float *)(uVar5 / 0x5a);
        in_ECX[0x2e9] = (float)(uVar5 % 0x5a + 0x5a);
      }
    }
    goto switchD_004cfc53_caseD_1;
  case (float *)0x6:
    fVar12 = in_ECX[0x2f1];
    if (fVar12 == 0.0) {
      pfVar10 = (float *)FUN_0040b030("Shoot");
      if ((char)pfVar10 != '\0') {
        in_ECX[0x57] = 0.0;
        in_ECX[0x62] = 0.0;
      }
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        in_ECX[0x2f1] = (float)((int)in_ECX[0x2f1] + 1);
        in_ECX[0x104] = 0.0;
      }
      goto switchD_004cfc53_caseD_1;
    }
    if (fVar12 == 1.4013e-45) {
      local_48 = 0.0;
      pfVar10 = (float *)(int)in_ECX[0xe8];
      local_74 = (float)((int)in_ECX[0xe9] - (int)pfVar10);
      if (0 < (int)local_74) {
        pfVar10 = (float *)in_ECX[0x104];
        do {
          if ((int)pfVar10 % 10 == 0) {
            FUN_0041af60(local_34,0x328,0xffffffff,0xffffffff,0,0);
            uVar5 = 0;
            if (local_34[3] != 0) {
              do {
                iVar6 = *(int *)(local_34[1] + uVar5 * 4);
                if (*(int *)(iVar6 + 0x30) == 0) {
                  *(undefined4 *)(iVar6 + 0xba0) = 0x1e;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < (uint)local_34[3]);
            }
            if ((char)local_34[0] == '\0') {
              local_14 = 0xb;
              FUN_00a648b0(0,0);
              local_14 = 0xffffffff;
            }
          }
          fVar12 = in_ECX[0x104];
          if ((int)fVar12 < 9) {
            if (((uint)fVar12 & 1) == 0) {
              local_44 = (float *)0x0;
              local_4c = (float *)0x0;
              FUN_0041af60(local_88,1000,0x9d,0xffffffff,0,0);
              pfVar10 = local_7c;
              bVar2 = false;
              local_14 = 0xc;
              local_3c = (float *)0x0;
              do {
                if (bVar2) break;
                if (((int)local_3c < 5) && (uVar5 = FUN_006eef60(), uVar5 % 3 == 0)) {
                  iVar6 = FUN_006be840();
                  local_8c = *(float **)(iVar6 + 0x33c);
                  local_6c = *(float **)(iVar6 + 0x340);
                  iVar6 = FUN_006eef60();
                  fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                  pfVar14 = (float *)(fVar12 + fVar12);
                  local_38 = pfVar14;
                  FUN_0041d520();
                  local_4c = pfVar14;
                  iVar6 = FUN_006eef60();
                  local_44 = (float *)((float)((double)iVar6 +
                                              (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                                       2.3283064e-10 * 80.0 + 40.0);
                  pfVar14 = local_38;
                  FUN_0041d540();
                  local_a0 = (float)local_8c + (float)pfVar14 * (float)local_44;
                  local_9c = (float)local_6c + (float)local_4c * (float)local_44;
                  local_4c = (float *)FUN_00812f50(local_e0,&local_a0,0x41f00000,0x41f00000,
                                                   0x41f00000);
                }
                else {
                  local_4c = (float *)FUN_0081e9d0(local_d8,0x41f00000);
                }
                local_44 = (float *)local_4c[1];
                pfVar14 = (float *)0x0;
                local_4c = (float *)*local_4c;
                bVar2 = true;
                if (pfVar10 != (float *)0x0) {
                  do {
                    if (!bVar2) break;
                    iVar6 = *(int *)(local_84 + (int)pfVar14 * 4);
                    if ((*(float **)(iVar6 + 0x3bc) == in_ECX) &&
                       (fVar13 = (float)local_4c - *(float *)(iVar6 + 0x33c),
                       fVar12 = (float)local_44 - *(float *)(iVar6 + 0x340),
                       fVar13 * fVar13 + fVar12 * fVar12 < 100.0)) {
                      bVar2 = false;
                    }
                    pfVar14 = (float *)((int)pfVar14 + 1);
                  } while (pfVar14 < pfVar10);
                }
                local_3c = (float *)((int)local_3c + 1);
              } while ((int)local_3c < 10);
              uVar5 = FUN_006eef60();
              iVar6 = uVar5 % 5 + 1;
              local_a4 = iVar6;
              iVar9 = FUN_006eef60();
              local_3c = (float *)0x0;
              local_38 = (float *)0x0;
              local_70 = (float *)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]
                                          ) * 2.3283064e-10 * 360.0);
              if (iVar6 != 0) {
                do {
                  if (iVar6 == 1) {
                    local_64 = (float)local_4c;
                    local_60 = local_44;
                  }
                  else {
                    pfVar14 = (float *)((((float)(int)local_38 * 360.0) / (float)iVar6 +
                                        (float)local_70) * 0.017453292);
                    local_6c = pfVar14;
                    FUN_0041d520();
                    pfVar10 = local_6c;
                    local_8c = pfVar14;
                    FUN_0041d540();
                    local_64 = (float)local_4c + (float)pfVar10 * 30.0;
                    local_60 = (float *)((float)local_8c * 30.0 * 0.6 + (float)local_44);
                  }
                  uVar8 = FUN_006eef60();
                  pfVar10 = (float *)FUN_00428b20(1000,0x9d,&local_64,&DAT_00c7b640,in_ECX,0,uVar8);
                  if (pfVar10[0xef] != 0.0) {
                    local_6c = pfVar10 + 0xef;
                    FUN_004cf210(&local_6c);
                  }
                  pfVar10[0xef] = (float)in_ECX;
                  FUN_004cdcf0(pfVar10 + 0xef);
                  if (local_3c == (float *)0x0) {
                    pfVar10[0x114] = 0.0;
                    (**(code **)((int)*pfVar10 + 0xc))();
                    local_3c = pfVar10;
                  }
                  else {
                    if (pfVar10[0xf1] != 0.0) {
                      local_6c = pfVar10 + 0xf1;
                      FUN_004cf210(&local_6c);
                    }
                    pfVar10[0xf1] = (float)local_3c;
                    FUN_004cdcf0(pfVar10 + 0xf1);
                    pfVar10[0x114] = 0.0;
                    (**(code **)((int)*pfVar10 + 0xc))();
                  }
                  local_38 = (float *)((int)local_38 + 1);
                  iVar6 = local_a4;
                } while ((int)local_38 < local_a4);
              }
              if (local_88[0] == '\0') {
                local_14 = 0xd;
                goto LAB_004d0e69;
              }
              goto LAB_004d0e7e;
            }
          }
          else {
            if (((int)fVar12 + -8) % 0xf != 0) goto LAB_004d0e81;
            FUN_0041af60(local_5c,1000,0x9d,0xffffffff,0,0);
            pfVar10 = (float *)0x0;
            local_3c = (float *)0x0;
            pfVar14 = (float *)0x0;
            local_98 = (float *)0x0;
            local_94 = (float *)0x0;
            local_90 = (float *)0x0;
            local_14 = 0xf;
            local_38 = (float *)0x0;
            iVar6 = local_58;
            if (local_50 == (float *)0x0) {
LAB_004d0dec:
              in_ECX[0x2f1] = (float)((int)in_ECX[0x2f1] + 1);
              in_ECX[0x104] = 0.0;
              pfVar10 = local_98;
            }
            else {
              do {
                local_70 = *(float **)(iVar6 + (int)local_38 * 4);
                if ((((float *)local_70[0xef] == in_ECX) && (local_70[0xf1] == 0.0)) &&
                   (local_70[0x114] == 0.0)) {
                  if (pfVar14 == pfVar10) {
                    FUN_00428590(pfVar14,&local_70);
                    pfVar10 = local_90;
                    iVar6 = local_58;
                    pfVar14 = local_94;
                  }
                  else {
                    *pfVar14 = (float)local_70;
                    local_94 = pfVar14 + 1;
                    pfVar14 = local_94;
                  }
                }
                local_38 = (float *)((int)local_38 + 1);
              } while (local_38 < local_50);
              local_70 = local_98;
              local_3c = pfVar10;
              if (local_98 == pfVar14) goto LAB_004d0dec;
              uVar11 = (int)pfVar14 - (int)local_98 >> 2;
              uVar5 = 0;
              if (uVar11 != 0) {
                uVar5 = FUN_006eef60();
                uVar5 = uVar5 % uVar11;
              }
              fVar12 = local_70[uVar5];
              pfVar14 = (float *)0x0;
              do {
                fVar13 = *(float *)(local_58 + (int)pfVar14 * 4);
                if ((fVar13 == fVar12) || (*(float *)((int)fVar13 + 0x3c4) == fVar12)) {
                  *(undefined4 *)((int)fVar13 + 0x450) = 1;
                }
                pfVar14 = (float *)((int)pfVar14 + 1);
                pfVar10 = local_70;
                in_ECX = local_40;
              } while (pfVar14 < local_50);
            }
            local_14 = CONCAT31(local_14._1_3_,0xe);
            if (pfVar10 != (float *)0x0) {
              uVar5 = ((int)local_3c - (int)pfVar10 >> 2) * 4;
              pfVar14 = pfVar10;
              if (0xfff < uVar5) {
                pfVar14 = (float *)pfVar10[-1];
                uVar5 = uVar5 + 0x23;
                if (0x1f < (uint)((int)pfVar10 + (-4 - (int)pfVar14))) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_00aef15c(pfVar14,uVar5);
              local_98 = (float *)0x0;
              local_94 = (float *)0x0;
              local_90 = (float *)0x0;
            }
            if (local_5c[0] == '\0') {
              local_14 = 0x10;
LAB_004d0e69:
              FUN_00a648b0(0,0);
            }
LAB_004d0e7e:
            local_14 = 0xffffffff;
          }
LAB_004d0e81:
          in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
          local_48 = (float)((int)local_48 + 1);
          pfVar10 = (float *)in_ECX[0x104];
        } while ((int)local_48 < (int)local_74);
      }
      goto switchD_004cfc53_caseD_1;
    }
    if (fVar12 == 2.8026e-45) {
      pfVar10 = (float *)(int)in_ECX[0xe8];
      in_ECX[0x104] = (float)((int)in_ECX[0x104] + ((int)in_ECX[0xe9] - (int)pfVar10));
      if (0x1d < (int)in_ECX[0x104]) {
        in_ECX[0x2f1] = 4.2039e-45;
        FUN_0040a380(&DAT_00b602f0,0);
        FUN_006d0c60(local_5c,0x328,0xffffffff);
        local_40 = (float *)0x0;
        pfVar10 = local_50;
        iVar6 = local_58;
        if (local_50 != (float *)0x0) {
          do {
            iVar9 = *(int *)(iVar6 + (int)local_40 * 4);
            if (((*(int *)(iVar9 + 0x30) == 0) && (*(float **)(iVar9 + 0x3bc) == in_ECX)) &&
               (*(int *)(iVar9 + 0xb64) == 0xd)) {
              *(undefined4 *)(iVar9 + 0xb64) = 6;
              FUN_00558070(&local_64,0);
              pfVar10 = (float *)FUN_00557f70(local_d8,0xc);
              local_38 = (float *)(*pfVar10 - local_64);
              local_3c = (float *)(pfVar10[1] - (float)local_60);
              fVar12 = (float)local_38 * (float)local_38 + (float)local_3c * (float)local_3c;
              FUN_00435a50();
              pfVar14 = local_3c;
              pfVar10 = local_38;
              if (0.0 < fVar12) {
                pfVar14 = (float *)((float)local_3c * (1.0 / fVar12));
                pfVar10 = (float *)((float)local_38 * (1.0 / fVar12));
              }
              *(float *)(iVar9 + 0x33c) = (float)pfVar10 * 0.1 + local_64;
              *(float *)(iVar9 + 0x340) = (float)pfVar14 * 0.1 + (float)local_60;
              pfVar10 = local_50;
              iVar6 = local_58;
            }
            local_40 = (float *)((int)local_40 + 1);
          } while (local_40 < pfVar10);
        }
        pfVar10 = (float *)FUN_004175b0();
      }
      goto switchD_004cfc53_caseD_1;
    }
    pfVar10 = (float *)FUN_0040b030("Shoot");
    if ((char)pfVar10 != '\0') {
      in_ECX[0x62] = 5.60519e-45;
      pfVar10 = *(float **)((int)in_ECX[0xcc] + 0x24);
      in_ECX[0x57] = (float)pfVar10;
    }
    break;
  case (float *)0x8:
    pcVar7 = "Spin2";
    if ((int)in_ECX[0x2f0] < 1) {
      pcVar7 = "Spin";
    }
    pfVar10 = (float *)FUN_0040a380(pcVar7,0);
    if (in_ECX[0x104] == 0.0) {
      FUN_006d0c60(local_88,0x328,0xffffffff);
      pfVar10 = (float *)0x0;
      if (local_7c != (float *)0x0) {
        do {
          iVar6 = *(int *)(local_84 + (int)pfVar10 * 4);
          if ((*(int *)(iVar6 + 0x30) == 0) && (*(float **)(iVar6 + 0x3bc) == in_ECX)) {
            *(undefined4 *)(iVar6 + 0xbb4) = 0x3f000000;
          }
          pfVar10 = (float *)((int)pfVar10 + 1);
        } while (pfVar10 < local_7c);
      }
      in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
      if (local_88[0] == '\0') {
        local_14 = 6;
        pfVar10 = (float *)FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
      }
    }
    if (in_ECX[0x1f] != 0.0) {
      pfVar10 = (float *)FUN_0040add0("Shoot");
      if ((char)pfVar10 != '\0') {
        FUN_006d6ba0(0x1e3,0x3f800000,2,0,0x3f800000);
        FUN_0041af60(local_5c,0x328,0xffffffff,0xffffffff,0,0);
        local_14 = 7;
        local_3c = (float *)0x0;
        iVar6 = local_58;
        if (local_50 != (float *)0x0) {
          do {
            pfVar10 = *(float **)(iVar6 + (int)local_3c * 4);
            local_40 = pfVar10;
            if ((pfVar10[0xc] == 0.0) && ((float *)pfVar10[0xef] == in_ECX)) {
              local_38 = pfVar10 + 0x12;
              cVar4 = FUN_0040a5d0("Attack",1);
              pfVar14 = local_38;
              if (cVar4 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(pfVar14 + 0x11) = 1;
                pfVar10 = local_40;
              }
              if (pfVar10[0x1f] != 0.0) {
                FUN_00408e00();
              }
              pfVar10[0x2d9] = 1.4013e-44;
              pfVar10[0x104] = 0.0;
              iVar6 = local_58;
            }
            local_3c = (float *)((int)local_3c + 1);
          } while (local_3c < local_50);
        }
        local_14 = 0xffffffff;
        pfVar10 = local_3c;
        if (local_5c[0] == '\0') {
          local_14 = 8;
LAB_004d01f3:
          pfVar10 = (float *)FUN_00a648b0(0,0);
          local_14 = 0xffffffff;
        }
      }
      break;
    }
    goto LAB_004d10ed;
  case (float *)0x9:
    pfVar10 = (float *)FUN_0040a380("Throw",0);
    if (in_ECX[0x1f] == 0.0) goto LAB_004d10ed;
    pfVar10 = (float *)FUN_0040add0("Shoot");
    if ((char)pfVar10 != '\0') {
      iVar6 = FUN_006be840();
      fVar12 = in_ECX[0xd0] - *(float *)(iVar6 + 0x340);
      fVar13 = in_ECX[0xcf] - *(float *)(iVar6 + 0x33c);
      fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
      FUN_00435a50();
      local_64 = (*(float *)(iVar6 + 0x33c) + *(float *)(iVar6 + 0x360) * fVar12 * 0.1) -
                 in_ECX[0xcf];
      local_60 = (float *)((*(float *)(iVar6 + 0x340) + *(float *)(iVar6 + 0x364) * fVar12 * 0.1) -
                          in_ECX[0xd0]);
      pfVar10 = (float *)FUN_00a10030(&local_a0);
      local_4c = (float *)(*pfVar10 * 7.0);
      local_3c = (float *)(pfVar10[1] * 7.0);
      uVar8 = FUN_006eef60();
      pfVar10 = (float *)FUN_00428b20(0x391,10,in_ECX + 0xcf,&DAT_00c7b640,local_40,0,uVar8);
      local_44 = pfVar10;
      if (pfVar10[0xef] != 0.0) {
        local_38 = pfVar10 + 0xef;
        FUN_004cf210(&local_38);
      }
      in_ECX = local_40;
      pfVar10[0xef] = (float)local_40;
      FUN_004cdcf0(pfVar10 + 0xef);
      if (in_ECX[0xf0] != 0.0) {
        local_38 = in_ECX + 0xf0;
        FUN_004cf210(&local_38);
      }
      in_ECX[0xf0] = (float)pfVar10;
      FUN_004cdcf0(in_ECX + 0xf0);
      pfVar14 = local_3c;
      FUN_00499d60();
      pfVar10[0x2ee] = (float)pfVar14 * 57.295776;
      fVar12 = (float)local_3c * (float)local_3c + (float)local_4c * (float)local_4c;
      FUN_00435a50();
      pfVar10[0x2ef] = fVar12;
      FUN_006d0c60(local_5c,0x328,0xffffffff);
      local_14 = 9;
      local_3c = (float *)0x0;
      if (local_50 != (float *)0x0) {
        do {
          iVar6 = *(int *)(local_58 + (int)local_3c * 4);
          if (*(int *)(iVar6 + 0x30) == 0) {
            pfVar14 = (float *)(iVar6 + 0x3bc);
            pfVar10 = local_44;
            if ((float *)*pfVar14 == in_ECX) {
              if ((float *)*pfVar14 != (float *)0x0) {
                local_38 = pfVar14;
                FUN_004cf210(&local_38);
              }
              pfVar10 = local_44;
              *pfVar14 = (float)local_44;
              FUN_004cdcf0(pfVar14);
            }
          }
          local_3c = (float *)((int)local_3c + 1);
        } while (local_3c < local_50);
      }
      *(undefined1 *)((int)pfVar10 + 0x171) = 0;
      pfVar10 = (float *)(**(code **)((int)*pfVar10 + 0xc))();
      local_14 = 0xffffffff;
      if (local_5c[0] == '\0') {
        local_14 = 10;
        goto LAB_004d01f3;
      }
    }
    break;
  case (float *)0xd:
    if (in_ECX[0x1f] == 0.0) goto LAB_004d10ed;
    pfVar10 = (float *)FUN_0040add0("Shoot");
    if ((char)pfVar10 != '\0') {
      FUN_006d6ba0(0x13f,0x3f800000,2,0,0x3f800000);
      local_3c = (float *)FUN_00558fe0(0);
      fVar12 = local_3c[0xe1];
      local_3c[0xe1] = fVar12 * 1.5;
      local_3c[0xe0] = fVar12 * 1.5;
      FUN_00557ce0();
      iVar6 = FUN_006be840();
      local_64 = *(float *)(iVar6 + 0x33c) - in_ECX[0xcf];
      local_60 = (float *)(*(float *)(iVar6 + 0x340) - in_ECX[0xd0]);
      pfVar10 = (float *)FUN_00a10030(&local_a0);
      local_40 = (float *)(*pfVar10 * 25.0);
      local_4c = (float *)(pfVar10[1] * 25.0);
      uVar5 = FUN_006eef60();
      if ((uVar5 & 1) == 0) {
        fVar12 = -15.0;
      }
      else {
        fVar12 = 15.0;
      }
      pfVar10 = (float *)(fVar12 * 0.017453292);
      local_38 = pfVar10;
      FUN_0041d540();
      local_44 = pfVar10;
      FUN_0041d520();
      pfVar14 = local_3c;
      fVar12 = (float)local_4c * (float)local_38;
      fVar13 = (float)local_38 * (float)local_40;
      local_38 = local_3c + 0x12;
      fVar12 = (float)local_40 * (float)local_44 - fVar12;
      fVar13 = fVar13 + (float)local_44 * (float)local_4c;
      local_3c[0xcd] = fVar12;
      local_3c[0xd8] = fVar12;
      local_3c[0xce] = fVar13;
      local_3c[0xd9] = fVar13;
      pfVar10 = (float *)FUN_0040a5d0("Attack",1);
      pfVar15 = local_38;
      if ((char)pfVar10 != '\0') {
        pfVar10 = (float *)FUN_0040a1b0();
        *(undefined1 *)(pfVar15 + 0x11) = 1;
        pfVar14 = local_3c;
      }
      if (pfVar14[0x1f] != 0.0) {
        pfVar10 = (float *)FUN_00408e00();
      }
      pfVar14[0x2d9] = 1.26117e-44;
      in_ECX[0x2e8] = 6.30584e-44;
    }
    break;
  case (float *)0xe:
    if (in_ECX[0x1f] != 0.0) {
      pfVar10 = (float *)FUN_0040add0("Shoot");
      if ((char)pfVar10 != '\0') {
        iVar6 = 0;
        do {
          iVar9 = FUN_00558fe0(0);
          local_34[iVar6] = iVar9;
          iVar6 = iVar6 + 1;
          fVar12 = *(float *)(iVar9 + 900) * 1.5;
          *(float *)(iVar9 + 900) = fVar12;
          *(float *)(iVar9 + 0x380) = fVar12;
        } while (iVar6 < 4);
        FUN_00557ce0();
        iVar6 = 0;
        do {
          iVar9 = local_34[iVar6];
          FUN_00558070(&local_78,0);
          pfVar10 = (float *)FUN_00557f70(&local_a0,0xc);
          local_3c = (float *)(*pfVar10 - local_78);
          local_44 = (float *)(pfVar10[1] - local_74);
          fVar12 = (float)local_3c * (float)local_3c + (float)local_44 * (float)local_44;
          pfVar10 = (float *)FUN_00435a50();
          pfVar14 = local_3c;
          pfVar15 = local_44;
          if (0.0 < fVar12) {
            pfVar14 = (float *)((float)local_3c * (1.0 / fVar12));
            pfVar15 = (float *)((float)local_44 * (1.0 / fVar12));
          }
          iVar6 = iVar6 + 1;
          fVar12 = *(float *)(iVar9 + 0xbb0) * 1.15;
          *(float *)(iVar9 + 0x33c) = (float)pfVar14 * fVar12 + local_78;
          *(float *)(iVar9 + 0x340) = (float)pfVar15 * fVar12 + local_74;
          in_ECX = local_40;
        } while (iVar6 < 4);
      }
      if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) != '\0'))
      goto switchD_004cfc53_caseD_1;
    }
    if (in_ECX[0x2f0] == 0.0) {
      in_ECX[0x2d9] = 1.12104e-44;
    }
    else {
      uVar5 = FUN_006eef60(uVar5);
      pfVar10 = (float *)(~uVar5 & 1 | 8);
      in_ECX[0x2d9] = (float)pfVar10;
    }
    goto switchD_004cfc53_caseD_1;
  case (float *)0x10:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.6;
    if (in_ECX[0x1f] == 0.0) goto LAB_004d10ed;
    pfVar10 = (float *)FUN_0040add0("Shoot");
    if ((char)pfVar10 != '\0') {
      in_ECX[0x62] = 5.60519e-45;
      in_ECX[0x57] = *(float *)((int)in_ECX[0xcc] + 0x24);
      in_ECX[0xdf] = *(float *)((int)in_ECX[0xcc] + 0x44);
      FUN_006d6ba0(0x8d,0x3f800000,2,0,0x3f800000);
      FUN_00703670(6);
      pfVar10 = (float *)FUN_006b66c0(in_ECX + 0xcf,in_ECX + 0x79);
    }
  }
  if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
LAB_004d10ed:
    in_ECX[0x2d9] = 4.2039e-45;
  }
switchD_004cfc53_caseD_1:
  if (0 < (int)in_ECX[0x2e8]) {
    pfVar10 = (float *)(int)in_ECX[0xe9];
    in_ECX[0x2e8] = (float)(((int)in_ECX[0xe8] - (int)pfVar10) + (int)in_ECX[0x2e8]);
  }
  if (0 < (int)in_ECX[0x2e9]) {
    pfVar10 = (float *)(int)in_ECX[0xe9];
    in_ECX[0x2e9] = (float)(((int)in_ECX[0xe8] - (int)pfVar10) + (int)in_ECX[0x2e9]);
  }
  if ((*(char *)((int)in_ECX + 0x173) != '\0') &&
     (fVar12 = 0.0, pfVar10 = local_68, local_68[0x499] != 0.0)) {
    do {
      piVar1 = *(int **)((int)local_68[0x497] + (int)fVar12 * 4);
      pfVar10 = (float *)piVar1[0xef];
      if ((pfVar10 == in_ECX) || ((pfVar10 != (float *)0x0 && ((float *)pfVar10[0xef] == in_ECX))))
      {
        iVar6 = piVar1[10];
        if (iVar6 == 1000) {
          if (piVar1[0xb] != 0x9d) {
LAB_004d11c8:
            if (iVar6 == 0x328) {
              uStack_cc = 0;
              uStack_c8 = 0;
              uStack_c4 = 0;
              local_c0 = 0;
              fStack_bc = DAT_00c7b640;
              pfStack_b8 = DAT_00c7b644;
              fStack_b4 = DAT_00c7b640;
              local_b0 = DAT_00c7b644;
              local_ac = 0;
              local_a8 = 0;
              (**(code **)(*piVar1 + 0x24))(&uStack_cc);
            }
            goto LAB_004d1197;
          }
        }
        else if (iVar6 != 0x391) goto LAB_004d11c8;
        (**(code **)(*piVar1 + 0x28))();
      }
LAB_004d1197:
      fVar12 = (float)((int)fVar12 + 1);
      pfVar10 = local_68;
    } while ((uint)fVar12 < (uint)local_68[0x499]);
  }
  ExceptionList = local_1c;
  return pfVar10;
}

