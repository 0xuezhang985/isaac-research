/* Static decompiler output; not original source. Address 0x006d97e0 */

undefined4 FUN_006d97e0(int *param_1,char param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  code *pcVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int *in_ECX;
  byte *pbVar13;
  undefined4 extraout_ECX;
  uint uVar14;
  int *piVar15;
  bool bVar16;
  bool bVar17;
  float in_XMM1_Da;
  float fVar18;
  float fVar19;
  undefined1 *puVar20;
  char local_a8 [12];
  int local_9c;
  char local_98 [4];
  int local_94;
  uint local_8c;
  char local_88 [4];
  int local_84;
  undefined4 local_80;
  uint local_7c;
  undefined8 local_74;
  undefined4 local_6c;
  char local_68 [4];
  int local_64;
  uint local_5c;
  int local_58 [2];
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  char local_40 [4];
  int local_3c;
  undefined4 local_38;
  uint local_34;
  float local_30;
  float local_2c;
  uint *local_28;
  int *local_24;
  float local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afad00;
  local_10 = ExceptionList;
  local_44 = (int *)0x0;
  local_18 = 0;
  if ((*(char *)((int)in_ECX + 0x173) != '\0') || (*(char *)((int)in_ECX + 0x172) == '\0')) {
    return 0;
  }
  ExceptionList = &local_10;
  local_20 = in_XMM1_Da;
  if (param_2 != '\0') {
    local_14 = 0x4d;
    FUN_00956780(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    FUN_0092dc30(local_14,0x3f800000,2,0,0x3f800000,0);
  }
  iVar12 = in_ECX[10];
  if (((((((iVar12 == 0xdf) || (iVar12 == 0xdc)) || (iVar12 == 0x39)) ||
        ((iVar12 == 0x50 || (iVar12 == 0x5e)))) ||
       ((iVar12 == 0x47 || ((iVar12 == 0x48 || (iVar12 == 0x49)))))) || (iVar12 == 0x4a)) ||
     ((((iVar12 == 0x4b || (iVar12 == 0x4c)) || (iVar12 == 0x33)) || (in_ECX[0x319] == 0xf)))) {
    bVar16 = true;
  }
  else {
    bVar16 = false;
  }
  if (iVar12 == 0x2d) {
    if (in_ECX[0xb] != 10) goto LAB_006d98e5;
LAB_006d9a09:
    bVar17 = false;
  }
  else {
    if (((((iVar12 != 0x4e) && (iVar12 != 0x54)) &&
         ((iVar12 != 0x112 && ((iVar12 != 0x113 && (iVar12 != 0x66)))))) && (iVar12 != 0x111)) &&
       ((iVar12 != 0x10a && (iVar12 != 0x65)))) {
      if (iVar12 == 0x387) {
        if (in_ECX[0xb] != 0) {
          bVar17 = in_ECX[0xb] == 1;
LAB_006d9a03:
          if (!bVar17) goto LAB_006d9a09;
        }
      }
      else if ((((iVar12 != 0x3e) && (iVar12 != 0x38f)) && (iVar12 != 0x390)) &&
              (((iVar12 != 0x197 && (iVar12 != 0x196)) && (iVar12 != 0x3b6)))) {
        bVar17 = iVar12 == 0x3b7;
        goto LAB_006d9a03;
      }
    }
LAB_006d98e5:
    bVar17 = true;
  }
  fVar19 = 0.5;
  fVar18 = local_20;
  if ((0.5 < (float)in_ECX[0x30e] || (float)in_ECX[0x30e] == 0.5) && (!bVar17)) {
    if ((iVar12 == 0x51) && ((in_ECX[0xb] == 0 && (in_ECX[0xd] != 0x51)))) {
      fVar18 = (float)in_ECX[0xe1] * 0.4;
      if ((float)in_ECX[0xe0] <= fVar18) {
        fVar18 = (float)in_ECX[0xe0];
      }
      in_ECX[0xe0] = (int)fVar18;
      goto LAB_006d9a4d;
    }
    cVar8 = FUN_006a8c60(0);
    if (cVar8 == '\0') {
      if (iVar12 == 0x387) {
        iVar10 = in_ECX[0xb];
joined_r0x006d9a82:
        if (iVar10 == 10) goto LAB_006d9a2b;
      }
      else if (iVar12 == 0x38d) {
        iVar10 = in_ECX[0xb];
        goto joined_r0x006d9a82;
      }
      if (!bVar16) {
        if ((iVar12 == 0x41) && (in_ECX[0xb] == 1)) {
          cVar8 = (**(code **)(*in_ECX + 0x4c))();
          if (cVar8 == '\0') {
            uVar9 = FUN_00435c70();
            (**(code **)(*in_ECX + 0x24))(uVar9);
            goto LAB_006d9a4d;
          }
          fVar19 = 0.5;
        }
        uVar9 = 0x14;
        local_20 = (float)in_ECX[0xfb];
        local_74 = 0x500000003;
        local_14 = 0x14;
        local_6c = 0x14;
        local_58[0] = 0;
        local_58[1] = 0;
        local_1c = 0;
        do {
          iVar12 = in_ECX[10];
          local_28 = (uint *)((float)in_ECX[0xdc] * fVar19);
          local_2c = 0.0;
          local_30 = 0.0;
          if (iVar12 == 0x104) {
            if (in_ECX[0xb] == 0) goto LAB_006d9b3e;
LAB_006d9b71:
            if (local_20 == 0.0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar7 = (code *)swi(3);
              uVar9 = (*pcVar7)();
              return uVar9;
            }
            uVar14 = (uint)local_20 >> ((byte)local_74 & 0x1f) ^ (uint)local_20;
            uVar14 = uVar14 << ((byte)((ulonglong)local_74 >> 0x20) & 0x1f) ^ uVar14;
            local_20 = (float)(uVar14 >> ((byte)uVar9 & 0x1f) ^ uVar14);
            if (local_20 == 0.0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar7 = (code *)swi(3);
              uVar9 = (*pcVar7)();
              return uVar9;
            }
            uVar14 = (uint)local_20 >> 3 ^ (uint)local_20;
            uVar14 = uVar14 << 1 ^ uVar14;
            uVar14 = uVar14 >> 0xe ^ uVar14;
            fVar18 = (float)((double)(int)uVar14 + (double)(&DAT_00bacb00)[-((int)uVar14 >> 0x1f)])
                     * 2.3283062e-10 * 3.14;
            piVar15 = (int *)(fVar18 + fVar18);
            param_1 = piVar15;
            FUN_0041d520();
            local_24 = piVar15;
            FUN_0041d540();
            local_30 = (float)param_1 * (float)local_28;
            local_2c = (float)local_24 * (float)local_28;
          }
          else {
            if ((((iVar12 != 0x24) && (iVar12 != 0x106)) && (iVar12 != 0x107)) &&
               ((iVar12 != 0x45 || (in_ECX[0xb] != 0)))) goto LAB_006d9b71;
LAB_006d9b3e:
            if (local_1c == 0) {
              puVar20 = &DAT_bf800000;
            }
            else {
              puVar20 = (undefined1 *)0x3f800000;
            }
            local_2c = (float)local_28 * 0.0;
            local_30 = (float)local_28 * (float)puVar20;
          }
          local_2c = local_2c + (float)in_ECX[0xd0];
          local_30 = local_30 + (float)in_ECX[0xcf];
          param_1 = (int *)in_ECX[10];
          iVar12 = in_ECX[0xb];
          if (param_1 == (undefined4 *)0x45) {
            if (iVar12 == 0) {
              iVar12 = 1;
            }
          }
          else if (param_1 == (undefined4 *)0x398) {
            iVar12 = 0;
            param_1 = (undefined4 *)0x38a;
            if (local_1c != 0) {
              param_1 = (undefined4 *)0x45;
            }
          }
          if (local_20 == 0.0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar7 = (code *)swi(3);
            uVar9 = (*pcVar7)();
            return uVar9;
          }
          uVar14 = (uint)local_20 >> ((byte)local_74 & 0x1f) ^ (uint)local_20;
          uVar14 = uVar14 << ((byte)((ulonglong)local_74 >> 0x20) & 0x1f) ^ uVar14;
          local_20 = (float)(uVar14 >> ((byte)local_14 & 0x1f) ^ uVar14);
          iVar10 = FUN_00428b20(param_1,iVar12,&local_30,&DAT_00c7b640,in_ECX,in_ECX[0xc],local_20);
          if (*(char *)((int)in_ECX + 0xc63) != '\0') {
            FUN_006c0f30(param_1,iVar12,in_ECX[0xc],in_ECX[0x319]);
          }
          *(float *)(iVar10 + 0x404) = (float)in_ECX[0x101] * 0.5;
          if (*(int *)(iVar10 + 0x28) == 0x322) {
            puVar1 = (undefined4 *)(iVar10 + 0x3bc);
            local_24 = (int *)in_ECX[0xef];
            if (*(int *)(iVar10 + 0x3bc) != 0) {
              param_1 = puVar1;
              FUN_004cf210(&param_1);
            }
            *puVar1 = local_24;
            if (local_24 != (int *)0x0) {
              FUN_004cdcf0(puVar1);
            }
            if ((local_1c == 0) && (iVar12 = in_ECX[0xef], *(int *)(iVar12 + 0x28) == 3)) {
              piVar15 = (int *)(iVar12 + 0xdc0);
              if (*(int *)(iVar12 + 0xdc0) != 0) {
                local_24 = piVar15;
                FUN_004cf210(&local_24);
              }
              *piVar15 = iVar10;
              FUN_004cdcf0(piVar15);
            }
            FUN_0041b4f0(iVar10);
          }
          if (in_ECX[10] == 0x45) {
            if (in_ECX[0xb] == 0) {
              *(bool *)(iVar10 + 0x148) = local_1c != 0;
            }
            else {
LAB_006d9ded:
              fVar18 = (float)in_ECX[0x30e];
              *(float *)(iVar10 + 0xc38) = fVar18 * 0.66;
              fVar19 = fVar18 * 0.66 * *(float *)(iVar10 + 0x3b4);
              fVar18 = fVar19 * DAT_00c3793c;
              *(float *)(iVar10 + 0xe8) = fVar19 * DAT_00c37940;
              *(float *)(iVar10 + 0xe4) = fVar18;
              *(float *)(iVar10 + 0xf48) = (float)in_ECX[0x3d2] * 0.66;
            }
          }
          else if (in_ECX[10] != 0x398) goto LAB_006d9ded;
          if (*(int *)(iVar10 + 0x28) == 0x38a) {
            FUN_0041af60(local_a8,0x3c7,0xffffffff,0xffffffff,0,0);
            local_18 = local_18 | 3;
            if (local_9c != 0) goto LAB_006d9e96;
            param_1 = (int *)CONCAT13(1,param_1._0_3_);
          }
          else {
LAB_006d9e96:
            param_1 = (int *)((uint)param_1 & 0xffffff);
          }
          if (((local_18 & 1) != 0) && (local_18 = local_18 & 0xfffffffe, local_a8[0] == '\0')) {
            local_8 = 0;
            FUN_00a648b0(0,0);
            local_8 = 0xffffffff;
          }
          if (param_1._3_1_ != '\0') {
            if (*(int **)(iVar10 + 0x3d4) != (int *)0x0) {
              (**(code **)(**(int **)(iVar10 + 0x3d4) + 0x28))();
            }
            *(undefined4 *)(iVar10 + 0xb64) = 0xd;
            pbVar5 = *(byte **)(iVar10 + 0x7c);
            if (pbVar5 == (byte *)0x0) {
LAB_006d9f46:
              cVar8 = FUN_0040a5d0(&DAT_00b1cdf8,1);
              if (cVar8 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(iVar10 + 0x8c) = 1;
              }
            }
            else {
              pbVar11 = pbVar5;
              if (0xf < *(uint *)(pbVar5 + 0x14)) {
                pbVar11 = *(byte **)pbVar5;
              }
              pbVar13 = &DAT_00b1cdf8;
              do {
                bVar4 = *pbVar11;
                bVar16 = bVar4 < *pbVar13;
                if (bVar4 != *pbVar13) {
LAB_006d9f28:
                  uVar14 = -(uint)bVar16 | 1;
                  goto LAB_006d9f2d;
                }
                if (bVar4 == 0) break;
                bVar4 = pbVar11[1];
                bVar16 = bVar4 < pbVar13[1];
                if (bVar4 != pbVar13[1]) goto LAB_006d9f28;
                pbVar11 = pbVar11 + 2;
                pbVar13 = pbVar13 + 2;
              } while (bVar4 != 0);
              uVar14 = 0;
LAB_006d9f2d:
              if ((uVar14 != 0) || ((pbVar5[0x34] != 0 && (*(char *)(iVar10 + 0x8c) == '\0'))))
              goto LAB_006d9f46;
            }
            *(undefined4 *)(iVar10 + 0x184) = 5;
          }
          *(float *)(iVar10 + 900) = (float)in_ECX[0xe1] * 0.4;
          *(float *)(iVar10 + 0x380) = (float)in_ECX[0xe0] * 0.4;
          *(float *)(iVar10 + 0xf44) = (float)in_ECX[0x3d1] * 0.4;
          iVar12 = in_ECX[10];
          if (iVar12 == 0x104) {
            if (in_ECX[0xb] == 0) {
              *(undefined4 *)(iVar10 + 0xb64) = 3;
              *(undefined4 *)(iVar10 + 0x188) = 4;
              *(undefined4 *)(iVar10 + 0x334) = 0x3e99999a;
              *(undefined4 *)(iVar10 + 0x338) = 0;
            }
            else if (in_ECX[0xb] == 10) {
              param_1 = (int *)in_ECX[0xef];
              if (param_1 != (int *)0x0) {
                puVar2 = (uint *)(iVar10 + 0x3bc);
                if (*(int *)(iVar10 + 0x3bc) != 0) {
                  local_28 = puVar2;
                  FUN_004cf210(&local_28);
                }
                *puVar2 = (uint)param_1;
                FUN_004cdcf0(puVar2);
                if (local_1c != 0) {
                  *(int *)(*puVar2 + 0xbc0) = *(int *)(*puVar2 + 0xbc0) + 1;
                }
                *(int *)(iVar10 + 0x328) = in_ECX[0xca];
                *(int *)(iVar10 + 0xb64) = in_ECX[0x2d9];
                local_14 = local_6c;
              }
            }
            else {
LAB_006da2c0:
              if (iVar12 == 0x61) {
                *(undefined4 *)(iVar10 + 0xb64) = 9;
              }
              else if (iVar12 == 0x41) {
                if (in_ECX[0xb] == 1) {
                  *(undefined4 *)(iVar10 + 0x34) = 0;
                  *(undefined4 *)(iVar10 + 0x38) = 0;
                }
              }
              else if (iVar12 == 0x40) {
                if (in_ECX[0x2f0] != 0) {
                  *(undefined4 *)(iVar10 + 0xbc0) = 1;
                  iVar12 = FUN_0040b220(1);
                  *(undefined1 *)(iVar12 + 0x74) = 0;
                }
              }
              else if (iVar12 == 0x3f) {
                if (in_ECX[0x2d9] == 9) {
                  *(undefined4 *)(iVar10 + 0xb64) = 9;
                }
              }
              else if (iVar12 == 900) {
                *(int *)(iVar10 + 0xb64) = in_ECX[0x2d9];
                *(undefined4 *)(iVar10 + 0x184) = 3;
                *(undefined1 *)(iVar10 + 0xb8) = 1;
              }
              else if (iVar12 == 0x2d) {
                if (local_1c == 0) {
                  FUN_0041af60(local_98,0x2d,0xffffffff,0xffffffff,0,0);
                  local_8 = 6;
                  param_1 = (int *)0x0;
                  if (local_8c != 0) {
                    do {
                      piVar15 = *(int **)(local_94 + (int)param_1 * 4);
                      if ((piVar15 == (int *)0x0) ||
                         (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (piVar15[10] != 1)) &&
                          (0x3dd < piVar15[10] - 10U)))) {
                        piVar15 = (int *)0x0;
                      }
                      if (piVar15 != in_ECX) {
                        piVar3 = piVar15 + 0xef;
                        if ((int *)piVar15[0xef] == in_ECX) {
                          piVar15[0xe0] = piVar15[0xe1];
                          if ((int *)piVar15[0xef] != (int *)0x0) {
                            local_50 = piVar3;
                            FUN_004cf210(&local_50);
                          }
                          *piVar3 = iVar10;
                          FUN_004cdcf0(piVar3);
                        }
                      }
                      param_1 = (int *)((int)param_1 + 1);
                    } while (param_1 < local_8c);
                  }
                  local_8 = 0xffffffff;
                  if (local_98[0] == '\0') {
                    local_8 = 7;
                    goto LAB_006da145;
                  }
                }
                else {
                  piVar15 = (int *)(iVar10 + 0x3bc);
                  if (*(int *)(iVar10 + 0x3bc) != 0) {
                    local_44 = piVar15;
                    FUN_004cf210(&local_44);
                  }
                  *piVar15 = local_58[0];
                  if (local_58[0] != 0) {
                    FUN_004cdcf0(piVar15);
                  }
                }
              }
            }
          }
          else if (iVar12 == 0x44) {
            *(int *)(iVar10 + 0xbc0) = in_ECX[0x2f0];
            iVar12 = FUN_0040b220(0);
            FUN_0040bf30(0,iVar12 + 8);
            FUN_0040c000(extraout_ECX);
            FUN_0041af60(local_68,0x44,0xffffffff,0xffffffff,0,0);
            local_18 = local_18 | 4;
            local_8 = 1;
            param_1 = (int *)0x0;
            iVar12 = local_64;
            if (local_5c != 0) {
              do {
                iVar6 = *(int *)(iVar12 + (int)param_1 * 4);
                if (9 < *(uint *)(iVar6 + 0x2c)) {
                  piVar15 = (int *)(iVar6 + 0x3bc);
                  iVar12 = local_64;
                  if (*(int **)(iVar6 + 0x3bc) == in_ECX) {
                    if (*(int **)(iVar6 + 0x3bc) != (int *)0x0) {
                      local_48 = piVar15;
                      FUN_004cf210(&local_48);
                    }
                    *piVar15 = iVar10;
                    FUN_004cdcf0(piVar15);
                    iVar12 = local_64;
                  }
                }
                param_1 = (int *)((int)param_1 + 1);
              } while (param_1 < local_5c);
            }
            local_8 = 0xffffffff;
            if (local_68[0] == '\0') {
              local_8 = 2;
LAB_006da145:
              FUN_00a648b0(0,0);
              local_8 = 0xffffffff;
            }
          }
          else {
            if (iVar12 != 0x4f) goto LAB_006da2c0;
            if (((in_ECX[0xb] == 0) || (in_ECX[0xb] == 2)) || (in_ECX[0xb] == 1)) {
              *(undefined4 *)(iVar10 + 0xb64) = 4;
              FUN_0041af60(local_40,0x4f,0x14,0xffffffff,0,0);
              local_18 = local_18 | 8;
              uVar14 = 0;
              local_8 = 3;
              iVar12 = local_3c;
              if (local_34 != 0) {
                do {
                  piVar15 = *(int **)(iVar12 + uVar14 * 4);
                  if ((int *)piVar15[0xef] == in_ECX) {
                    (**(code **)(*piVar15 + 0x28))();
                    iVar12 = local_3c;
                  }
                  uVar14 = uVar14 + 1;
                } while (uVar14 < local_34);
              }
              if ((in_ECX[10] == 0x4f) && (in_ECX[0xb] == 2)) {
                FUN_0041af60(local_88,0x4f,0xc,0xffffffff,0,0);
                iVar12 = local_84;
                local_18 = local_18 | 0x10;
                local_38 = local_80;
                local_40[0] = '\x01';
                local_3c = local_84;
                local_34 = local_7c;
                if (local_88[0] == '\0') {
                  local_8._0_1_ = 4;
                  FUN_00a648b0(0,0);
                  local_8 = CONCAT31(local_8._1_3_,3);
                }
                param_1 = (int *)0x0;
                if (local_7c != 0) {
                  do {
                    piVar15 = (int *)(*(int *)(iVar12 + (int)param_1 * 4) + 0x3bc);
                    if ((int *)*piVar15 == in_ECX) {
                      if ((int *)*piVar15 != (int *)0x0) {
                        local_4c = piVar15;
                        FUN_004cf210(&local_4c);
                      }
                      *piVar15 = iVar10;
                      FUN_004cdcf0(piVar15);
                    }
                    param_1 = (int *)((int)param_1 + 1);
                    iVar12 = local_3c;
                  } while (param_1 < local_7c);
                }
              }
              local_8 = 0xffffffff;
              if (local_40[0] == '\0') {
                local_8 = 5;
                goto LAB_006da145;
              }
            }
          }
          uVar9 = local_14;
          local_58[local_1c] = iVar10;
          *(int *)(iVar10 + 0x32c) = in_ECX[0xcb];
          if ((in_ECX[0x5b] & 0x80U) != 0) {
            *(uint *)(iVar10 + 0x16c) = *(uint *)(iVar10 + 0x16c) | 0x80;
            *(undefined4 *)(iVar10 + 0x168) = *(undefined4 *)(iVar10 + 0x168);
          }
          local_1c = local_1c + 1;
          if (1 < local_1c) goto LAB_006da4fe;
          fVar19 = 0.5;
        } while( true );
      }
      uVar9 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar9);
      goto LAB_006d9a4d;
    }
LAB_006d9a2b:
    fVar18 = (float)in_ECX[0xe0] + (float)in_ECX[0xe0];
  }
  (**(code **)(*in_ECX + 0x20))(fVar18,0,0,param_1,0x1e);
LAB_006d9a4d:
  if (param_2 != '\0') {
    FUN_00703670(0xf);
  }
  ExceptionList = local_10;
  return 1;
LAB_006da4fe:
  FUN_006b45c0();
  (**(code **)(*in_ECX + 0x28))();
  goto LAB_006d9a4d;
}

