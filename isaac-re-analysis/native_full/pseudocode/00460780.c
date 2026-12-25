/* Static decompiler output; not original source. Address 0x00460780 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_00460780(void)

{
  void **ppvVar1;
  int *piVar2;
  byte bVar3;
  byte *pbVar4;
  char cVar5;
  uint uVar6;
  void **ppvVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  void ***pppvVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  float *pfVar15;
  void **in_ECX;
  byte *pbVar16;
  char *pcVar17;
  void ***pppvVar18;
  undefined4 extraout_ECX;
  undefined1 *puVar19;
  int iVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  void *pvVar25;
  void *local_1c8;
  void *local_1c4;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b0;
  float local_1ac [2];
  float local_1a4;
  void **local_1a0;
  void **local_19c;
  void *local_198;
  void **local_194;
  float local_190;
  void **local_18c;
  float local_188;
  void **local_184;
  undefined1 *local_180;
  float local_17c;
  undefined1 local_178 [20];
  float local_164;
  undefined4 local_e4;
  undefined1 local_d0 [4];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_bc;
  float local_b8;
  uint local_78;
  undefined4 local_3c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar25 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af26aa;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar6;
  if (in_ECX[0x2d9] == (void *)0x0) {
    in_ECX[0x59] = (void *)0x40a00000;
    in_ECX[0x2d9] = (void *)0x3;
    in_ECX[0x104] = (void *)0x0;
    in_ECX[0x2f1] = (void *)0x0;
    if (in_ECX[0xc] != (void *)0x1) {
      ExceptionList = pvVar25;
      return &local_1c;
    }
    iVar20 = 2;
    puStack_20 = &stack0xfffffffc;
    do {
      ppvVar7 = (void **)FUN_0040b220(iVar20);
      iVar20 = iVar20 + 1;
      *(undefined1 *)(ppvVar7 + 0x1d) = 0;
    } while (iVar20 < 8);
    ExceptionList = local_1c;
    return ppvVar7;
  }
  local_180 = (void *)0x0;
  if ((in_ECX[0xc] == (void *)0x1) && (puVar13 = in_ECX[2], puVar13 != in_ECX[3])) {
    do {
      if ((puVar13[2] & 0x200) != 0) {
        *puVar13 = 0;
      }
      puVar13 = puVar13 + 0xe;
    } while (puVar13 != in_ECX[3]);
  }
  local_18c = in_ECX + 0x1e;
  local_194 = in_ECX;
  puVar19 = &stack0xfffffffc;
  if (in_ECX[0x1f] != (void *)0x0) {
    cVar5 = FUN_0040add0("EndSucking");
    if (cVar5 != '\0') {
      local_17c = 1.33964e-42;
      FUN_00956780();
      FUN_0092dc30(local_17c,0x3f800000,2,0,0x3f800000,0);
      local_18c = in_ECX + 0x1e;
    }
    puVar19 = puStack_20;
    if ((in_ECX[0x1f] != (void *)0x0) &&
       (cVar5 = FUN_0040add0("StartSucking"), puVar19 = puStack_20, cVar5 != '\0')) {
      local_17c = 1.34104e-42;
      FUN_00956780();
      FUN_0092dc30(local_17c,0x3f800000,2,0,0x3f800000,0);
      puVar19 = puStack_20;
    }
  }
  puStack_20 = puVar19;
  ppvVar7 = in_ECX[0x2d9];
  if (ppvVar7 != (void **)0x3) {
    if (ppvVar7 != (void **)0x10) {
      if (ppvVar7 == (void **)&DAT_00000008) {
        pbVar4 = in_ECX[0x1f];
        if (pbVar4 == (byte *)0x0) {
LAB_00460f54:
          ppvVar7 = (void **)FUN_0040a5d0("Puking",1);
          if ((char)ppvVar7 != '\0') {
            ppvVar7 = (void **)FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
        }
        else {
          pbVar8 = pbVar4;
          if (0xf < *(uint *)(pbVar4 + 0x14)) {
            pbVar8 = *(byte **)pbVar4;
          }
          pcVar17 = "Puking";
          do {
            bVar3 = *pbVar8;
            bVar21 = bVar3 < (byte)*pcVar17;
            if (bVar3 != *pcVar17) {
LAB_00460f36:
              uVar6 = -(uint)bVar21 | 1;
              goto LAB_00460f3b;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar8[1];
            bVar21 = bVar3 < (byte)pcVar17[1];
            if (bVar3 != pcVar17[1]) goto LAB_00460f36;
            pbVar8 = pbVar8 + 2;
            pcVar17 = pcVar17 + 2;
          } while (bVar3 != 0);
          uVar6 = 0;
LAB_00460f3b:
          if ((uVar6 != 0) ||
             ((ppvVar7 = (void **)0x0, pbVar4[0x34] != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
          goto LAB_00460f54;
        }
        if (in_ECX[0x1f] != (void *)0x0) {
          ppvVar7 = (void **)FUN_0040add0("Shoot");
          if ((char)ppvVar7 != '\0') {
            FUN_006d6ba0(0x137,0x3f800000,2,0,0x3f800000);
            local_180 = (void *)0x3be;
            FUN_00956780();
            ppvVar7 = (void **)FUN_0092dc30(local_180,0x3f800000,2,0,0x3f800000,0);
          }
          if (in_ECX[0x1f] != (void *)0x0) {
            ppvVar7 = (void **)FUN_0040ae70("Shoot");
            if (((char)ppvVar7 != '\0') &&
               ((in_ECX[0x1f] == (void *)0x0 ||
                (ppvVar7 = (void **)FUN_0040ae70("StopShooting"), (char)ppvVar7 == '\0')))) {
              iVar20 = FUN_006be840();
              local_19c = (void **)(*(float *)(iVar20 + 0x33c) - (float)in_ECX[0xcf]);
              local_17c = *(float *)(iVar20 + 0x340) - (float)in_ECX[0xd0];
              if (in_ECX[0xc] == (void *)0x1) {
                ppvVar7 = (void **)FUN_006ac710(3,in_ECX[8]);
                if ((char)ppvVar7 != '\0') {
                  FUN_0043ef30();
                  local_188 = 5.0;
                  local_184 = (void **)0x40800000;
                  local_78 = local_78 | 0x200000;
                  local_cc = 0xc2200000;
                  local_bc = 1.5;
                  local_c8 = 0x3fc00000;
                  local_b8 = (float)(*(int *)(DAT_00c71678 + 0x264f8) - (int)in_ECX[0xca]) * 0.05;
                  local_3c = 3;
                  local_198 = (void *)((float)in_ECX[0xcf] - 0.0);
                  local_194 = (void **)((float)in_ECX[0xd0] - 8.0);
                  ppvVar7 = (void **)FUN_006cb2e0(&local_198,&local_188,9,local_d0);
                }
              }
              else {
                iVar20 = FUN_0040a780();
                fVar22 = ((float)iVar20 - 10.0) / 15.0;
                if (fVar22 <= 0.0) {
                  fVar22 = 0.0;
                }
                if (1.0 <= fVar22) {
                  fVar22 = 1.0;
                }
                local_1a0 = (void **)(fVar22 + fVar22 + 1.0);
                FUN_0043ef30();
                local_cc = 0xc3960000;
                local_c8 = 0xc2200000;
                local_c4 = 0x40000000;
                iVar20 = FUN_006eef60();
                local_3c = 3;
                local_bc = (float)((double)iVar20 + (double)(&DAT_00bacb00)[-(iVar20 >> 0x1f)]) *
                           2.3283064e-10 + 0.5;
                pfVar11 = (float *)FUN_0067f070(local_1ac);
                iVar20 = FUN_006eef60();
                local_194 = (void **)((float)((double)iVar20 +
                                             (double)(&DAT_00bacb00)[-(iVar20 >> 0x1f)]) *
                                     2.3283064e-10);
                local_184 = (void **)*pfVar11;
                local_180 = (undefined1 *)pfVar11[1];
                iVar20 = FUN_006be840();
                local_190 = (float)local_184 * (float)local_194 * (float)local_1a0 +
                            (float)local_19c * 0.025 + *(float *)(iVar20 + 0x360) * 0.6;
                local_18c = (void **)((float)local_180 * (float)local_194 * (float)local_1a0 +
                                      local_17c * 0.025 + *(float *)(iVar20 + 0x364) * 0.6);
                ppvVar7 = (void **)FUN_006cb2e0(in_ECX + 0xcf,&local_190,0,local_d0);
              }
            }
LAB_00461c93:
            if ((in_ECX[0x1f] != (void *)0x0) && (*(char *)(in_ECX + 0x23) != '\0'))
            goto LAB_00461cb6;
          }
        }
      }
      else {
        if (ppvVar7 == (void **)&DAT_00000006) {
          ppvVar7 = in_ECX[0x2f0];
          if ((int)ppvVar7 < 2) {
            pbVar4 = in_ECX[0x1f];
            if (pbVar4 == (byte *)0x0) {
LAB_00461380:
              cVar5 = FUN_0040a5d0("Jumping",1);
              if (cVar5 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(in_ECX + 0x23) = 1;
              }
            }
            else {
              pbVar8 = pbVar4;
              if (0xf < *(uint *)(pbVar4 + 0x14)) {
                pbVar8 = *(byte **)pbVar4;
              }
              pcVar17 = "Jumping";
              do {
                bVar3 = *pbVar8;
                bVar21 = bVar3 < (byte)*pcVar17;
                if (bVar3 != *pcVar17) {
LAB_00461362:
                  uVar6 = -(uint)bVar21 | 1;
                  goto LAB_00461367;
                }
                if (bVar3 == 0) break;
                bVar3 = pbVar8[1];
                bVar21 = bVar3 < (byte)pcVar17[1];
                if (bVar3 != pcVar17[1]) goto LAB_00461362;
                pbVar8 = pbVar8 + 2;
                pcVar17 = pcVar17 + 2;
              } while (bVar3 != 0);
              uVar6 = 0;
LAB_00461367:
              if ((uVar6 != 0) || ((pbVar4[0x34] != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
              goto LAB_00461380;
            }
            if (in_ECX[0x1f] == (void *)0x0) {
LAB_004613ea:
              in_ECX[0x2f0] = (void *)0x2;
              ppvVar7 = (void **)0x2;
              goto LAB_004613f9;
            }
            cVar5 = FUN_0040add0("EarlyTransition");
            if ((cVar5 != '\0') && (in_ECX[0x2f0] == (void *)0x1)) {
              in_ECX[0x2f0] = (void *)0x3;
              ppvVar7 = (void **)0x3;
              goto LAB_004613f9;
            }
            if ((in_ECX[0x1f] == (void *)0x0) || (*(char *)(in_ECX + 0x23) == '\0'))
            goto LAB_004613ea;
            ppvVar7 = in_ECX[0x2f0];
            if (ppvVar7 != (void **)0x0) goto LAB_004613f9;
          }
          else {
LAB_004613f9:
            if ((((float)in_ECX[0xce] - (float)in_ECX[0xd0]) *
                 ((float)in_ECX[0xce] - (float)in_ECX[0xd0]) +
                 ((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) *
                 ((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) < 2.0) || (ppvVar7 == (void **)0x3)) {
              in_ECX[0x2d9] = (void *)0x7;
            }
          }
          if ((in_ECX[0x1f] != (void *)0x0) &&
             (ppvVar7 = (void **)FUN_0040add0(&DAT_00b1d560), (char)ppvVar7 != '\0')) {
            ppvVar7 = (void **)FUN_006d6ba0(0x12f,0x3f800000,2,0,0x3f800000);
          }
          if ((in_ECX[0x2f0] != (void *)0x0) ||
             ((in_ECX[0x1f] != (void *)0x0 &&
              (ppvVar7 = (void **)FUN_0040ae70(&DAT_00b1d560), (char)ppvVar7 != '\0')))) {
            pvVar25 = (void *)((float)in_ECX[0x2ec] + 0.02);
            if (1.0 <= (float)pvVar25) {
              pvVar25 = (void *)0x3f800000;
            }
            in_ECX[0x2ec] = pvVar25;
            in_ECX[0xd8] = (void *)(((float)in_ECX[0xcf] * (1.0 - (float)pvVar25) +
                                    (float)pvVar25 * (float)in_ECX[0xcd]) - (float)in_ECX[0xcf]);
            in_ECX[0xd9] = (void *)(((float)pvVar25 * (float)in_ECX[0xce] +
                                    (float)in_ECX[0xd0] * (1.0 - (float)pvVar25)) -
                                   (float)in_ECX[0xd0]);
            in_ECX[0x62] = (void *)0x0;
            in_ECX[0x61] = (void *)0x0;
          }
          goto LAB_00461cb6;
        }
        if (ppvVar7 != (void **)&DAT_00000007) {
          if (ppvVar7 != (void **)0xa) goto LAB_00461cb6;
          FUN_0040a380(&DAT_00b1deb4,0);
          cVar5 = FUN_00417430(0,0x10000000);
          local_184 = (void **)0x8;
          if (cVar5 != '\0') {
            local_184 = (void **)0x3;
          }
          ppvVar7 = (void **)FUN_0040b030(&DAT_00b1deb4);
          if ((char)ppvVar7 != '\0') {
            uVar14 = FUN_006eef60();
            ppvVar7 = in_ECX + 0xcf;
            FUN_006fe410(1000,0x22,ppvVar7,&DAT_00c7b640,in_ECX,0,uVar14,0);
            pfVar11 = (float *)0x461a67;
            FUN_006d6ba0(0x3ea,0x3f800000,2,0,0x3f800000);
            local_180 = (undefined1 *)((uint)(in_ECX[0xc] == (void *)0x2) * 4 + 4);
            cVar5 = FUN_00417430(0,0x10000000);
            puVar19 = local_180;
            if (cVar5 != '\0') {
              iVar20 = FUN_006ac7e0(0xd9,0,extraout_ECX,0);
              puVar19 = (void *)((int)local_180 - iVar20);
            }
            if (in_ECX[0xc] == (void *)0x1) {
LAB_00461cec:
              if ((in_ECX[0xc] == (void *)0x1) &&
                 (((int)in_ECX[0x2f1] < (int)local_184 && (uVar6 = FUN_006eef60(), (uVar6 & 1) == 0)
                  ))) {
                pfVar11 = local_1ac;
                uVar14 = FUN_00813520(pfVar11,in_ECX + 0xcf,0x42700000,0,0,0);
                pvVar25 = (void *)FUN_00812c90(uVar14);
                local_17c = *(float *)(DAT_00c71678 + 0x18300);
                local_180 = pvVar25;
                if ((((((void *)0x1bf < pvVar25) ||
                      (iVar20 = *(int *)((int)local_17c + 0x24 + (int)pvVar25 * 4), iVar20 == 0)) ||
                     (iVar20 = *(int *)(iVar20 + 4), iVar20 == 1)) || (iVar20 == 10)) &&
                   (*(int *)((int)local_17c + 8) != 0x10)) {
                  local_184 = (void **)FUN_007e90f0();
                  if (((int)pvVar25 < 0) || (0x1bf < (int)pvVar25)) {
                    FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
                  }
                  if ((pvVar25 < (void *)0x1c0) &&
                     (*(int *)((int)local_17c + 0x76c + (int)pvVar25 * 4) < 0x385)) {
                    ppvVar7 = (void **)FUN_00a0f4c0(0x19c);
                    local_14 = 7;
                    local_194 = ppvVar7;
                    if (ppvVar7 == (void **)0x0) {
                      ppvVar7 = (void **)0x0;
                    }
                    else {
                      FUN_00709c40();
                      *ppvVar7 = IsaacRepentancePlus::GridEntity_Poop::vftable;
                      ppvVar7[0x56] = (void *)0x0;
                      ppvVar7[0x5a] = (void *)0x0;
                      ppvVar7[0x5b] = (void *)0xf;
                      *(undefined1 *)(ppvVar7 + 0x56) = 0;
                      ppvVar7[0x5d] = (void *)0x0;
                      ppvVar7[0x5e] = (void *)0x0;
                      ppvVar7[0x5f] = (void *)0x0;
                      ppvVar7[0x60] = (void *)0x0;
                      pvVar25 = DAT_00c7b644;
                      ppvVar7[0x61] = DAT_00c7b640;
                      ppvVar7[0x62] = pvVar25;
                      pvVar25 = DAT_00c7b644;
                      ppvVar7[99] = DAT_00c7b640;
                      ppvVar7[100] = pvVar25;
                      ppvVar7[0x65] = (void *)0x0;
                      ppvVar7[0x66] = (void *)0x0;
                    }
                    local_14 = 0xffffffff;
                    if (ppvVar7 != (void **)0x0) {
                      ppvVar7[1] = (void *)0xe;
                      ppvVar7[9] = local_180;
                      puVar13 = *(undefined4 **)((int)local_17c + 0x24 + (int)local_180 * 4);
                      if (puVar13 != (undefined4 *)0x0) {
                        (**(code **)*puVar13)(1);
                      }
                      *(void ***)((int)local_17c + 0x24 + (int)local_180 * 4) = ppvVar7;
                      ppvVar7[2] = (void *)0x1;
                      ppvVar7[6] = (void *)0x0;
                      FUN_00709db0(local_184);
                    }
                  }
                  in_ECX[0x2f1] = (void *)((int)in_ECX[0x2f1] + 1);
                }
LAB_00461c56:
                ppvVar7 = in_ECX + 0xcf;
              }
              else {
                iVar20 = FUN_006be840();
                local_188 = *(float *)(iVar20 + 0x33c);
                local_184 = *(void ***)(iVar20 + 0x340);
                if ((float)in_ECX[0xd0] - 80.0 < (float)*(void ***)(iVar20 + 0x340)) {
                  local_184 = (void **)((float)in_ECX[0xd0] - 80.0);
                }
                FUN_0043ef30();
                iVar20 = FUN_006eef60();
                local_e4 = 3;
                local_164 = (float)((double)iVar20 + (double)(&DAT_00bacb00)[-(iVar20 >> 0x1f)]) *
                            2.3283064e-10 + 0.5;
                FUN_006ccdd0(0x1e,&local_188,0x41700000,local_178);
              }
            }
            else {
              iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
                       *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
              iVar20 = 0;
              if (0 < iVar10) {
                iVar20 = iVar10;
              }
              if (((int)puVar19 <= iVar20) || (uVar6 = FUN_006eef60(), (uVar6 & 1) != 0))
              goto LAB_00461cec;
              uVar6 = FUN_006eef60();
              local_17c = (float)((uVar6 & 1) + 1);
              if (in_ECX[0xc] == (void *)0x2) {
                local_17c = 4.2039e-45;
LAB_00461b20:
                do {
                  uVar14 = FUN_006eef60();
                  pfVar15 = (float *)FUN_00813520(local_1ac,ppvVar7,0x42700000,0,0,0);
                  iVar20 = FUN_006eef60();
                  fVar22 = (float)((double)iVar20 + (double)(&DAT_00bacb00)[-(iVar20 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                  local_180 = (undefined1 *)(fVar22 + fVar22);
                  iVar20 = FUN_006eef60();
                  local_18c = (void **)((float)((double)iVar20 +
                                               (double)(&DAT_00bacb00)[-(iVar20 >> 0x1f)]) *
                                       2.3283064e-10);
                  puVar19 = local_180;
                  FUN_0041d520();
                  local_184 = (void **)((float)puVar19 * (float)local_18c * 10.0 + pfVar15[1]);
                  puVar19 = local_180;
                  FUN_0041d540();
                  in_ECX = local_194;
                  pfVar11 = &local_1a4;
                  local_1a4 = (float)puVar19 * (float)local_18c * 10.0 + *pfVar15;
                  local_1a0 = local_184;
                  FUN_006fe410(0xd9,0,pfVar11,&DAT_00c7b640,local_194,0,uVar14,0);
                  local_17c = (float)((int)local_17c + -1);
                  ppvVar7 = in_ECX + 0xcf;
                } while (local_17c != 0.0);
                goto LAB_00461c56;
              }
              if (local_17c != 0.0) goto LAB_00461b20;
            }
            ppvVar7 = (void **)FUN_006fed60(ppvVar7,in_ECX,0,0,0,pfVar11,0x42480000,DAT_00c34bd0,
                                            DAT_00c34bd4,DAT_00c34bd8,DAT_00c34bdc);
          }
          goto LAB_00461c93;
        }
        pbVar4 = in_ECX[0x1f];
        if (pbVar4 == (byte *)0x0) {
LAB_0046159e:
          ppvVar7 = (void **)FUN_0040a5d0("Landing",1);
          if ((char)ppvVar7 != '\0') {
            ppvVar7 = (void **)FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
        }
        else {
          pbVar8 = pbVar4;
          if (0xf < *(uint *)(pbVar4 + 0x14)) {
            pbVar8 = *(byte **)pbVar4;
          }
          pcVar17 = "Landing";
          do {
            bVar3 = *pbVar8;
            bVar21 = bVar3 < (byte)*pcVar17;
            if (bVar3 != *pcVar17) {
LAB_00461580:
              uVar6 = -(uint)bVar21 | 1;
              goto LAB_00461585;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar8[1];
            bVar21 = bVar3 < (byte)pcVar17[1];
            if (bVar3 != pcVar17[1]) goto LAB_00461580;
            pbVar8 = pbVar8 + 2;
            pcVar17 = pcVar17 + 2;
          } while (bVar3 != 0);
          uVar6 = 0;
LAB_00461585:
          if ((uVar6 != 0) ||
             ((ppvVar7 = (void **)0x0, pbVar4[0x34] != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
          goto LAB_0046159e;
        }
        ppvVar1 = in_ECX + 0xcf;
        if (in_ECX[0x61] == (void *)0x0) {
          local_198 = *ppvVar1;
          local_194 = in_ECX[0xd0];
          local_184 = *(void ***)(DAT_00c71678 + 0x18300);
          iVar20 = FUN_007f0780(local_198,local_194);
          ppvVar7 = (void **)0x0;
          if (iVar20 != 0) {
            puVar13 = (undefined4 *)FUN_0081e520(local_1ac,ppvVar1,0x42a00000);
            *ppvVar1 = (void *)*puVar13;
            ppvVar7 = (void **)puVar13[1];
            in_ECX[0xd0] = ppvVar7;
          }
          in_ECX[0x61] = (void *)0x5;
        }
        if (in_ECX[0x1f] != (void *)0x0) {
          ppvVar7 = (void **)FUN_0040add0("Landed");
          if ((char)ppvVar7 != '\0') {
            in_ECX[0x62] = (void *)0x4;
            if (in_ECX[0xc] == (void *)0x1) {
              uVar14 = FUN_0043ef30();
              local_188 = 10.0;
              local_184 = (void **)0x40c00000;
              FUN_006cb2e0(in_ECX + 0xcf,&local_188,9,uVar14);
              FUN_006b64d0(0x40400000);
            }
            else if ((in_ECX[0xc] == (void *)0x2) && (in_ECX[0x2f0] != (void *)0x3)) {
              uVar6 = FUN_006eef60();
              local_1a0 = (void **)(360.0 / ((float)((uVar6 & 1) + 3) + 0.0));
              do {
                uVar14 = FUN_006eef60();
                uVar14 = FUN_006fe410(1000,0x48,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar14,0);
                local_194 = (void **)__RTDynamicCast(uVar14,0,&IsaacRepentancePlus::Entity::
                                                               RTTI_Type_Descriptor,
                                                     &IsaacRepentancePlus::Entity_Effect::
                                                      RTTI_Type_Descriptor,0);
                ppvVar7 = local_194 + 0xef;
                if (local_194[0xef] != (void *)0x0) {
                  local_184 = ppvVar7;
                  FUN_004cf210(&local_184);
                }
                *ppvVar7 = in_ECX;
                FUN_004cdcf0(ppvVar7);
                local_194[0x11d] = local_180;
                local_180 = (undefined1 *)((float)local_180 + (float)local_1a0);
              } while ((float)local_180 < 360.0);
            }
            else {
              local_18c = (void **)&DAT_00000005;
              do {
                uVar14 = FUN_006eef60();
                iVar20 = FUN_006eef60();
                fVar22 = (float)((double)iVar20 + (double)(&DAT_00bacb00)[-(iVar20 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
                local_180 = (undefined1 *)(fVar22 + fVar22);
                iVar20 = FUN_006eef60();
                local_17c = (float)((double)iVar20 + (double)(&DAT_00bacb00)[-(iVar20 >> 0x1f)]) *
                            2.3283064e-10 * 75.0;
                puVar19 = local_180;
                FUN_0041d540();
                local_188 = (float)puVar19 * local_17c + (float)in_ECX[0xcf];
                puVar19 = local_180;
                FUN_0041d520();
                local_184 = (void **)((float)puVar19 * local_17c + (float)in_ECX[0xd0]);
                uVar14 = FUN_006fe410(1000,0x16,&local_188,&DAT_00c7b640,in_ECX,0,uVar14,0);
                iVar20 = __RTDynamicCast(uVar14,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor
                                         ,&IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,
                                         0);
                local_18c = (void **)((int)local_18c + -1);
                fVar22 = DAT_00c37940 * 2.0;
                *(float *)(iVar20 + 0xe4) = DAT_00c3793c * 2.0;
                *(float *)(iVar20 + 0xe8) = fVar22;
              } while (local_18c != (void **)0x0);
            }
            FUN_00703670(10);
            FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000);
            FUN_006d6ba0(0x12f,0x3f800000,2,0,0x3f800000);
            FUN_00456570();
            local_1c8 = in_ECX[0xcf];
            local_1c4 = in_ECX[0xd0];
            iVar20 = *(int *)(DAT_00c71678 + 0x18300);
            local_1b0 = 0xd;
            local_1b8 = 0x3ccccccd;
            local_1bc = 0x3d23d70a;
            piVar2 = (int *)(iVar20 + 0x70fc);
            *piVar2 = *piVar2 + 1;
            uVar6 = *(uint *)(iVar20 + 0x70fc) & 0x80000001;
            if ((int)uVar6 < 0) {
              uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
            }
            ppvVar7 = (void **)FUN_0081df10(uVar6,&local_1c8);
          }
          goto LAB_00461c93;
        }
      }
      in_ECX[0x2d9] = (void *)0x3;
      in_ECX[0x104] = (void *)0x0;
      goto LAB_00461cb6;
    }
    pbVar4 = in_ECX[0x1f];
    if (pbVar4 == (byte *)0x0) {
LAB_00460bfe:
      ppvVar7 = (void **)FUN_0040a5d0("Sucking",1);
      if ((char)ppvVar7 != '\0') {
        ppvVar7 = (void **)FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar8 = pbVar4;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar8 = *(byte **)pbVar4;
      }
      pcVar17 = "Sucking";
      do {
        bVar3 = *pbVar8;
        bVar21 = bVar3 < (byte)*pcVar17;
        if (bVar3 != *pcVar17) {
LAB_00460be0:
          uVar6 = -(uint)bVar21 | 1;
          goto LAB_00460be5;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar8[1];
        bVar21 = bVar3 < (byte)pcVar17[1];
        if (bVar3 != pcVar17[1]) goto LAB_00460be0;
        pbVar8 = pbVar8 + 2;
        pcVar17 = pcVar17 + 2;
      } while (bVar3 != 0);
      uVar6 = 0;
LAB_00460be5:
      if ((uVar6 != 0) ||
         ((ppvVar7 = (void **)0x0, pbVar4[0x34] != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
      goto LAB_00460bfe;
    }
    if (in_ECX[0x1f] != (void *)0x0) {
      ppvVar7 = (void **)FUN_0040ae70("StartSucking");
      if (((char)ppvVar7 != '\0') &&
         ((in_ECX[0x1f] == (void *)0x0 ||
          (ppvVar7 = (void **)FUN_0040ae70("EndSucking"), (char)ppvVar7 == '\0')))) {
        local_180 = (void *)0x0;
        local_184 = *(void ***)(DAT_00c71678 + 0x18300);
        ppvVar7 = local_184;
        if (local_184[0x499] != (void *)0x0) {
          do {
            iVar20 = *(int *)((int)local_184[0x497] + (int)local_180 * 4);
            if ((*(char *)(iVar20 + 0x173) == '\0') &&
               (((iVar10 = *(int *)(iVar20 + 0x28), iVar10 == 1 ||
                 (((iVar10 - 10U < 0x3de && (iVar10 != 0x21)) || (iVar10 == 2)))) ||
                ((iVar10 == 9 || (iVar10 == 5)))))) {
              fVar22 = *(float *)(iVar20 + 0x33c);
              local_17c = *(float *)(iVar20 + 0x340);
              if ((iVar10 == 1) && (iVar10 = *(int *)(iVar20 + 0x1e68), iVar10 != 0)) {
                fVar24 = fVar22 - *(float *)(iVar10 + 0x33c);
                fVar23 = local_17c - *(float *)(iVar10 + 0x340);
                if (fVar23 * fVar23 + fVar24 * fVar24 < 2704.0) {
                  fVar22 = (*(float *)(iVar10 + 0x33c) + fVar22) * 0.5;
                  local_17c = (*(float *)(iVar10 + 0x340) + local_17c) * 0.5;
                }
              }
              local_1a0 = in_ECX[0xd0];
              local_19c = in_ECX[0xcf];
              local_17c = (float)local_1a0 - local_17c;
              local_18c = (void **)((float)local_19c - fVar22);
              fVar22 = local_17c * local_17c + (float)local_18c * (float)local_18c;
              FUN_00435a50();
              if (0.0 < fVar22) {
                local_18c = (void **)((1.0 / fVar22) * (float)local_18c);
                local_17c = local_17c * (1.0 / fVar22);
              }
              fVar22 = (float)local_1a0 - *(float *)(iVar20 + 0x340);
              fVar23 = (float)local_19c - *(float *)(iVar20 + 0x33c);
              local_194 = (void **)0x3f666666;
              fVar23 = fVar22 * fVar22 + fVar23 * fVar23;
              FUN_00435a50();
              fVar22 = *(float *)(iVar20 + 0x36c);
              local_19c = (void **)0x0;
              local_1a0 = (void **)(((600.0 - fVar23) * 0.9) / 600.0);
              pppvVar18 = &local_1a0;
              if ((float)local_1a0 <= 0.0) {
                pppvVar18 = &local_19c;
              }
              pppvVar12 = &local_194;
              if ((float)*pppvVar18 <= 0.9 && (float)*pppvVar18 != 0.9) {
                pppvVar12 = pppvVar18;
              }
              ppvVar7 = *pppvVar12;
              if (fVar22 != 0.0) {
                *(float *)(iVar20 + 0x360) =
                     ((float)local_18c * (float)*pppvVar12 * *(float *)(iVar20 + 0x39c)) / fVar22 +
                     *(float *)(iVar20 + 0x360);
                *(float *)(iVar20 + 0x364) =
                     (local_17c * (float)ppvVar7 * *(float *)(iVar20 + 0x39c)) / fVar22 +
                     *(float *)(iVar20 + 0x364);
              }
            }
            local_180 = (undefined1 *)((int)local_180 + 1);
            ppvVar7 = local_184;
          } while (local_180 < local_184[0x499]);
        }
      }
      if ((in_ECX[0x1f] != (void *)0x0) && (*(char *)(in_ECX + 0x23) != '\0')) goto LAB_00461cb6;
    }
    in_ECX[0x2d9] = (void *)0x8;
    goto LAB_00461cb6;
  }
  pbVar4 = in_ECX[0x1f];
  if (pbVar4 == (byte *)0x0) {
LAB_00460996:
    cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar8 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar8 = *(byte **)pbVar4;
    }
    pbVar16 = &DAT_00b1bc54;
    do {
      bVar3 = *pbVar8;
      bVar21 = bVar3 < *pbVar16;
      if (bVar3 != *pbVar16) {
LAB_00460978:
        uVar9 = -(uint)bVar21 | 1;
        goto LAB_0046097d;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar8[1];
      bVar21 = bVar3 < pbVar16[1];
      if (bVar3 != pbVar16[1]) goto LAB_00460978;
      pbVar8 = pbVar8 + 2;
      pbVar16 = pbVar16 + 2;
    } while (bVar3 != 0);
    uVar9 = 0;
LAB_0046097d:
    if ((uVar9 != 0) || ((pbVar4[0x34] != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
    goto LAB_00460996;
  }
  if ((((uint)in_ECX[0x5b] & 0x10000000) == 0) ||
     (ppvVar7 = *(void ***)(*(int *)(DAT_00c71678 + 0x18300) + 4), ((uint)ppvVar7[0x11] & 1) == 0))
  {
    pvVar25 = in_ECX[0x104];
    ppvVar7 = (void **)((int)pvVar25 + 1);
    in_ECX[0x104] = ppvVar7;
    if (0x1e < (int)pvVar25) {
      uVar6 = FUN_006eef60(uVar6);
      if (uVar6 % 0xf != 0) {
        ppvVar7 = (void **)(uVar6 / 0xf);
        if ((float)in_ECX[5] <= 0.0) goto LAB_00461cb6;
        uVar6 = FUN_006eef60();
        ppvVar7 = (void **)(uVar6 / 5);
        if (uVar6 % 5 != 0) goto LAB_00461cb6;
      }
      iVar10 = FUN_006be840();
      iVar20 = 0x1e;
      local_17c = 4.2039e-44;
      if (in_ECX[0xc] == (void *)0x2) {
        local_17c = 0.0;
      }
      fVar22 = *(float *)(iVar10 + 0x33c) * *(float *)(iVar10 + 0x33c) +
               *(float *)(iVar10 + 0x340) * *(float *)(iVar10 + 0x340);
      FUN_00435a50();
      if (fVar22 < 120.0) {
        iVar20 = 0x32;
      }
      iVar10 = 0x14;
      if (240.0 < fVar22) {
        iVar10 = 0x28;
      }
      iVar20 = iVar20 + (int)local_17c;
      local_18c = (void **)(iVar10 + iVar20);
      local_180 = (undefined1 *)((int)local_18c + (int)local_17c + iVar20);
      if (local_180 == (undefined1 *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_006eef60();
        uVar6 = uVar6 % (uint)local_180;
      }
      ppvVar7 = local_18c;
      if ((int)uVar6 < (int)local_17c) {
        in_ECX[0x2d9] = (void *)0x10;
      }
      else if ((int)uVar6 < iVar20) {
        in_ECX[0x2d9] = (void *)0xa;
        ppvVar7 = (void **)FUN_006d6ba0(0x12e,0x3f800000,2,0,0x3f800000);
      }
      else if ((int)uVar6 < (int)local_18c) {
        in_ECX[0x2d9] = (void *)0x6;
        pfVar11 = (float *)FUN_006bec40(&local_188,0);
        iVar20 = FUN_006be840();
        fVar22 = *(float *)(iVar20 + 0x364);
        fVar23 = pfVar11[1];
        in_ECX[0xcd] = (void *)(*(float *)(iVar20 + 0x360) * 10.0 + *pfVar11);
        in_ECX[0xce] = (void *)(fVar22 * 10.0 + fVar23);
        in_ECX[0x2ec] = (void *)0x0;
        uVar6 = FUN_006eef60();
        ppvVar7 = (void **)(uVar6 & 1);
        in_ECX[0x2f0] = ppvVar7;
      }
    }
  }
LAB_00461cb6:
  in_ECX[0xdb] = (void *)((float)in_ECX[0xdb] * 0.5);
  ExceptionList = local_1c;
  return ppvVar7;
}

