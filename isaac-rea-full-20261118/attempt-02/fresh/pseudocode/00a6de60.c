/* Static decompiler output; not original source. Address 0x00a6de60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a6de60(void)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 in_XMM0 [16];
  float fVar13;
  undefined4 uVar14;
  LARGE_INTEGER local_174;
  LARGE_INTEGER local_16c;
  char *local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  undefined8 local_154;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  char acStack_11c [232];
  undefined2 local_34;
  undefined1 local_32;
  undefined1 local_31;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;
  undefined4 local_20;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13340;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((DAT_00c7e300 != '\0') && (DAT_00c9ba98 == '\0')) {
    DAT_00c9ba98 = 1;
    local_15c = 0;
    local_14 = uVar6;
    if (DAT_00c79bf0 - DAT_00c79bec >> 2 != 0) {
      do {
        uVar10 = local_15c;
        iVar2 = *(int *)(DAT_00c79bec + local_15c * 4);
        pcVar3 = *(char **)(iVar2 + 0x20);
        local_164 = pcVar3;
        if (*pcVar3 == '\0') {
          iVar7 = (**(code **)(**(int **)(pcVar3 + 0x14) + 100))(*(int **)(pcVar3 + 0x14),uVar6);
          if ((iVar7 == -0x7ff8ffe2) || (iVar7 == -0x7ff8fff4)) {
            (**(code **)(**(int **)(pcVar3 + 0x14) + 0x1c))();
            (**(code **)(**(int **)(pcVar3 + 0x14) + 100))(*(int **)(pcVar3 + 0x14));
          }
          piVar8 = *(int **)(pcVar3 + 0x14);
          if (pcVar3[0x18] == '\0') {
            iVar7 = (**(code **)(*piVar8 + 0x24))(piVar8,0x110,&local_14c);
            if ((iVar7 == -0x7ff8ffe2) || (iVar7 == -0x7ff8fff4)) {
              (**(code **)(**(int **)(pcVar3 + 0x14) + 0x1c))(*(int **)(pcVar3 + 0x14));
              iVar7 = (**(code **)(**(int **)(pcVar3 + 0x14) + 0x24))(*(int **)(pcVar3 + 0x14));
            }
            if (iVar7 == 0) {
              if (DAT_00c9ba90 == 0 && DAT_00c9ba94 == 0) {
                QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_00c9ba90);
              }
              QueryPerformanceCounter(&local_174);
              uVar10 = 0;
              FUN_00aefe80();
              local_154 = in_XMM0._0_8_;
              FUN_00aefe80();
              in_XMM0._0_8_ = (double)(float)(local_154 / in_XMM0._0_8_);
              in_XMM0._8_8_ = 0;
              local_154 = in_XMM0._0_8_;
              if (*(int *)(iVar2 + 0x14) != 0) {
                do {
                  cVar5 = acStack_11c[uVar10];
                  if ((cVar5 != '\0') != (bool)*(char *)(*(int *)(iVar2 + 0x1c) + uVar10)) {
                    *(bool *)(*(int *)(iVar2 + 0x1c) + uVar10) = cVar5 != '\0';
                    pcVar9 = DAT_00c78d74;
                    uVar14 = DAT_00c78d80;
                    if (cVar5 != '\0') {
                      pcVar9 = DAT_00c78d78;
                      uVar14 = DAT_00c78d84;
                    }
                    if (pcVar9 != (code *)0x0) {
                      (*pcVar9)(iVar2,uVar10,in_XMM0._0_8_,uVar14);
                      in_XMM0._8_8_ = 0;
                      in_XMM0._0_8_ = local_154;
                    }
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 < *(uint *)(iVar2 + 0x14));
              }
              uVar11 = 0;
              pcVar9 = DAT_00c78d70;
              uVar10 = local_15c;
              if (*(int *)(iVar2 + 0x10) != 0) {
                do {
                  uVar12 = in_XMM0._0_8_;
                  switch(*(undefined4 *)(*(int *)(pcVar3 + 0x24) + uVar11 * 8)) {
                  case 0:
                    fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4);
                    fVar13 = (float)(local_14c + 0x8000) / 65535.0;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                    *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4) = fVar13;
                    if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
                      (*pcVar9)(iVar2,uVar11,fVar13,fVar1,uVar12,DAT_00c75dac);
                      pcVar9 = DAT_00c78d70;
                    }
                    break;
                  case 4:
                    fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4);
                    fVar13 = (float)(local_148 + 0x8000) / 65535.0;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                    *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4) = fVar13;
                    if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
                      (*pcVar9)(iVar2,uVar11,fVar13,fVar1,uVar12,DAT_00c75dac);
                      pcVar9 = DAT_00c78d70;
                    }
                    break;
                  case 8:
                    fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4);
                    fVar13 = (float)(local_144 + 0x8000) / 65535.0;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                    *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4) = fVar13;
                    if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
                      (*pcVar9)(iVar2,uVar11,fVar13,fVar1,uVar12,DAT_00c75dac);
                      pcVar9 = DAT_00c78d70;
                    }
                    break;
                  case 0xc:
                    fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4);
                    fVar13 = (float)(local_140 + 0x8000) / 65535.0;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                    *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4) = fVar13;
                    if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
                      (*pcVar9)(iVar2,uVar11,fVar13,fVar1,uVar12,DAT_00c75dac);
                      pcVar9 = DAT_00c78d70;
                    }
                    break;
                  case 0x10:
                    fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4);
                    fVar13 = (float)(local_13c + 0x8000) / 65535.0;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                    *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4) = fVar13;
                    if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
                      (*pcVar9)(iVar2,uVar11,fVar13,fVar1,uVar12,DAT_00c75dac);
                      pcVar9 = DAT_00c78d70;
                    }
                    break;
                  case 0x14:
                    fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4);
                    fVar13 = (float)(local_138 + 0x8000) / 65535.0;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                    *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4) = fVar13;
                    if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
                      (*pcVar9)(iVar2,uVar11,fVar13,fVar1,uVar12,DAT_00c75dac);
                      pcVar9 = DAT_00c78d70;
                    }
                    break;
                  case 0x18:
                    fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4);
                    fVar13 = (float)(local_134 + 0x8000) / 65535.0;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                    *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4) = fVar13;
                    if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
                      (*pcVar9)(iVar2,uVar11,fVar13,fVar1,uVar12,DAT_00c75dac);
                      pcVar9 = DAT_00c78d70;
                    }
                    break;
                  case 0x1c:
                    fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4);
                    fVar13 = (float)(local_130 + 0x8000) / 65535.0;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                    *(float *)(*(int *)(iVar2 + 0x18) + uVar11 * 4) = fVar13;
                    if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
                      (*pcVar9)(iVar2,uVar11,fVar13,fVar1,uVar12,DAT_00c75dac);
                      pcVar9 = DAT_00c78d70;
                    }
                    break;
                  case 0x20:
                    uVar14 = local_12c;
                    goto LAB_00a6ee70;
                  case 0x24:
                    uVar14 = local_128;
                    goto LAB_00a6ee70;
                  case 0x28:
                    uVar14 = local_124;
                    goto LAB_00a6ee70;
                  case 0x2c:
                    uVar14 = local_120;
LAB_00a6ee70:
                    FUN_00a6dd30(uVar14);
                    uVar11 = uVar11 + 1;
                    pcVar9 = DAT_00c78d70;
                  }
                  in_XMM0._8_8_ = 0;
                  in_XMM0._0_8_ = local_154;
                  uVar11 = uVar11 + 1;
                  uVar10 = local_15c;
                } while (uVar11 < *(uint *)(iVar2 + 0x10));
              }
            }
            else {
              FUN_00a6da10();
              uVar10 = uVar10 - 1;
            }
          }
          else {
            local_158 = 0xffffffff;
            iVar7 = (**(code **)(*piVar8 + 0x28))(piVar8,0x14,0);
            if ((iVar7 == -0x7ff8ffe2) || (iVar7 == -0x7ff8fff4)) {
              (**(code **)(**(int **)(pcVar3 + 0x14) + 0x1c))(*(int **)(pcVar3 + 0x14));
              iVar7 = (**(code **)(**(int **)(pcVar3 + 0x14) + 0x28))
                                (*(int **)(pcVar3 + 0x14),0x14,0);
            }
            if (iVar7 < 0) {
              FUN_00a6da10();
              uVar10 = uVar10 - 1;
            }
            else {
              piVar8 = (int *)FUN_00a648b0();
              local_154 = (double)CONCAT44(piVar8,(undefined4)local_154);
              iVar7 = (**(code **)(**(int **)(pcVar3 + 0x14) + 0x28))
                                (*(int **)(pcVar3 + 0x14),0x14,piVar8,&local_158,0);
              uVar10 = local_15c;
              if (iVar7 < 0) {
                FUN_00a6da10();
                uVar10 = uVar10 - 1;
              }
              else {
                local_160 = 0;
                if (local_158 != 0) {
                  do {
                    uVar10 = 0;
                    if (*(int *)(iVar2 + 0x14) != 0) {
                      do {
                        if (*piVar8 == *(int *)(*(int *)(local_164 + 0x28) + uVar10 * 4)) {
                          iVar7 = piVar8[1];
                          in_XMM0._0_8_ =
                               ((double)piVar8[2] + (double)(&DAT_00bacb00)[-(piVar8[2] >> 0x1f)]) /
                               1000.0;
                          in_XMM0._8_8_ = 0;
                          if ((iVar7 != 0) != (bool)*(char *)(*(int *)(iVar2 + 0x1c) + uVar10)) {
                            *(bool *)(*(int *)(iVar2 + 0x1c) + uVar10) = iVar7 != 0;
                            pcVar9 = DAT_00c78d74;
                            uVar14 = DAT_00c78d80;
                            if (iVar7 != 0) {
                              pcVar9 = DAT_00c78d78;
                              uVar14 = DAT_00c78d84;
                            }
                            if (pcVar9 != (code *)0x0) {
                              (*pcVar9)(iVar2,uVar10,in_XMM0._0_8_,uVar14);
                            }
                          }
                        }
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < *(uint *)(iVar2 + 0x14));
                    }
                    uVar10 = 0;
                    if (*(int *)(iVar2 + 0x10) != 0) {
                      do {
                        if (*piVar8 == *(int *)(*(int *)(local_164 + 0x24) + uVar10 * 8)) {
                          in_XMM0._0_8_ =
                               ((double)piVar8[2] + (double)(&DAT_00bacb00)[-(piVar8[2] >> 0x1f)]) /
                               1000.0;
                          in_XMM0._8_8_ = 0;
                          if (*(char *)(*(int *)(local_164 + 0x24) + 4 + uVar10 * 8) == '\0') {
                            fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + uVar10 * 4);
                            fVar13 = (float)(piVar8[1] + 0x8000) / 65535.0;
                            fVar13 = (fVar13 + fVar13) - 1.0;
                            *(float *)(*(int *)(iVar2 + 0x18) + uVar10 * 4) = fVar13;
                            if ((fVar13 != fVar1) && (DAT_00c78d70 != (code *)0x0)) {
                              (*DAT_00c78d70)(iVar2,uVar10,fVar13,fVar1,in_XMM0._0_8_,DAT_00c75dac);
                            }
                          }
                          else {
                            FUN_00a6dd30(piVar8[1]);
                            uVar10 = uVar10 + 1;
                          }
                        }
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < *(uint *)(iVar2 + 0x10));
                    }
                    local_160 = local_160 + 1;
                    piVar8 = piVar8 + 5;
                  } while (local_160 < local_158);
                }
                local_8 = 0;
                FUN_00a648b0();
                local_8 = 0xffffffff;
                uVar10 = local_15c;
              }
            }
          }
        }
        else {
          if (DAT_00c7e29c == (code *)0x0) {
            iVar7 = (*DAT_00c7e2dc)();
          }
          else {
            iVar7 = (*DAT_00c7e29c)();
            local_1c = local_30;
            local_1a = local_2e;
            local_18 = local_2c;
            local_16 = local_2a;
            local_20 = CONCAT13(local_31,CONCAT12(local_32,local_34));
          }
          if (iVar7 == 0) {
            if (DAT_00c9ba90 == 0 && DAT_00c9ba94 == 0) {
              QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_00c9ba90);
            }
            QueryPerformanceCounter(&local_16c);
            FUN_00aefe80();
            local_154 = in_XMM0._0_8_;
            FUN_00aefe80();
            local_154 = (double)(float)(local_154 / in_XMM0._0_8_);
            if (((byte)local_20 & 1) != **(byte **)(iVar2 + 0x1c)) {
              **(byte **)(iVar2 + 0x1c) = (byte)local_20 & 1;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if ((local_20 & 1) != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,0,local_154,uVar14);
              }
            }
            bVar4 = (byte)local_20 >> 1 & 1;
            if (bVar4 != *(byte *)(*(int *)(iVar2 + 0x1c) + 1)) {
              *(byte *)(*(int *)(iVar2 + 0x1c) + 1) = bVar4;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if (bVar4 != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,1,local_154,uVar14);
              }
            }
            bVar4 = (byte)local_20 >> 2 & 1;
            if (bVar4 != *(byte *)(*(int *)(iVar2 + 0x1c) + 2)) {
              *(byte *)(*(int *)(iVar2 + 0x1c) + 2) = bVar4;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if (bVar4 != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,2,local_154,uVar14);
              }
            }
            bVar4 = (byte)local_20 >> 3 & 1;
            if (bVar4 != *(byte *)(*(int *)(iVar2 + 0x1c) + 3)) {
              *(byte *)(*(int *)(iVar2 + 0x1c) + 3) = bVar4;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if (bVar4 != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,3,local_154,uVar14);
              }
            }
            bVar4 = (byte)local_20 >> 4 & 1;
            if (bVar4 != *(byte *)(*(int *)(iVar2 + 0x1c) + 4)) {
              *(byte *)(*(int *)(iVar2 + 0x1c) + 4) = bVar4;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if (bVar4 != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,4,local_154,uVar14);
              }
            }
            bVar4 = (byte)local_20 >> 5 & 1;
            if (bVar4 != *(byte *)(*(int *)(iVar2 + 0x1c) + 5)) {
              *(byte *)(*(int *)(iVar2 + 0x1c) + 5) = bVar4;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if (bVar4 != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,5,local_154,uVar14);
              }
            }
            bVar4 = (byte)local_20 >> 6 & 1;
            if (bVar4 != *(byte *)(*(int *)(iVar2 + 0x1c) + 6)) {
              *(byte *)(*(int *)(iVar2 + 0x1c) + 6) = bVar4;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if (bVar4 != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,6,local_154,uVar14);
              }
            }
            cVar5 = -((char)(byte)local_20 >> 7);
            if (cVar5 != *(char *)(*(int *)(iVar2 + 0x1c) + 7)) {
              *(char *)(*(int *)(iVar2 + 0x1c) + 7) = cVar5;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if (cVar5 != '\0') {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,7,local_154,uVar14);
              }
            }
            bVar4 = (byte)(local_20 >> 8) & 1;
            if (bVar4 != *(byte *)(*(int *)(iVar2 + 0x1c) + 8)) {
              *(byte *)(*(int *)(iVar2 + 0x1c) + 8) = bVar4;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if ((local_20 & 0x100) != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,8,local_154,uVar14);
              }
            }
            bVar4 = (byte)(local_20 >> 9) & 1;
            if (bVar4 != *(byte *)(*(int *)(iVar2 + 0x1c) + 9)) {
              *(byte *)(*(int *)(iVar2 + 0x1c) + 9) = bVar4;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if ((local_20 >> 9 & 1) != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,9,local_154,uVar14);
              }
            }
            bVar4 = (byte)(local_20 >> 0xc) & 1;
            if (bVar4 != *(byte *)(*(int *)(iVar2 + 0x1c) + 10)) {
              *(byte *)(*(int *)(iVar2 + 0x1c) + 10) = bVar4;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if ((local_20 >> 0xc & 1) != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,10,local_154,uVar14);
              }
            }
            bVar4 = (byte)(local_20 >> 0xd) & 1;
            if (bVar4 != *(byte *)(*(int *)(iVar2 + 0x1c) + 0xb)) {
              *(byte *)(*(int *)(iVar2 + 0x1c) + 0xb) = bVar4;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if ((local_20 >> 0xd & 1) != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,0xb,local_154,uVar14);
              }
            }
            bVar4 = (byte)(local_20 >> 0xe) & 1;
            if (bVar4 != *(byte *)(*(int *)(iVar2 + 0x1c) + 0xc)) {
              *(byte *)(*(int *)(iVar2 + 0x1c) + 0xc) = bVar4;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if ((local_20 >> 0xe & 1) != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,0xc,local_154,uVar14);
              }
            }
            cVar5 = -((char)(local_20 >> 8) >> 7);
            if (cVar5 != *(char *)(*(int *)(iVar2 + 0x1c) + 0xd)) {
              *(char *)(*(int *)(iVar2 + 0x1c) + 0xd) = cVar5;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if (cVar5 != '\0') {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,0xd,local_154,uVar14);
              }
            }
            bVar4 = (byte)(local_20 >> 10) & 1;
            if (bVar4 != *(byte *)(*(int *)(iVar2 + 0x1c) + 0xe)) {
              *(byte *)(*(int *)(iVar2 + 0x1c) + 0xe) = bVar4;
              pcVar9 = DAT_00c78d74;
              uVar14 = DAT_00c78d80;
              if ((local_20 >> 10 & 1) != 0) {
                pcVar9 = DAT_00c78d78;
                uVar14 = DAT_00c78d84;
              }
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(iVar2,0xe,local_154,uVar14);
              }
            }
            pcVar9 = DAT_00c78d70;
            in_XMM0._0_12_ = ZEXT812(0x3f800000);
            in_XMM0._12_4_ = 0;
            fVar1 = **(float **)(iVar2 + 0x18);
            fVar13 = (float)(local_1c + 0x8000) / 65535.0;
            fVar13 = (fVar13 + fVar13) - 1.0;
            **(float **)(iVar2 + 0x18) = fVar13;
            if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
              (*pcVar9)(iVar2,0,fVar13,fVar1,local_154,DAT_00c75dac);
              in_XMM0._0_12_ = ZEXT812(0x3f800000);
              in_XMM0._12_4_ = 0;
              pcVar9 = DAT_00c78d70;
            }
            fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + 4);
            fVar13 = (float)(local_1a + 0x8000) / 65535.0;
            fVar13 = (fVar13 + fVar13) - in_XMM0._0_4_;
            *(float *)(*(int *)(iVar2 + 0x18) + 4) = fVar13;
            if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
              (*pcVar9)(iVar2,1,fVar13,fVar1,local_154,DAT_00c75dac);
              in_XMM0._0_12_ = ZEXT812(0x3f800000);
              in_XMM0._12_4_ = 0;
              pcVar9 = DAT_00c78d70;
            }
            fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + 8);
            fVar13 = (float)(local_18 + 0x8000) / 65535.0;
            fVar13 = (fVar13 + fVar13) - in_XMM0._0_4_;
            *(float *)(*(int *)(iVar2 + 0x18) + 8) = fVar13;
            if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
              (*pcVar9)(iVar2,2,fVar13,fVar1,local_154,DAT_00c75dac);
              in_XMM0._0_12_ = ZEXT812(0x3f800000);
              in_XMM0._12_4_ = 0;
              pcVar9 = DAT_00c78d70;
            }
            fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + 0xc);
            fVar13 = (float)(local_16 + 0x8000) / 65535.0;
            fVar13 = (fVar13 + fVar13) - in_XMM0._0_4_;
            *(float *)(*(int *)(iVar2 + 0x18) + 0xc) = fVar13;
            if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
              (*pcVar9)(iVar2,3,fVar13,fVar1,local_154,DAT_00c75dac);
              in_XMM0._0_12_ = ZEXT812(0x3f800000);
              in_XMM0._12_4_ = 0;
              pcVar9 = DAT_00c78d70;
            }
            fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + 0x10);
            fVar13 = (float)(local_20 >> 0x10 & 0xff) / 127.5 - in_XMM0._0_4_;
            *(float *)(*(int *)(iVar2 + 0x18) + 0x10) = fVar13;
            if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
              (*pcVar9)(iVar2,4,fVar13,fVar1,local_154,DAT_00c75dac);
              in_XMM0._0_12_ = ZEXT812(0x3f800000);
              in_XMM0._12_4_ = 0;
              pcVar9 = DAT_00c78d70;
            }
            fVar1 = *(float *)(*(int *)(iVar2 + 0x18) + 0x14);
            fVar13 = (float)(local_20 >> 0x18) / 127.5 - in_XMM0._0_4_;
            *(float *)(*(int *)(iVar2 + 0x18) + 0x14) = fVar13;
            if ((fVar13 != fVar1) && (pcVar9 != (code *)0x0)) {
              in_XMM0._8_8_ = 0;
              in_XMM0._0_8_ = local_154;
              (*pcVar9)(iVar2,5,fVar13,fVar1,local_154,DAT_00c75dac);
            }
          }
          else {
            (&DAT_00c7e2e0)[*(int *)(pcVar3 + 0x2c)] = 0;
            FUN_00a6da10();
            uVar10 = uVar10 - 1;
          }
        }
        local_15c = uVar10 + 1;
      } while (local_15c < (uint)(DAT_00c79bf0 - DAT_00c79bec >> 2));
    }
    DAT_00c9ba98 = '\0';
  }
  ExceptionList = local_10;
  return;
}

