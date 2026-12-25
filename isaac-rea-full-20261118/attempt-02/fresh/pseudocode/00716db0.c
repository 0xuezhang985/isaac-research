/* Static decompiler output; not original source. Address 0x00716db0 */

void FUN_00716db0(uint param_1,int param_2,int param_3,char param_4,undefined4 param_5,int param_6)

{
  code *pcVar1;
  bool bVar2;
  uint *puVar3;
  uint *puVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  byte bVar9;
  undefined4 in_ECX;
  uint in_EDX;
  int iVar10;
  int *piVar11;
  int iVar12;
  float fVar13;
  float local_48;
  float local_44;
  int local_3c;
  uint *local_38;
  uint *local_34;
  uint local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  uint *local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  char local_5;
  
  local_30 = in_EDX;
  local_c = in_ECX;
  local_2c = FUN_009be140(0x240,param_1,0);
  if ((local_2c != 0) || (((6 < in_EDX && (in_EDX < 0xb)) || (in_EDX == 0xb)))) {
    local_28 = 0x11;
    local_1c = param_3 + param_2;
    if (999 < local_1c) {
      local_1c = 1000;
    }
    if (in_EDX - 7 < 4) {
      param_2 = param_2 / 0x14;
      iVar10 = local_1c / 0x14;
    }
    else {
      param_2 = param_2 / 0xfa;
      iVar10 = local_1c / 0xfa;
    }
    iVar10 = iVar10 + (local_1c >> 0x1f);
    local_24 = (iVar10 - (iVar10 >> 0x1f)) - param_2;
    if (0 < local_24) {
      if (0 < param_2) {
        do {
          if (param_1 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          param_1 = param_1 >> 5 ^ param_1;
          param_1 = param_1 << 0xf ^ param_1;
          param_1 = param_1 >> 0x11 ^ param_1;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      local_3c = 0;
      do {
        iVar10 = DAT_00c71678;
        if (param_1 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        param_1 = param_1 >> 5 ^ param_1;
        param_1 = param_1 << 0xf ^ param_1;
        param_1 = param_1 >> ((byte)local_28 & 0x1f) ^ param_1;
        if (local_2c != 0) {
          local_20 = (uint *)0x19;
          if ((local_3c != local_24 + -1) || (local_1c != 1000)) {
            if (((int)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) &
                      0xfffffffcU) < 9) ||
               ((iVar12 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 8), iVar12 == 0 ||
                ((*(uint *)(iVar12 + 0xb8) & 0x80000000) == 0)))) {
              local_5 = '\0';
            }
            else {
              local_5 = '\x01';
            }
            piVar11 = *(int **)(DAT_00c71678 + 0x1baa8);
            if (piVar11 != *(int **)(DAT_00c71678 + 0x1baac)) {
              do {
                iVar12 = *piVar11;
                if (*(int *)(iVar12 + 0x2c) == 0) {
                  cVar5 = FUN_00771550(2,0);
                  if (cVar5 == '\0') {
                    if (((local_5 == '\0') || (*(int *)(iVar12 + 0x1e6c) == 0)) ||
                       (cVar5 = FUN_00771550(2,0), cVar5 == '\0')) goto LAB_00716fab;
                    iVar12 = *(int *)(iVar12 + 0x1e6c);
                  }
                  if (iVar12 != 0) goto LAB_00717043;
                  break;
                }
LAB_00716fab:
                piVar11 = piVar11 + 1;
              } while (piVar11 != *(int **)(iVar10 + 0x1baac));
            }
            if (param_1 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar6 = param_1 >> 7 ^ param_1;
            uVar6 = uVar6 << 0xd ^ uVar6;
            in_ECX = local_c;
            if (((uVar6 >> ((byte)local_20 & 0x1f) ^ uVar6) & 1) != 0) goto LAB_00716ffd;
          }
LAB_00717043:
          in_ECX = local_c;
          FUN_006393a0(local_2c,&DAT_00c7b640);
        }
LAB_00716ffd:
        if (local_30 == 0xb) {
          if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(param_6 + 0x24) != 0)) &&
              (iVar10 = FUN_006a9140(), iVar10 != 0)) ||
             (iVar10 = FUN_00703ab0(in_ECX,1,0,0), iVar10 != 0)) {
            FUN_006393a0(iVar10,&DAT_00c7b640);
          }
        }
        else if ((6 < local_30) && (local_30 < 0xb)) {
          local_14 = 0x15;
          if (param_1 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar6 = param_1 >> 7 ^ param_1;
          uVar6 = uVar6 << 0x11 ^ uVar6;
          uVar6 = uVar6 >> 0x15 ^ uVar6;
          if ((uVar6 & 1) == 0) {
            local_20 = (uint *)0x0;
            if (uVar6 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar6 = uVar6 >> 7 ^ uVar6;
            uVar6 = uVar6 << 0x11 ^ uVar6;
            uVar6 = uVar6 >> 0x15 ^ uVar6;
            FUN_009be3e0(0x16,uVar6,&local_20);
            local_34 = (uint *)0x0;
            if (uVar6 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar6 = uVar6 >> 7 ^ uVar6;
            uVar6 = uVar6 << 0x11 ^ uVar6;
            uVar6 = uVar6 >> 0x15 ^ uVar6;
            FUN_009be3e0(0x18,uVar6,&local_34);
            local_38 = (uint *)0x0;
            if (uVar6 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar6 = uVar6 >> 7 ^ uVar6;
            uVar6 = uVar6 << 0x11 ^ uVar6;
            uVar6 = uVar6 >> 0x15 ^ uVar6;
            FUN_009be140(0xec,uVar6,&local_38);
            local_10 = 0.25;
            local_18 = DAT_00c71678;
            if ((((int)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) &
                       0xfffffffcU) < 0x61) ||
                (iVar10 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x60), iVar10 == 0)) ||
               ((*(uint *)(iVar10 + 0xb8) & 0x80000000) == 0)) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            piVar11 = *(int **)(DAT_00c71678 + 0x1baa8);
            iVar10 = DAT_00c71678;
            if (piVar11 != *(int **)(DAT_00c71678 + 0x1baac)) {
              do {
                iVar12 = *piVar11;
                if (*(int *)(iVar12 + 0x2c) == 0) {
                  cVar5 = FUN_00771550(0x18,0);
                  if (cVar5 == '\0') {
                    iVar10 = local_18;
                    if (((!bVar2) || (*(int *)(iVar12 + 0x1e6c) == 0)) ||
                       (cVar5 = FUN_00771550(0x18,0), iVar10 = local_18, cVar5 == '\0'))
                    goto LAB_00717259;
                    iVar12 = *(int *)(iVar12 + 0x1e6c);
                  }
                  if (iVar12 != 0) {
                    iVar10 = FUN_009bea80(0x18);
                    local_10 = (float)iVar10 * 0.1 + 0.2;
                    if (local_10 <= 0.25) {
                      local_10 = 0.25;
                    }
                  }
                  break;
                }
LAB_00717259:
                piVar11 = piVar11 + 1;
              } while (piVar11 != *(int **)(iVar10 + 0x1baac));
            }
            iVar10 = DAT_00c71678;
            if ((((int)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) &
                       0xfffffffcU) < 9) ||
                (iVar12 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 8), iVar12 == 0)) ||
               ((*(uint *)(iVar12 + 0xb8) & 0x80000000) == 0)) {
              local_5 = '\0';
            }
            else {
              local_5 = '\x01';
            }
            piVar11 = *(int **)(DAT_00c71678 + 0x1baa8);
            fVar13 = local_10;
            if (piVar11 != *(int **)(DAT_00c71678 + 0x1baac)) {
              do {
                iVar12 = *piVar11;
                if (*(int *)(iVar12 + 0x2c) == 0) {
                  cVar5 = FUN_00771550(2,0);
                  if (cVar5 == '\0') {
                    if (((local_5 == '\0') || (*(int *)(iVar12 + 0x1e6c) == 0)) ||
                       (cVar5 = FUN_00771550(2,0), cVar5 == '\0')) goto LAB_00717333;
                    iVar12 = *(int *)(iVar12 + 0x1e6c);
                  }
                  fVar13 = local_10;
                  if (iVar12 != 0) {
                    iVar10 = FUN_009bea80(2);
                    fVar13 = (float)iVar10 * 0.1 + 0.4;
                    if (fVar13 <= local_10) {
                      fVar13 = local_10;
                    }
                  }
                  break;
                }
LAB_00717333:
                piVar11 = piVar11 + 1;
                fVar13 = local_10;
              } while (piVar11 != *(int **)(iVar10 + 0x1baac));
            }
            local_10 = fVar13;
            puVar4 = local_20;
            puVar3 = local_38;
            iVar10 = DAT_00c71678;
            if (param_4 != '\0') {
              local_10 = 0.01;
            }
            iVar12 = 0;
            if (uVar6 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar6 = uVar6 >> 7 ^ uVar6;
            uVar6 = uVar6 << 0x11 ^ uVar6;
            bVar9 = (byte)local_14;
            uVar6 = uVar6 >> (bVar9 & 0x1f) ^ uVar6;
            if (local_10 <=
                (float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) *
                2.3283062e-10) {
              if (local_38 != (uint *)0x0) {
                uVar8 = *local_38;
                if (uVar8 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  uVar8 = *puVar3;
                  if (uVar8 == 0) {
                    pcVar1 = (code *)swi(3);
                    (*pcVar1)();
                    return;
                  }
                }
                puVar4 = local_20;
                uVar8 = uVar8 >> ((byte)puVar3[1] & 0x1f) ^ uVar8;
                uVar8 = uVar8 << ((byte)puVar3[2] & 0x1f) ^ uVar8;
                uVar8 = uVar8 >> ((byte)puVar3[3] & 0x1f) ^ uVar8;
                *puVar3 = uVar8;
                if ((float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
                    2.3283062e-10 < local_10) {
                  if (uVar6 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar1 = (code *)swi(3);
                    (*pcVar1)();
                    return;
                  }
                  uVar6 = uVar6 >> 7 ^ uVar6;
                  uVar6 = uVar6 << 0x11 ^ uVar6;
                  uVar6 = uVar6 >> ((byte)local_14 & 0x1f) ^ uVar6;
                  if (((float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)])
                       * 2.3283062e-10 < 0.01) || (param_4 == '\0')) {
                    if (uVar6 == 0) {
                      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                      pcVar1 = (code *)swi(3);
                      (*pcVar1)();
                      return;
                    }
                    uVar6 = uVar6 >> 7 ^ uVar6;
                    uVar6 = uVar6 << 0x11 ^ uVar6;
                    uVar6 = uVar6 >> ((byte)local_14 & 0x1f) ^ uVar6;
                    if ((float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)])
                        * 2.3283062e-10 < 0.25) {
                      if (local_20 != (uint *)0x0) {
                        uVar8 = *local_20;
                        if (uVar8 == 0) {
                          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                          uVar8 = *puVar4;
                          if (uVar8 == 0) {
                            pcVar1 = (code *)swi(3);
                            (*pcVar1)();
                            return;
                          }
                        }
                        uVar8 = uVar8 >> ((byte)puVar4[1] & 0x1f) ^ uVar8;
                        uVar8 = uVar8 << ((byte)puVar4[2] & 0x1f) ^ uVar8;
                        uVar8 = uVar8 >> ((byte)puVar4[3] & 0x1f) ^ uVar8;
                        *puVar4 = uVar8;
                        if (uVar8 % 5 != 0) goto LAB_00717848;
                      }
                      if (uVar6 == 0) {
                        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                        pcVar1 = (code *)swi(3);
                        (*pcVar1)();
                        return;
                      }
                      uVar6 = uVar6 >> 7 ^ uVar6;
                      uVar6 = uVar6 << 0x11 ^ uVar6;
                      iVar12 = FUN_00428b20(5,10,local_c,&DAT_00c7b640,0,0,
                                            uVar6 >> ((byte)local_14 & 0x1f) ^ uVar6);
                    }
                  }
                }
              }
            }
            else {
              if (uVar6 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              uVar6 = uVar6 >> 7 ^ uVar6;
              uVar6 = uVar6 << 0x11 ^ uVar6;
              uVar6 = uVar6 >> (bVar9 & 0x1f) ^ uVar6;
              if ((((uVar6 == (uVar6 / 0x14) * 0x14) &&
                   (iVar12 = *(int *)(DAT_00c71678 + 0x1aed4),
                   0x10 < (int)(*(int *)(DAT_00c71678 + 0x1aed8) - iVar12 & 0xfffffff8U))) &&
                  (*(char *)(iVar12 + 0x14) != '\0')) && (*(char *)(iVar12 + 0x15) != '\0')) {
                *(undefined1 *)(iVar12 + 0x14) = 0;
                *(int *)(iVar10 + 0x1aee0) = *(int *)(iVar10 + 0x1aee0) + -1;
                uVar7 = FUN_006eef60();
                iVar12 = FUN_00428b20(5,0x15e,local_c,&DAT_00c7b640,0,2,uVar7);
              }
              else {
                if (uVar6 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
                uVar6 = uVar6 >> 7 ^ uVar6;
                uVar6 = uVar6 << 0x11 ^ uVar6;
                uVar6 = uVar6 >> (bVar9 & 0x1f) ^ uVar6;
                if ((float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) *
                    2.3283062e-10 < 0.25) {
                  if (local_20 != (uint *)0x0) {
                    uVar8 = *local_20;
                    if (uVar8 == 0) {
                      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                      uVar8 = *puVar4;
                      if (uVar8 == 0) {
                        pcVar1 = (code *)swi(3);
                        (*pcVar1)();
                        return;
                      }
                    }
                    uVar8 = uVar8 >> ((byte)puVar4[1] & 0x1f) ^ uVar8;
                    uVar8 = uVar8 << ((byte)puVar4[2] & 0x1f) ^ uVar8;
                    uVar8 = uVar8 >> ((byte)puVar4[3] & 0x1f) ^ uVar8;
                    *puVar4 = uVar8;
                    if (uVar8 % 5 != 0) goto LAB_0071760e;
                  }
                  puVar3 = local_34;
                  if (local_34 != (uint *)0x0) {
                    uVar8 = *local_34;
                    if (uVar8 == 0) {
                      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                      uVar8 = *puVar3;
                      if (uVar8 == 0) {
                        pcVar1 = (code *)swi(3);
                        (*pcVar1)();
                        return;
                      }
                    }
                    uVar8 = uVar8 >> ((byte)puVar3[1] & 0x1f) ^ uVar8;
                    uVar8 = uVar8 << ((byte)puVar3[2] & 0x1f) ^ uVar8;
                    uVar8 = uVar8 >> ((byte)puVar3[3] & 0x1f) ^ uVar8;
                    *puVar3 = uVar8;
                    if (uVar8 % 3 != 0) goto LAB_0071760e;
                  }
                  if (uVar6 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar1 = (code *)swi(3);
                    (*pcVar1)();
                    return;
                  }
                  uVar6 = uVar6 >> 7 ^ uVar6;
                  uVar6 = uVar6 << 0x11 ^ uVar6;
                  iVar12 = FUN_00428b20(5,10,local_c,&DAT_00c7b640,0,0,
                                        uVar6 >> (bVar9 & 0x1f) ^ uVar6);
                }
                else {
LAB_0071760e:
                  if (uVar6 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar1 = (code *)swi(3);
                    (*pcVar1)();
                    return;
                  }
                  uVar6 = uVar6 >> 7 ^ uVar6;
                  uVar6 = uVar6 << 0x11 ^ uVar6;
                  iVar12 = FUN_00428b20(5,0x14,local_c,&DAT_00c7b640,0,0,
                                        uVar6 >> (bVar9 & 0x1f) ^ uVar6);
                }
              }
            }
LAB_00717848:
            FUN_006ee440(0,0);
            if (iVar12 != 0) {
              *(float *)(iVar12 + 0x360) = local_48;
              *(float *)(iVar12 + 0x364) = local_44;
              *(float *)(iVar12 + 0x33c) = local_48 + *(float *)(iVar12 + 0x33c);
              *(float *)(iVar12 + 0x340) = local_44 + *(float *)(iVar12 + 0x340);
            }
          }
        }
        local_3c = local_3c + 1;
        in_ECX = local_c;
      } while (local_3c < local_24);
    }
  }
  return;
}

