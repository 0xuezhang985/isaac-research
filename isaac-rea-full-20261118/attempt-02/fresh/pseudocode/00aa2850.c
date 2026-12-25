/* Static decompiler output; not original source. Address 0x00aa2850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00aa2850(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  int *in_EDX;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  int local_54;
  int local_4c;
  int local_48;
  int local_3c;
  int local_38;
  int *local_34;
  uint local_30;
  float *local_2c;
  uint local_28;
  uint *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_c = param_3 * 3;
  local_14 = *(int *)(in_ECX + 0x19c);
  sVar2 = *(short *)(in_ECX + 0x11c + param_3 * 2);
  iVar13 = *(int *)(in_ECX + 4);
  iVar3 = *(int *)((uint)*(byte *)(local_14 + 0xd + param_3 * 0x18) * 0x830 +
                  *(int *)(in_ECX + 0x8c));
  local_24 = (uint *)(local_14 + (local_c + 1) * 8);
  uVar5 = (uint)(*(int *)(local_14 + 4 + param_3 * 0x18) - *(int *)(local_14 + param_3 * 0x18)) /
          *local_24;
  iVar4 = *(int *)(in_ECX + 0x6c);
  if (*(int *)(in_ECX + 0x60) == 0) {
    local_34 = (int *)&stack0xffffff8c;
  }
  else {
    iVar6 = iVar4 - (uVar5 * 4 + 4) * iVar13;
    if (iVar6 < *(int *)(in_ECX + 0x68)) {
      local_34 = (int *)0x0;
    }
    else {
      local_34 = (int *)(*(int *)(in_ECX + 0x60) + iVar6);
      *(int *)(in_ECX + 0x6c) = iVar6;
    }
  }
  iVar6 = 0;
  piVar9 = local_34 + iVar13;
  local_28 = uVar5;
  local_1c = in_ECX;
  if (0 < iVar13) {
    do {
      local_34[iVar6] = (int)piVar9;
      iVar6 = iVar6 + 1;
      piVar9 = piVar9 + uVar5;
    } while (iVar6 < iVar13);
  }
  iVar13 = 0;
  if (0 < param_1) {
    do {
      if (*(char *)(iVar13 + param_4) == '\0') {
        memset((void *)in_EDX[iVar13],0,param_2 * 4);
      }
      iVar13 = iVar13 + 1;
      in_ECX = local_1c;
    } while (iVar13 < param_1);
  }
  if ((sVar2 == 2) && (param_1 != 1)) {
    iVar13 = 0;
    if (0 < param_1) {
      do {
        if (*(char *)(iVar13 + param_4) == '\0') break;
        iVar13 = iVar13 + 1;
      } while (iVar13 < param_1);
    }
    if (iVar13 != param_1) {
      local_10 = 0;
      do {
        iVar13 = 0;
        if (param_1 == 2) {
          if (0 < (int)local_28) {
            local_18 = 0;
            do {
              in_ECX = local_1c;
              uVar5 = *local_24 * iVar13 + *(int *)(local_14 + local_c * 8);
              local_30 = uVar5 & 1;
              local_2c = (float *)((int)uVar5 >> 1);
              if (local_10 == 0) {
                iVar6 = (uint)*(byte *)(local_14 + 0xd + local_c * 8) * 0x830 +
                        *(int *)(local_1c + 0x8c);
                if (*(int *)(local_1c + 0x584) < 10) {
                  if (*(int *)(local_1c + 0x584) == 0) {
                    *(undefined4 *)(local_1c + 0x580) = 0;
                  }
                  do {
                    if (((*(int *)(in_ECX + 0x578) != 0) && (*(char *)(in_ECX + 0x570) == '\0')) ||
                       (iVar7 = FUN_00aa1b10(), iVar7 == -1)) break;
                    *(int *)(in_ECX + 0x580) =
                         *(int *)(in_ECX + 0x580) +
                         (iVar7 << ((byte)*(int *)(in_ECX + 0x584) & 0x1f));
                    iVar7 = *(int *)(in_ECX + 0x584) + 8;
                    *(int *)(in_ECX + 0x584) = iVar7;
                  } while (iVar7 < 0x19);
                }
                iVar7 = (int)*(short *)(iVar6 + 0x24 + (*(uint *)(in_ECX + 0x580) & 0x3ff) * 2);
                if (iVar7 < 0) {
                  iVar7 = FUN_00aa1dc0();
                }
                else {
                  bVar1 = *(byte *)(*(int *)(iVar6 + 8) + iVar7);
                  piVar9 = (int *)(in_ECX + 0x584);
                  *piVar9 = *piVar9 - (uint)bVar1;
                  *(uint *)(in_ECX + 0x580) = *(uint *)(in_ECX + 0x580) >> (bVar1 & 0x1f);
                  if (*piVar9 < 0) {
                    *(undefined4 *)(in_ECX + 0x584) = 0;
                    iVar7 = -1;
                  }
                }
                if (*(char *)(iVar6 + 0x17) != '\0') {
                  iVar7 = *(int *)(*(int *)(iVar6 + 0x828) + iVar7 * 4);
                }
                if (iVar7 == -1) goto LAB_00aa3082;
                *(undefined4 *)(local_18 + *local_34) =
                     *(undefined4 *)(*(int *)(local_14 + 0x10 + local_c * 8) + iVar7 * 4);
              }
              iVar6 = 0;
              if (0 < iVar3) {
                do {
                  if ((int)local_28 <= iVar13) break;
                  in_ECX = local_1c;
                  if (*(short *)(*(int *)(local_14 + 0x14 + local_c * 8) +
                                (local_10 +
                                (uint)*(byte *)(*(int *)(*local_34 + local_18) + iVar6) * 8) * 2) <
                      0) {
                    uVar5 = *local_24 * iVar13 + *(int *)(local_14 + local_c * 8) + *local_24;
                    local_30 = uVar5 & 1;
                    local_2c = (float *)((int)uVar5 >> 1);
                  }
                  else {
                    iVar7 = FUN_00aa2580(in_EDX,&local_30,&local_2c,param_2,*local_24);
                    if (iVar7 == 0) goto LAB_00aa3082;
                  }
                  iVar6 = iVar6 + 1;
                  iVar13 = iVar13 + 1;
                } while (iVar6 < iVar3);
              }
              local_18 = local_18 + 4;
            } while (iVar13 < (int)local_28);
          }
        }
        else if (0 < (int)local_28) {
          local_20 = (int *)0x0;
          do {
            in_ECX = local_1c;
            iVar6 = *local_24 * iVar13 + *(int *)(local_14 + local_c * 8);
            local_2c = (float *)(iVar6 / param_1);
            local_30 = iVar6 % param_1;
            if (local_10 == 0) {
              iVar6 = (uint)*(byte *)(local_14 + 0xd + local_c * 8) * 0x830 +
                      *(int *)(local_1c + 0x8c);
              if (*(int *)(local_1c + 0x584) < 10) {
                if (*(int *)(local_1c + 0x584) == 0) {
                  *(undefined4 *)(local_1c + 0x580) = 0;
                }
                do {
                  if (((*(int *)(in_ECX + 0x578) != 0) && (*(char *)(in_ECX + 0x570) == '\0')) ||
                     (iVar7 = FUN_00aa1b10(), iVar7 == -1)) break;
                  *(int *)(in_ECX + 0x580) =
                       *(int *)(in_ECX + 0x580) + (iVar7 << ((byte)*(int *)(in_ECX + 0x584) & 0x1f))
                  ;
                  iVar7 = *(int *)(in_ECX + 0x584) + 8;
                  *(int *)(in_ECX + 0x584) = iVar7;
                } while (iVar7 < 0x19);
              }
              iVar7 = (int)*(short *)(iVar6 + 0x24 + (*(uint *)(in_ECX + 0x580) & 0x3ff) * 2);
              if (iVar7 < 0) {
                iVar7 = FUN_00aa1dc0();
              }
              else {
                bVar1 = *(byte *)(*(int *)(iVar6 + 8) + iVar7);
                piVar9 = (int *)(in_ECX + 0x584);
                *piVar9 = *piVar9 - (uint)bVar1;
                *(uint *)(in_ECX + 0x580) = *(uint *)(in_ECX + 0x580) >> (bVar1 & 0x1f);
                if (*piVar9 < 0) {
                  *(undefined4 *)(in_ECX + 0x584) = 0;
                  iVar7 = -1;
                }
              }
              if (*(char *)(iVar6 + 0x17) != '\0') {
                iVar7 = *(int *)(*(int *)(iVar6 + 0x828) + iVar7 * 4);
              }
              if (iVar7 == -1) goto LAB_00aa3082;
              *(undefined4 *)((int)local_20 + *local_34) =
                   *(undefined4 *)(*(int *)(local_14 + 0x10 + local_c * 8) + iVar7 * 4);
            }
            iVar6 = 0;
            if (0 < iVar3) {
              do {
                if ((int)local_28 <= iVar13) break;
                in_ECX = local_1c;
                if (*(short *)(*(int *)(local_14 + 0x14 + local_c * 8) +
                              (local_10 +
                              (uint)*(byte *)(*(int *)((int)local_20 + *local_34) + iVar6) * 8) * 2)
                    < 0) {
                  iVar7 = *local_24 + *local_24 * iVar13 + *(int *)(local_14 + local_c * 8);
                  local_2c = (float *)(iVar7 / param_1);
                  local_30 = iVar7 % param_1;
                }
                else {
                  iVar7 = FUN_00aa2310(in_EDX,param_1,&local_30,&local_2c,param_2,*local_24);
                  if (iVar7 == 0) goto LAB_00aa3082;
                }
                iVar6 = iVar6 + 1;
                iVar13 = iVar13 + 1;
              } while (iVar6 < iVar3);
            }
            local_20 = local_20 + 1;
          } while (iVar13 < (int)local_28);
        }
        local_10 = local_10 + 1;
      } while (local_10 < 8);
    }
  }
  else {
    local_30 = 0;
    uVar5 = local_28;
    iVar13 = in_ECX;
    do {
      iVar6 = 0;
      local_54 = 0;
      if (0 < (int)uVar5) {
        local_10 = 0;
        do {
          if ((local_30 == 0) && (local_38 = 0, 0 < param_1)) {
            do {
              if (*(char *)(local_38 + param_4) == '\0') {
                iVar6 = (uint)*(byte *)(local_14 + 0xd + local_c * 8) * 0x830 +
                        *(int *)(iVar13 + 0x8c);
                if (*(int *)(iVar13 + 0x584) < 10) {
                  if (*(int *)(iVar13 + 0x584) == 0) {
                    *(undefined4 *)(iVar13 + 0x580) = 0;
                  }
                  do {
                    if (((*(int *)(iVar13 + 0x578) != 0) && (*(char *)(iVar13 + 0x570) == '\0')) ||
                       (iVar7 = FUN_00aa1b10(), iVar7 == -1)) break;
                    *(int *)(iVar13 + 0x580) =
                         *(int *)(iVar13 + 0x580) +
                         (iVar7 << ((byte)*(int *)(iVar13 + 0x584) & 0x1f));
                    iVar7 = *(int *)(iVar13 + 0x584) + 8;
                    *(int *)(iVar13 + 0x584) = iVar7;
                  } while (iVar7 < 0x19);
                }
                iVar7 = (int)*(short *)(iVar6 + 0x24 + (*(uint *)(iVar13 + 0x580) & 0x3ff) * 2);
                if (iVar7 < 0) {
                  iVar7 = FUN_00aa1dc0();
                }
                else {
                  bVar1 = *(byte *)(*(int *)(iVar6 + 8) + iVar7);
                  piVar9 = (int *)(iVar13 + 0x584);
                  *piVar9 = *piVar9 - (uint)bVar1;
                  *(uint *)(iVar13 + 0x580) = *(uint *)(iVar13 + 0x580) >> (bVar1 & 0x1f);
                  if (*piVar9 < 0) {
                    *(undefined4 *)(iVar13 + 0x584) = 0;
                    iVar7 = -1;
                  }
                }
                if (*(char *)(iVar6 + 0x17) != '\0') {
                  iVar7 = *(int *)(*(int *)(iVar6 + 0x828) + iVar7 * 4);
                }
                in_ECX = local_1c;
                if (iVar7 == -1) goto LAB_00aa3082;
                *(undefined4 *)(local_10 + local_34[local_38]) =
                     *(undefined4 *)(*(int *)(local_14 + 0x10 + local_c * 8) + iVar7 * 4);
              }
              local_38 = local_38 + 1;
              uVar5 = local_28;
              iVar6 = local_54;
            } while (local_38 < param_1);
          }
          local_18 = 0;
          if (0 < iVar3) {
            do {
              if ((int)uVar5 <= iVar6) break;
              local_48 = 0;
              iVar7 = local_18;
              if (0 < param_1) {
                local_20 = in_EDX;
                do {
                  if ((*(char *)(local_48 + param_4) == '\0') &&
                     (iVar6 = (int)*(short *)(*(int *)(local_14 + 0x14 + local_c * 8) +
                                             (local_30 +
                                             (uint)*(byte *)(*(int *)(*(int *)(((int)local_34 -
                                                                               (int)in_EDX) +
                                                                              (int)local_20) +
                                                                     local_10) + iVar7) * 8) * 2),
                     iVar7 = local_18, -1 < iVar6)) {
                    iVar10 = *local_20;
                    uVar5 = *local_24;
                    piVar9 = (int *)(iVar6 * 0x830 + *(int *)(iVar13 + 0x8c));
                    iVar6 = uVar5 * local_54 + *(int *)(local_14 + local_c * 8);
                    iVar13 = local_1c;
                    if (sVar2 == 0) {
                      local_3c = 0;
                      iVar8 = (int)uVar5 / *piVar9;
                      if (0 < iVar8) {
                        iVar12 = uVar5 - iVar6;
                        local_2c = (float *)(iVar10 + iVar6 * 4);
                        do {
                          iVar6 = FUN_00aa1fb0(piVar9);
                          fVar15 = 0.0;
                          in_ECX = local_1c;
                          if (iVar6 < 0) goto LAB_00aa3082;
                          local_4c = 0;
                          iVar7 = *piVar9;
                          iVar10 = iVar7;
                          if (iVar12 <= iVar7) {
                            iVar10 = iVar12;
                          }
                          if (0 < iVar10) {
                            iVar6 = iVar7 * iVar6 * 4;
                            pfVar11 = local_2c;
                            do {
                              fVar14 = fVar15 + *(float *)(piVar9[7] + iVar6);
                              *pfVar11 = fVar14 + *pfVar11;
                              if (*(char *)((int)piVar9 + 0x16) != '\0') {
                                fVar15 = fVar14;
                              }
                              iVar6 = iVar6 + 4;
                              pfVar11 = pfVar11 + iVar8;
                              local_4c = local_4c + 1;
                            } while (local_4c < iVar10);
                          }
                          iVar12 = iVar12 + -1;
                          local_2c = local_2c + 1;
                          local_3c = local_3c + 1;
                          iVar7 = local_18;
                        } while (local_3c < iVar8);
                      }
                    }
                    else {
                      iVar8 = 0;
                      if (0 < (int)uVar5) {
                        do {
                          iVar13 = FUN_00aa20b0(iVar10 + iVar6 * 4,uVar5 - iVar8);
                          in_ECX = local_1c;
                          if (iVar13 == 0) goto LAB_00aa3082;
                          iVar8 = iVar8 + *piVar9;
                          iVar6 = iVar6 + *piVar9;
                          iVar7 = local_18;
                          iVar13 = local_1c;
                        } while (iVar8 < (int)uVar5);
                      }
                    }
                  }
                  local_48 = local_48 + 1;
                  local_20 = local_20 + 1;
                  iVar6 = local_54;
                } while (local_48 < param_1);
              }
              local_18 = iVar7 + 1;
              iVar6 = iVar6 + 1;
              uVar5 = local_28;
              local_54 = iVar6;
            } while (local_18 < iVar3);
          }
          local_10 = local_10 + 4;
        } while (iVar6 < (int)uVar5);
      }
      local_30 = local_30 + 1;
      in_ECX = local_1c;
    } while ((int)local_30 < 8);
  }
LAB_00aa3082:
  *(int *)(in_ECX + 0x6c) = iVar4;
  return;
}

