/* Static decompiler output; not original source. Address 0x00850480 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00850480(undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  undefined4 *puVar14;
  undefined4 in_stack_fffffdc4;
  undefined4 in_stack_fffffdc8;
  undefined1 local_220 [8];
  int local_218;
  undefined4 *local_214;
  int *local_20c;
  int *local_208;
  int local_204;
  int *local_200;
  int *local_1fc;
  int local_1f8;
  int *local_1f4;
  int *local_1f0;
  int local_1ec;
  int *local_1e8;
  int *local_1e4;
  int local_1e0;
  int local_1dc;
  char *local_1d8;
  char *local_1d4;
  int local_1d0;
  char *local_1cc;
  char *local_1c8;
  int local_1c4;
  int *local_1c0;
  int *local_1bc;
  uint local_1b8;
  undefined4 *local_1b4;
  int *local_1b0 [71];
  int local_94 [4];
  undefined4 local_84;
  uint local_80;
  int local_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  undefined4 *local_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *local_5c;
  int iStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  int local_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 *local_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int iStack_30;
  int local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  puStack_c = &LAB_00b0334d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar3;
  local_1dc = FUN_00413c70("collectible",in_stack_fffffdc4,in_stack_fffffdc8);
  do {
    if (local_1dc == 0) {
      ExceptionList = local_10;
      return;
    }
    pcVar13 = "id";
    do {
      pcVar8 = pcVar13;
      pcVar13 = pcVar8 + 1;
    } while (*pcVar13 != '\0');
    for (puVar14 = *(undefined4 **)(local_1dc + 0x20); puVar14 != (undefined4 *)0x0;
        puVar14 = (undefined4 *)puVar14[6]) {
      pcVar13 = (char *)*puVar14;
      if (pcVar13 == (char *)0x0) {
        pcVar10 = (char *)0x0;
        pcVar13 = &DAT_00c71640;
      }
      else {
        pcVar10 = (char *)puVar14[2];
      }
      if (pcVar10 == pcVar8 + -0xb1bfef) {
        pcVar10 = pcVar10 + (int)pcVar13;
        if (pcVar10 <= pcVar13) goto LAB_0085052e;
        iVar11 = (int)&DAT_00b1bff0 - (int)pcVar13;
        while (*pcVar13 == pcVar13[iVar11]) {
          pcVar13 = pcVar13 + 1;
          if (pcVar10 <= pcVar13) goto LAB_0085052e;
        }
      }
    }
    puVar14 = (undefined4 *)0x0;
LAB_0085052e:
    pcVar13 = &DAT_00c71640;
    if ((char *)puVar14[1] != (char *)0x0) {
      pcVar13 = (char *)puVar14[1];
    }
    piVar4 = (int *)atoi(pcVar13);
    local_1b0[0] = piVar4;
    if (param_2 == (int *)0x0) {
LAB_0085058d:
      local_1c0 = piVar4;
      uVar5 = FUN_0084dad0(uVar3);
      local_8 = 0;
      FUN_00856100(&local_1c0);
      FUN_0084f2e0(uVar5);
      local_8._0_1_ = 0xff;
      local_8._1_3_ = 0xffffff;
      FUN_008562b0();
      FUN_008562b0();
      FUN_008562b0();
      FUN_0040d040();
      local_214 = (undefined4 *)FUN_00856100(&local_1c0);
      iVar7 = DAT_00c7169c;
      iVar11 = DAT_00c71678;
      *local_214 = 0;
      local_214[1] = local_1c0;
      if (iVar11 == 0) {
        if (-1 < (int)local_1c0) goto LAB_00850660;
      }
      else {
        if ((int)local_1c0 < 0) {
          if (((int)local_1c0 < 0) &&
             ((int)~(uint)local_1c0 < *(int *)(iVar11 + 0x6775c) - *(int *)(iVar11 + 0x67758) >> 2))
          {
            iVar11 = **(int **)(*(int *)(iVar11 + 0x67758) + ~(uint)local_1c0 * 4);
          }
          else {
            iVar11 = 0;
          }
        }
        else {
LAB_00850660:
          iVar11 = *(int *)(iVar7 + 0x2a404);
          if (*(int *)(iVar7 + 0x2a408) - iVar11 >> 2 <= (int)local_1c0) goto LAB_00851abd;
          iVar11 = *(int *)(iVar11 + (int)local_1c0 * 4);
        }
        if (iVar11 != 0) {
          FUN_0084f780(iVar11,local_214);
          pcVar13 = "info";
          do {
            pcVar8 = pcVar13;
            pcVar13 = pcVar8 + 1;
          } while (*pcVar13 != '\0');
          for (local_1b4 = *(undefined4 **)(local_1dc + 0x18); local_1b4 != (undefined4 *)0x0;
              local_1b4 = (undefined4 *)local_1b4[0xb]) {
            pcVar13 = (char *)*local_1b4;
            if (pcVar13 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar13 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)local_1b4[2];
            }
            if (pcVar10 == pcVar8 + -0xb6d1e3) {
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar10 <= pcVar13) goto joined_r0x00850705;
              iVar11 = (int)&DAT_00b6d1e4 - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto joined_r0x00850705;
              }
            }
          }
          local_1b4 = (undefined4 *)0x0;
joined_r0x00850705:
          if (local_1b4 != (undefined4 *)0x0) {
            local_84 = 0;
            local_80 = 0xf;
            local_94[0] = 0;
            local_7c = 0;
            puStack_78 = (undefined4 *)0x0;
            puStack_74 = (undefined4 *)0x0;
            iStack_70 = 0;
            local_6c = (undefined4 *)0x0;
            puStack_68 = (undefined4 *)0x0;
            iStack_64 = 0;
            puStack_60 = (undefined4 *)0x0;
            local_5c = (undefined4 *)0x0;
            iStack_58 = 0;
            puStack_54 = (undefined4 *)0x0;
            puStack_50 = (undefined4 *)0x0;
            local_4c = 0;
            puStack_48 = (undefined4 *)0x0;
            puStack_44 = (undefined4 *)0x0;
            iStack_40 = 0;
            local_3c = (undefined4 *)0x0;
            puStack_38 = (undefined4 *)0x0;
            iStack_34 = 0;
            iStack_30 = 0;
            local_8._0_1_ = 1;
            local_8._1_3_ = 0;
            pcVar13 = "text";
            do {
              pcVar8 = pcVar13;
              pcVar13 = pcVar8 + 1;
            } while (*pcVar13 != '\0');
            for (puVar14 = (undefined4 *)local_1b4[8]; puVar14 != (undefined4 *)0x0;
                puVar14 = (undefined4 *)puVar14[6]) {
              pcVar13 = (char *)*puVar14;
              if (pcVar13 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar13 = &DAT_00c71640;
              }
              else {
                pcVar10 = (char *)puVar14[2];
              }
              if (pcVar10 == pcVar8 + -0xb6e37b) {
                pcVar10 = pcVar10 + (int)pcVar13;
                if (pcVar10 <= pcVar13) goto LAB_008507a7;
                iVar11 = (int)&DAT_00b6e37c - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_008507a7;
                }
              }
            }
            puVar14 = (undefined4 *)0x0;
LAB_008507a7:
            pcVar13 = &DAT_00c71640;
            if ((char *)puVar14[1] != (char *)0x0) {
              pcVar13 = (char *)puVar14[1];
            }
            pcVar8 = pcVar13;
            do {
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            FUN_0040ccd0(pcVar13,(int)pcVar8 - (int)(pcVar13 + 1));
            pcVar13 = "player";
            do {
              pcVar8 = pcVar13;
              pcVar13 = pcVar8 + 1;
            } while (*pcVar13 != '\0');
            local_1b0[0] = (int *)local_1b4[8];
            piVar4 = local_1b0[0];
            if (local_1b0[0] != (int *)0x0) {
LAB_00850803:
              pcVar13 = (char *)*piVar4;
              if (pcVar13 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar13 = &DAT_00c71640;
              }
              else {
                pcVar10 = (char *)piVar4[2];
              }
              if (pcVar10 != pcVar8 + -0xb66eeb) break;
              pcVar10 = pcVar13 + (int)pcVar10;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"player" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_00850833;
                }
                break;
              }
LAB_00850833:
              local_1e8 = (int *)0x0;
              local_1e4 = (int *)0x0;
              local_1e0 = 0;
              local_8._0_1_ = 2;
              pcVar13 = "player";
              do {
                pcVar8 = pcVar13;
                pcVar13 = pcVar8 + 1;
              } while (*pcVar13 != '\0');
              while( true ) {
                pcVar13 = (char *)*local_1b0[0];
                if (pcVar13 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar13 = &DAT_00c71640;
                }
                else {
                  pcVar10 = (char *)local_1b0[0][2];
                }
                if (pcVar10 == pcVar8 + -0xb66eeb) break;
LAB_008508c0:
                local_1b0[0] = (int *)local_1b0[0][6];
                if (local_1b0[0] == (int *)0x0) {
LAB_008508cd:
                  local_1c = 0;
                  pcVar13 = &DAT_00c71640;
                  if ((char *)local_1b0[0][1] != (char *)0x0) {
                    pcVar13 = (char *)local_1b0[0][1];
                  }
                  local_18 = 0xf;
                  local_2c = 0;
                  pcVar8 = pcVar13;
                  do {
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  FUN_0040ccd0(pcVar13,(int)pcVar8 - (int)(pcVar13 + 1));
                  local_8._0_1_ = 3;
                  FUN_0067f420(&local_1e8);
                  local_8._0_1_ = 2;
                  if (0xf < local_18) {
                    uVar12 = local_18 + 1;
                    iVar11 = local_2c;
                    if (0xfff < uVar12) {
                      iVar11 = *(int *)(local_2c + -4);
                      uVar12 = local_18 + 0x24;
                      if (0x1f < (local_2c - iVar11) - 4U) goto LAB_00851b02;
                    }
                    FUN_00aef15c(iVar11,uVar12);
                  }
                  uVar12 = 0;
                  local_1bc = local_1e8;
                  local_1b8 = ((int)local_1e4 - (int)local_1e8) / 0x18;
                  piVar4 = local_1e8;
                  if (local_1b8 != 0) {
                    do {
                      puVar14 = puStack_78;
                      piVar6 = piVar4;
                      if (0xf < (uint)piVar4[5]) {
                        piVar6 = (int *)*piVar4;
                      }
                      local_1b0[0] = (int *)atoi((char *)piVar6);
                      if (puVar14 == puStack_74) {
                        FUN_0042c920(puVar14,local_1b0);
                      }
                      else {
                        *puVar14 = local_1b0[0];
                        puStack_78 = puVar14 + 1;
                      }
                      uVar12 = uVar12 + 1;
                      piVar4 = piVar4 + 6;
                    } while (uVar12 < local_1b8);
                  }
                  piVar2 = local_1bc;
                  piVar6 = local_1e4;
                  local_8._0_1_ = 1;
                  piVar4 = local_1bc;
                  if (local_1bc != (int *)0x0) {
                    for (; piVar4 != piVar6; piVar4 = piVar4 + 6) {
                      uVar12 = piVar4[5];
                      if (0xf < uVar12) {
                        iVar11 = *piVar4;
                        uVar9 = uVar12 + 1;
                        iVar7 = iVar11;
                        if (0xfff < uVar9) {
                          iVar7 = *(int *)(iVar11 + -4);
                          uVar9 = uVar12 + 0x24;
                          if (0x1f < (iVar11 - iVar7) - 4U) goto LAB_00851b02;
                        }
                        FUN_00aef15c(iVar7,uVar9);
                      }
                      piVar4[4] = 0;
                      piVar4[5] = 0xf;
                      *(undefined1 *)piVar4 = 0;
                    }
                    uVar12 = ((local_1e0 - (int)piVar2) / 0x18) * 0x18;
                    piVar4 = piVar2;
                    if (0xfff < uVar12) {
                      piVar4 = (int *)piVar2[-1];
                      uVar12 = uVar12 + 0x23;
                      if ((undefined1 *)0x1f < (undefined1 *)((int)piVar2 + (-4 - (int)piVar4)))
                      goto LAB_00851b02;
                    }
                    FUN_00aef15c(piVar4,uVar12);
                    local_1e8 = (int *)0x0;
                    local_1e4 = (int *)0x0;
                    local_1e0 = 0;
                  }
                  goto LAB_00850aac;
                }
              }
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"player" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_008508cd;
                }
                goto LAB_008508c0;
              }
              goto LAB_008508cd;
            }
LAB_00850aac:
            pcVar13 = "notplayer";
            do {
              pcVar8 = pcVar13;
              pcVar13 = pcVar8 + 1;
            } while (*pcVar13 != '\0');
            local_1b0[0] = (int *)local_1b4[8];
            piVar4 = local_1b0[0];
            if (local_1b0[0] != (int *)0x0) {
LAB_00850ad0:
              pcVar13 = (char *)*piVar4;
              if (pcVar13 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar13 = &DAT_00c71640;
              }
              else {
                pcVar10 = (char *)piVar4[2];
              }
              if (pcVar10 != pcVar8 + -0xb6e383) goto LAB_00850b4b;
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"notplayer" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_00850b00;
                }
                goto LAB_00850b4b;
              }
LAB_00850b00:
              local_1f4 = (int *)0x0;
              local_1f0 = (int *)0x0;
              local_1ec = 0;
              local_8._0_1_ = 4;
              pcVar13 = "notplayer";
              do {
                pcVar8 = pcVar13;
                pcVar13 = pcVar8 + 1;
              } while (*pcVar13 != '\0');
              while( true ) {
                pcVar13 = (char *)*local_1b0[0];
                if (pcVar13 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar13 = &DAT_00c71640;
                }
                else {
                  pcVar10 = (char *)local_1b0[0][2];
                }
                if (pcVar10 == pcVar8 + -0xb6e383) break;
LAB_00850b8e:
                local_1b0[0] = (int *)local_1b0[0][6];
                if (local_1b0[0] == (int *)0x0) {
LAB_00850b9b:
                  local_1c = 0;
                  pcVar13 = &DAT_00c71640;
                  if ((char *)local_1b0[0][1] != (char *)0x0) {
                    pcVar13 = (char *)local_1b0[0][1];
                  }
                  local_18 = 0xf;
                  local_2c = 0;
                  pcVar8 = pcVar13;
                  do {
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  FUN_0040ccd0(pcVar13,(int)pcVar8 - (int)(pcVar13 + 1));
                  local_8._0_1_ = 5;
                  FUN_0067f420(&local_1f4);
                  local_8._0_1_ = 4;
                  if (0xf < local_18) {
                    uVar12 = local_18 + 1;
                    iVar11 = local_2c;
                    if (0xfff < uVar12) {
                      iVar11 = *(int *)(local_2c + -4);
                      uVar12 = local_18 + 0x24;
                      if (0x1f < (local_2c - iVar11) - 4U) goto LAB_00851b02;
                    }
                    FUN_00aef15c(iVar11,uVar12);
                  }
                  uVar12 = 0;
                  local_1b0[0] = local_1f4;
                  local_1b8 = ((int)local_1f0 - (int)local_1f4) / 0x18;
                  piVar4 = local_1f4;
                  if (local_1b8 != 0) {
                    do {
                      puVar14 = local_6c;
                      piVar6 = piVar4;
                      if (0xf < (uint)piVar4[5]) {
                        piVar6 = (int *)*piVar4;
                      }
                      local_1bc = (int *)atoi((char *)piVar6);
                      if (puVar14 == puStack_68) {
                        FUN_0042c920(puVar14,&local_1bc);
                      }
                      else {
                        *puVar14 = local_1bc;
                        local_6c = puVar14 + 1;
                      }
                      uVar12 = uVar12 + 1;
                      piVar4 = piVar4 + 6;
                    } while (uVar12 < local_1b8);
                  }
                  piVar2 = local_1b0[0];
                  piVar6 = local_1f0;
                  local_8._0_1_ = 1;
                  piVar4 = local_1b0[0];
                  if (local_1b0[0] != (int *)0x0) {
                    for (; piVar4 != piVar6; piVar4 = piVar4 + 6) {
                      uVar12 = piVar4[5];
                      if (0xf < uVar12) {
                        iVar11 = *piVar4;
                        uVar9 = uVar12 + 1;
                        iVar7 = iVar11;
                        if (0xfff < uVar9) {
                          iVar7 = *(int *)(iVar11 + -4);
                          uVar9 = uVar12 + 0x24;
                          if (0x1f < (iVar11 - iVar7) - 4U) goto LAB_00851b02;
                        }
                        FUN_00aef15c(iVar7,uVar9);
                      }
                      piVar4[4] = 0;
                      piVar4[5] = 0xf;
                      *(undefined1 *)piVar4 = 0;
                    }
                    uVar12 = ((local_1ec - (int)piVar2) / 0x18) * 0x18;
                    piVar4 = piVar2;
                    if (0xfff < uVar12) {
                      piVar4 = (int *)piVar2[-1];
                      uVar12 = uVar12 + 0x23;
                      if ((undefined1 *)0x1f < (undefined1 *)((int)piVar2 + (-4 - (int)piVar4)))
                      goto LAB_00851b02;
                    }
                    FUN_00aef15c(piVar4,uVar12);
                    local_1f4 = (int *)0x0;
                    local_1f0 = (int *)0x0;
                    local_1ec = 0;
                  }
                  goto LAB_00850d7c;
                }
              }
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"notplayer" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_00850b9b;
                }
                goto LAB_00850b8e;
              }
              goto LAB_00850b9b;
            }
LAB_00850d7c:
            pcVar13 = "collectible";
            do {
              pcVar8 = pcVar13;
              pcVar13 = pcVar8 + 1;
            } while (*pcVar13 != '\0');
            local_1b0[0] = (int *)local_1b4[8];
            piVar4 = local_1b0[0];
            if (local_1b0[0] != (int *)0x0) {
LAB_00850da0:
              pcVar13 = (char *)*piVar4;
              if (pcVar13 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar13 = &DAT_00c71640;
              }
              else {
                pcVar10 = (char *)piVar4[2];
              }
              if (pcVar10 != pcVar8 + -0xb6e397) goto LAB_00850e1b;
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"collectible" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_00850dd0;
                }
                goto LAB_00850e1b;
              }
LAB_00850dd0:
              local_200 = (int *)0x0;
              local_1fc = (int *)0x0;
              local_1f8 = 0;
              local_8._0_1_ = 6;
              pcVar13 = "collectible";
              do {
                pcVar8 = pcVar13;
                pcVar13 = pcVar8 + 1;
              } while (*pcVar13 != '\0');
              while( true ) {
                pcVar13 = (char *)*local_1b0[0];
                if (pcVar13 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar13 = &DAT_00c71640;
                }
                else {
                  pcVar10 = (char *)local_1b0[0][2];
                }
                if (pcVar10 == pcVar8 + -0xb6e397) break;
LAB_00850e5e:
                local_1b0[0] = (int *)local_1b0[0][6];
                if (local_1b0[0] == (int *)0x0) {
LAB_00850e6b:
                  local_1c = 0;
                  pcVar13 = &DAT_00c71640;
                  if ((char *)local_1b0[0][1] != (char *)0x0) {
                    pcVar13 = (char *)local_1b0[0][1];
                  }
                  local_18 = 0xf;
                  local_2c = 0;
                  pcVar8 = pcVar13;
                  do {
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  FUN_0040ccd0(pcVar13,(int)pcVar8 - (int)(pcVar13 + 1));
                  local_8._0_1_ = 7;
                  FUN_0067f420(&local_200);
                  local_8._0_1_ = 6;
                  if (0xf < local_18) {
                    uVar12 = local_18 + 1;
                    iVar11 = local_2c;
                    if (0xfff < uVar12) {
                      iVar11 = *(int *)(local_2c + -4);
                      uVar12 = local_18 + 0x24;
                      if (0x1f < (local_2c - iVar11) - 4U) goto LAB_00851b02;
                    }
                    FUN_00aef15c(iVar11,uVar12);
                  }
                  uVar12 = 0;
                  local_1b0[0] = local_200;
                  local_1b8 = ((int)local_1fc - (int)local_200) / 0x18;
                  piVar4 = local_200;
                  if (local_1b8 != 0) {
                    do {
                      puVar14 = puStack_60;
                      piVar6 = piVar4;
                      if (0xf < (uint)piVar4[5]) {
                        piVar6 = (int *)*piVar4;
                      }
                      local_1bc = (int *)atoi((char *)piVar6);
                      if (puVar14 == local_5c) {
                        FUN_0042c920(puVar14,&local_1bc);
                      }
                      else {
                        *puVar14 = local_1bc;
                        puStack_60 = puVar14 + 1;
                      }
                      uVar12 = uVar12 + 1;
                      piVar4 = piVar4 + 6;
                    } while (uVar12 < local_1b8);
                  }
                  piVar2 = local_1b0[0];
                  piVar6 = local_1fc;
                  local_8._0_1_ = 1;
                  piVar4 = local_1b0[0];
                  if (local_1b0[0] != (int *)0x0) {
                    for (; piVar4 != piVar6; piVar4 = piVar4 + 6) {
                      uVar12 = piVar4[5];
                      if (0xf < uVar12) {
                        iVar11 = *piVar4;
                        uVar9 = uVar12 + 1;
                        iVar7 = iVar11;
                        if (0xfff < uVar9) {
                          iVar7 = *(int *)(iVar11 + -4);
                          uVar9 = uVar12 + 0x24;
                          if (0x1f < (iVar11 - iVar7) - 4U) goto LAB_00851b02;
                        }
                        FUN_00aef15c(iVar7,uVar9);
                      }
                      piVar4[4] = 0;
                      piVar4[5] = 0xf;
                      *(undefined1 *)piVar4 = 0;
                    }
                    uVar12 = ((local_1f8 - (int)piVar2) / 0x18) * 0x18;
                    piVar4 = piVar2;
                    if (0xfff < uVar12) {
                      piVar4 = (int *)piVar2[-1];
                      uVar12 = uVar12 + 0x23;
                      if ((undefined1 *)0x1f < (undefined1 *)((int)piVar2 + (-4 - (int)piVar4)))
                      goto LAB_00851b02;
                    }
                    FUN_00aef15c(piVar4,uVar12);
                    local_200 = (int *)0x0;
                    local_1fc = (int *)0x0;
                    local_1f8 = 0;
                  }
                  goto LAB_0085104c;
                }
              }
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"collectible" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_00850e6b;
                }
                goto LAB_00850e5e;
              }
              goto LAB_00850e6b;
            }
LAB_0085104c:
            pcVar13 = "notcollectible";
            do {
              pcVar8 = pcVar13;
              pcVar13 = pcVar8 + 1;
            } while (*pcVar13 != '\0');
            local_1b0[0] = (int *)local_1b4[8];
            piVar4 = local_1b0[0];
            if (local_1b0[0] != (int *)0x0) {
LAB_00851070:
              pcVar13 = (char *)*piVar4;
              if (pcVar13 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar13 = &DAT_00c71640;
              }
              else {
                pcVar10 = (char *)piVar4[2];
              }
              if (pcVar10 != pcVar8 + -0xb6e35f) goto LAB_008510eb;
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"notcollectible" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_008510a0;
                }
                goto LAB_008510eb;
              }
LAB_008510a0:
              local_20c = (int *)0x0;
              local_208 = (int *)0x0;
              local_204 = 0;
              local_8._0_1_ = 8;
              pcVar13 = "notcollectible";
              do {
                pcVar8 = pcVar13;
                pcVar13 = pcVar8 + 1;
              } while (*pcVar13 != '\0');
              while( true ) {
                pcVar13 = (char *)*local_1b0[0];
                if (pcVar13 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar13 = &DAT_00c71640;
                }
                else {
                  pcVar10 = (char *)local_1b0[0][2];
                }
                if (pcVar10 == pcVar8 + -0xb6e35f) break;
LAB_0085112e:
                local_1b0[0] = (int *)local_1b0[0][6];
                if (local_1b0[0] == (int *)0x0) {
LAB_0085113b:
                  local_1c = 0;
                  pcVar13 = &DAT_00c71640;
                  if ((char *)local_1b0[0][1] != (char *)0x0) {
                    pcVar13 = (char *)local_1b0[0][1];
                  }
                  local_18 = 0xf;
                  local_2c = 0;
                  pcVar8 = pcVar13;
                  do {
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  FUN_0040ccd0(pcVar13,(int)pcVar8 - (int)(pcVar13 + 1));
                  local_8._0_1_ = 9;
                  FUN_0067f420(&local_20c);
                  local_8._0_1_ = 8;
                  if (0xf < local_18) {
                    uVar12 = local_18 + 1;
                    iVar11 = local_2c;
                    if (0xfff < uVar12) {
                      iVar11 = *(int *)(local_2c + -4);
                      uVar12 = local_18 + 0x24;
                      if (0x1f < (local_2c - iVar11) - 4U) goto LAB_00851b02;
                    }
                    FUN_00aef15c(iVar11,uVar12);
                  }
                  uVar12 = 0;
                  local_1b0[0] = local_20c;
                  local_1b8 = ((int)local_208 - (int)local_20c) / 0x18;
                  piVar4 = local_20c;
                  if (local_1b8 != 0) {
                    do {
                      puVar14 = puStack_54;
                      piVar6 = piVar4;
                      if (0xf < (uint)piVar4[5]) {
                        piVar6 = (int *)*piVar4;
                      }
                      local_1bc = (int *)atoi((char *)piVar6);
                      if (puVar14 == puStack_50) {
                        FUN_0042c920(puVar14,&local_1bc);
                      }
                      else {
                        *puVar14 = local_1bc;
                        puStack_54 = puVar14 + 1;
                      }
                      uVar12 = uVar12 + 1;
                      piVar4 = piVar4 + 6;
                    } while (uVar12 < local_1b8);
                  }
                  piVar2 = local_1b0[0];
                  piVar6 = local_208;
                  local_8._0_1_ = 1;
                  piVar4 = local_1b0[0];
                  if (local_1b0[0] != (int *)0x0) {
                    for (; piVar4 != piVar6; piVar4 = piVar4 + 6) {
                      uVar12 = piVar4[5];
                      if (0xf < uVar12) {
                        iVar11 = *piVar4;
                        uVar9 = uVar12 + 1;
                        iVar7 = iVar11;
                        if (0xfff < uVar9) {
                          iVar7 = *(int *)(iVar11 + -4);
                          uVar9 = uVar12 + 0x24;
                          if (0x1f < (iVar11 - iVar7) - 4U) goto LAB_00851b02;
                        }
                        FUN_00aef15c(iVar7,uVar9);
                      }
                      piVar4[4] = 0;
                      piVar4[5] = 0xf;
                      *(undefined1 *)piVar4 = 0;
                    }
                    uVar12 = ((local_204 - (int)piVar2) / 0x18) * 0x18;
                    piVar4 = piVar2;
                    if (0xfff < uVar12) {
                      piVar4 = (int *)piVar2[-1];
                      uVar12 = uVar12 + 0x23;
                      if ((undefined1 *)0x1f < (undefined1 *)((int)piVar2 + (-4 - (int)piVar4)))
                      goto LAB_00851b02;
                    }
                    FUN_00aef15c(piVar4,uVar12);
                    local_20c = (int *)0x0;
                    local_208 = (int *)0x0;
                    local_204 = 0;
                  }
                  goto LAB_0085131c;
                }
              }
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"notcollectible" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_0085113b;
                }
                goto LAB_0085112e;
              }
              goto LAB_0085113b;
            }
LAB_0085131c:
            pcVar13 = "trinket";
            do {
              pcVar8 = pcVar13;
              pcVar13 = pcVar8 + 1;
            } while (*pcVar13 != '\0');
            local_1b0[0] = (int *)local_1b4[8];
            piVar4 = local_1b0[0];
            if (local_1b0[0] != (int *)0x0) {
LAB_00851340:
              pcVar13 = (char *)*piVar4;
              if (pcVar13 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar13 = &DAT_00c71640;
              }
              else {
                pcVar10 = (char *)piVar4[2];
              }
              if (pcVar10 != pcVar8 + -0xb66fcf) goto LAB_008513bb;
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"trinket" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_00851370;
                }
                goto LAB_008513bb;
              }
LAB_00851370:
              local_1cc = (char *)0x0;
              local_1c8 = (char *)0x0;
              local_1c4 = 0;
              local_8._0_1_ = 10;
              pcVar13 = "trinket";
              do {
                pcVar8 = pcVar13;
                pcVar13 = pcVar8 + 1;
              } while (*pcVar13 != '\0');
              while( true ) {
                pcVar13 = (char *)*local_1b0[0];
                if (pcVar13 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar13 = &DAT_00c71640;
                }
                else {
                  pcVar10 = (char *)local_1b0[0][2];
                }
                if (pcVar10 == pcVar8 + -0xb66fcf) break;
LAB_008513fe:
                local_1b0[0] = (int *)local_1b0[0][6];
                if (local_1b0[0] == (int *)0x0) {
LAB_0085140b:
                  local_1c = 0;
                  pcVar13 = &DAT_00c71640;
                  if ((char *)local_1b0[0][1] != (char *)0x0) {
                    pcVar13 = (char *)local_1b0[0][1];
                  }
                  local_18 = 0xf;
                  local_2c = 0;
                  pcVar8 = pcVar13;
                  do {
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  FUN_0040ccd0(pcVar13,(int)pcVar8 - (int)(pcVar13 + 1));
                  local_8._0_1_ = 0xb;
                  FUN_0067f420(&local_1cc);
                  local_8._0_1_ = 10;
                  if (0xf < local_18) {
                    uVar12 = local_18 + 1;
                    iVar11 = local_2c;
                    if (0xfff < uVar12) {
                      iVar11 = *(int *)(local_2c + -4);
                      uVar12 = local_18 + 0x24;
                      if (0x1f < (local_2c - iVar11) - 4U) goto LAB_00851b02;
                    }
                    FUN_00aef15c(iVar11,uVar12);
                  }
                  uVar12 = 0;
                  local_1b8 = ((int)local_1c8 - (int)local_1cc) / 0x18;
                  pcVar13 = local_1cc;
                  if (local_1b8 != 0) {
                    do {
                      puVar14 = puStack_48;
                      pcVar8 = pcVar13;
                      if (0xf < *(uint *)(pcVar13 + 0x14)) {
                        pcVar8 = *(char **)pcVar13;
                      }
                      local_1bc = (int *)atoi(pcVar8);
                      if (puVar14 == puStack_44) {
                        FUN_0042c920(puVar14,&local_1bc);
                      }
                      else {
                        *puVar14 = local_1bc;
                        puStack_48 = puVar14 + 1;
                      }
                      uVar12 = uVar12 + 1;
                      pcVar13 = pcVar13 + 0x18;
                    } while (uVar12 < local_1b8);
                  }
                  pcVar8 = local_1c8;
                  local_8._0_1_ = 1;
                  pcVar13 = local_1cc;
                  if (local_1cc != (char *)0x0) {
                    for (; pcVar13 != pcVar8; pcVar13 = pcVar13 + 0x18) {
                      FUN_0040d040();
                    }
                    deallocate(local_1cc,(local_1c4 - (int)local_1cc) / 0x18);
                    local_1cc = (char *)0x0;
                    local_1c8 = (char *)0x0;
                    local_1c4 = 0;
                  }
                  goto LAB_00851588;
                }
              }
              pcVar10 = pcVar13 + (int)pcVar10;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"trinket" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_0085140b;
                }
                goto LAB_008513fe;
              }
              goto LAB_0085140b;
            }
LAB_00851588:
            pcVar13 = "nottrinket";
            do {
              pcVar8 = pcVar13;
              pcVar13 = pcVar8 + 1;
            } while (*pcVar13 != '\0');
            local_1b0[0] = (int *)local_1b4[8];
            piVar4 = local_1b0[0];
            if (local_1b0[0] != (int *)0x0) {
LAB_008515b0:
              pcVar13 = (char *)*piVar4;
              if (pcVar13 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar13 = &DAT_00c71640;
              }
              else {
                pcVar10 = (char *)piVar4[2];
              }
              if (pcVar10 != pcVar8 + -0xb6e36f) goto LAB_0085162b;
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"nottrinket" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_008515e0;
                }
                goto LAB_0085162b;
              }
LAB_008515e0:
              local_1d8 = (char *)0x0;
              local_1d4 = (char *)0x0;
              local_1d0 = 0;
              local_8._0_1_ = 0xc;
              pcVar13 = "nottrinket";
              do {
                pcVar8 = pcVar13;
                pcVar13 = pcVar8 + 1;
              } while (*pcVar13 != '\0');
              while( true ) {
                pcVar13 = (char *)*local_1b0[0];
                if (pcVar13 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar13 = &DAT_00c71640;
                }
                else {
                  pcVar10 = (char *)local_1b0[0][2];
                }
                if (pcVar10 == pcVar8 + -0xb6e36f) break;
LAB_0085166e:
                local_1b0[0] = (int *)local_1b0[0][6];
                if (local_1b0[0] == (int *)0x0) {
LAB_0085167b:
                  local_1c = 0;
                  pcVar13 = &DAT_00c71640;
                  if ((char *)local_1b0[0][1] != (char *)0x0) {
                    pcVar13 = (char *)local_1b0[0][1];
                  }
                  local_18 = 0xf;
                  local_2c = 0;
                  pcVar8 = pcVar13;
                  do {
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  FUN_0040ccd0(pcVar13,(int)pcVar8 - (int)(pcVar13 + 1));
                  local_8._0_1_ = 0xd;
                  FUN_0067f420(&local_1d8);
                  local_8._0_1_ = 0xc;
                  if (0xf < local_18) {
                    uVar12 = local_18 + 1;
                    iVar11 = local_2c;
                    if (0xfff < uVar12) {
                      iVar11 = *(int *)(local_2c + -4);
                      uVar12 = local_18 + 0x24;
                      if (0x1f < (local_2c - iVar11) - 4U) goto LAB_00851b02;
                    }
                    FUN_00aef15c(iVar11,uVar12);
                  }
                  uVar12 = 0;
                  local_1b8 = ((int)local_1d4 - (int)local_1d8) / 0x18;
                  pcVar13 = local_1d8;
                  if (local_1b8 != 0) {
                    do {
                      puVar14 = local_3c;
                      pcVar8 = pcVar13;
                      if (0xf < *(uint *)(pcVar13 + 0x14)) {
                        pcVar8 = *(char **)pcVar13;
                      }
                      local_1bc = (int *)atoi(pcVar8);
                      if (puVar14 == puStack_38) {
                        FUN_0042c920(puVar14,&local_1bc);
                      }
                      else {
                        *puVar14 = local_1bc;
                        local_3c = puVar14 + 1;
                      }
                      uVar12 = uVar12 + 1;
                      pcVar13 = pcVar13 + 0x18;
                    } while (uVar12 < local_1b8);
                  }
                  pcVar8 = local_1d4;
                  local_8._0_1_ = 1;
                  pcVar13 = local_1d8;
                  if (local_1d8 != (char *)0x0) {
                    for (; pcVar13 != pcVar8; pcVar13 = pcVar13 + 0x18) {
                      FUN_0040d040();
                    }
                    deallocate(local_1d8,(local_1d0 - (int)local_1d8) / 0x18);
                    local_1d8 = (char *)0x0;
                    local_1d4 = (char *)0x0;
                    local_1d0 = 0;
                  }
                  goto LAB_008517f8;
                }
              }
              pcVar10 = pcVar13 + (int)pcVar10;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"nottrinket" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_0085167b;
                }
                goto LAB_0085166e;
              }
              goto LAB_0085167b;
            }
LAB_008517f8:
            pcVar13 = "achievement";
            do {
              pcVar8 = pcVar13;
              pcVar13 = pcVar8 + 1;
            } while (*pcVar13 != '\0');
            local_1b0[0] = (int *)local_1b4[8];
            piVar4 = local_1b0[0];
            if (local_1b0[0] != (int *)0x0) {
LAB_00851820:
              pcVar13 = (char *)*piVar4;
              if (pcVar13 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar13 = &DAT_00c71640;
              }
              else {
                pcVar10 = (char *)piVar4[2];
              }
              if (pcVar10 != pcVar8 + -0xb66fab) goto LAB_00851872;
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"achievement" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_00851850;
                }
                goto LAB_00851872;
              }
LAB_00851850:
              pcVar13 = "achievement";
              do {
                pcVar8 = pcVar13;
                pcVar13 = pcVar8 + 1;
              } while (*pcVar13 != '\0');
              while( true ) {
                pcVar13 = (char *)*local_1b0[0];
                if (pcVar13 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar13 = &DAT_00c71640;
                }
                else {
                  pcVar10 = (char *)local_1b0[0][2];
                }
                if (pcVar10 == pcVar8 + -0xb66fab) break;
LAB_008518ae:
                local_1b0[0] = (int *)local_1b0[0][6];
                if (local_1b0[0] == (int *)0x0) {
LAB_008518bb:
                  pcVar13 = &DAT_00c71640;
                  if ((char *)local_1b0[0][1] != (char *)0x0) {
                    pcVar13 = (char *)local_1b0[0][1];
                  }
                  iStack_34 = atoi(pcVar13);
                  goto LAB_008518db;
                }
              }
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)"achievement" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_008518bb;
                }
                goto LAB_008518ae;
              }
              goto LAB_008518bb;
            }
LAB_008518db:
            pcVar13 = "tag";
            do {
              pcVar8 = pcVar13;
              pcVar13 = pcVar8 + 1;
            } while (*pcVar13 != '\0');
            local_1b0[0] = (int *)local_1b4[8];
            piVar4 = local_1b0[0];
            if (local_1b0[0] != (int *)0x0) {
LAB_00851900:
              pcVar13 = (char *)*piVar4;
              if (pcVar13 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar13 = &DAT_00c71640;
              }
              else {
                pcVar10 = (char *)piVar4[2];
              }
              if (pcVar10 != pcVar8 + -0xb6e3b3) goto LAB_00851952;
              pcVar10 = pcVar13 + (int)pcVar10;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)&DAT_00b6e3b4 - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_00851930;
                }
                goto LAB_00851952;
              }
LAB_00851930:
              pcVar13 = "tag";
              do {
                pcVar8 = pcVar13;
                pcVar13 = pcVar8 + 1;
              } while (*pcVar13 != '\0');
              while( true ) {
                pcVar13 = (char *)*local_1b0[0];
                if (pcVar13 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar13 = &DAT_00c71640;
                }
                else {
                  pcVar10 = (char *)local_1b0[0][2];
                }
                if (pcVar10 == pcVar8 + -0xb6e3b3) break;
LAB_0085198e:
                local_1b0[0] = (int *)local_1b0[0][6];
                if (local_1b0[0] == (int *)0x0) {
LAB_0085199b:
                  pcVar13 = &DAT_00c71640;
                  if ((char *)local_1b0[0][1] != (char *)0x0) {
                    pcVar13 = (char *)local_1b0[0][1];
                  }
                  iStack_30 = atoi(pcVar13);
                  goto LAB_008519b5;
                }
              }
              pcVar10 = pcVar10 + (int)pcVar13;
              if (pcVar13 < pcVar10) {
                iVar11 = (int)&DAT_00b6e3b4 - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar11]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_0085199b;
                }
                goto LAB_0085198e;
              }
              goto LAB_0085199b;
            }
LAB_008519b5:
            puVar14 = local_214;
            if (local_214[0xc] == local_214[0xd]) {
              FUN_00856650(local_214[0xc],local_94);
            }
            else {
              FUN_008568a0(local_94);
              puVar14[0xc] = puVar14[0xc] + 0x68;
            }
            local_1b4 = (undefined4 *)local_1b4[0xb];
            local_8._0_1_ = 0xff;
            local_8._1_3_ = 0xffffff;
            if (iStack_40 != 0) {
              deallocate(iStack_40,(int)puStack_38 - iStack_40 >> 2);
            }
            if (local_4c != 0) {
              deallocate(local_4c,(int)puStack_44 - local_4c >> 2);
            }
            if (iStack_58 != 0) {
              deallocate(iStack_58,(int)puStack_50 - iStack_58 >> 2);
            }
            if (iStack_64 != 0) {
              deallocate(iStack_64,(int)local_5c - iStack_64 >> 2);
            }
            if (iStack_70 != 0) {
              deallocate(iStack_70,(int)puStack_68 - iStack_70 >> 2);
            }
            if (local_7c != 0) {
              deallocate(local_7c,(int)puStack_74 - local_7c >> 2);
            }
            if (0xf < local_80) {
              uVar12 = local_80 + 1;
              iVar11 = local_94[0];
              if (0xfff < uVar12) {
                iVar11 = *(int *)(local_94[0] + -4);
                uVar12 = local_80 + 0x24;
                if (0x1f < (local_94[0] - iVar11) - 4U) {
LAB_00851b02:
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_00aef15c(iVar11,uVar12);
            }
            goto joined_r0x00850705;
          }
          goto LAB_00851acb;
        }
      }
LAB_00851abd:
      FUN_00856120(&local_1c0);
    }
    else {
      FUN_004288a0(local_220,local_1b0);
      if (((*(char *)(local_218 + 0xd) == '\0') && (*(int *)(local_218 + 0x10) <= (int)piVar4)) &&
         (local_218 != *param_2)) {
        piVar4 = *(int **)(local_218 + 0x14);
        goto LAB_0085058d;
      }
    }
LAB_00851acb:
    local_1dc = *(int *)(local_1dc + 0x2c);
  } while( true );
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_00850aac;
  goto LAB_00850803;
LAB_00850b4b:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_00850d7c;
  goto LAB_00850ad0;
LAB_00850e1b:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_0085104c;
  goto LAB_00850da0;
LAB_008510eb:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_0085131c;
  goto LAB_00851070;
LAB_008513bb:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_00851588;
  goto LAB_00851340;
LAB_0085162b:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_008517f8;
  goto LAB_008515b0;
LAB_00851872:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_008518db;
  goto LAB_00851820;
LAB_00851952:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_008519b5;
  goto LAB_00851900;
}

