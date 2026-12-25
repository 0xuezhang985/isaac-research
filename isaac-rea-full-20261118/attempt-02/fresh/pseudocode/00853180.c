/* Static decompiler output; not original source. Address 0x00853180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00853180(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int in_ECX;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  undefined4 in_stack_fffffdbc;
  undefined4 in_stack_fffffdc0;
  int *local_228;
  int *local_224;
  int local_220;
  int *local_21c;
  int *local_218;
  int local_214;
  int *local_210;
  int *local_20c;
  int local_208;
  int *local_204;
  int *local_200;
  int local_1fc;
  int local_1f8;
  char *local_1f4;
  char *local_1f0;
  int local_1ec;
  char *local_1e8;
  char *local_1e4;
  int local_1e0;
  int local_1dc;
  uint local_1d8;
  int *local_1d4;
  char *local_1d0;
  int *local_1cc;
  undefined4 *local_1c8;
  char *local_1c4;
  int local_a8 [4];
  undefined4 local_98;
  uint local_94;
  int local_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  undefined4 *local_80;
  undefined4 *puStack_7c;
  int iStack_78;
  undefined4 *puStack_74;
  undefined4 *local_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  int local_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  undefined4 *local_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int iStack_44;
  int local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00b0340d;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar4;
  local_1f8 = FUN_00413c70(&DAT_00b66fc0,in_stack_fffffdbc,in_stack_fffffdc0);
  if (local_1f8 != 0) {
    local_1dc = in_ECX + 0x10;
    do {
      pcVar14 = "id";
      do {
        local_1c4 = pcVar14;
        pcVar14 = local_1c4 + 1;
      } while (*pcVar14 != '\0');
      local_1c4 = local_1c4 + -0xb1bfef;
      for (puVar6 = *(undefined4 **)(local_1f8 + 0x20); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[6]) {
        pcVar14 = (char *)*puVar6;
        if (pcVar14 == (char *)0x0) {
          pcVar11 = (char *)0x0;
          pcVar14 = &DAT_00c71640;
        }
        else {
          pcVar11 = (char *)puVar6[2];
        }
        if (pcVar11 == local_1c4) {
          pcVar11 = pcVar11 + (int)pcVar14;
          if (pcVar11 <= pcVar14) goto LAB_0085325d;
          iVar15 = (int)&DAT_00b1bff0 - (int)pcVar14;
          while (*pcVar14 == pcVar14[iVar15]) {
            pcVar14 = pcVar14 + 1;
            if (pcVar11 <= pcVar14) goto LAB_0085325d;
          }
        }
      }
      puVar6 = (undefined4 *)0x0;
LAB_0085325d:
      pcVar14 = &DAT_00c71640;
      if ((char *)puVar6[1] != (char *)0x0) {
        pcVar14 = (char *)puVar6[1];
      }
      local_1d8 = atoi(pcVar14);
      local_1d8 = local_1d8 & 0xfffff7ff;
      uVar5 = FUN_0084dad0(uVar4);
      local_14 = 0;
      FUN_00856100(&local_1d8);
      FUN_0084f2e0(uVar5);
      local_14._0_1_ = 0xff;
      local_14._1_3_ = 0xffffff;
      FUN_008562b0();
      FUN_008562b0();
      FUN_008562b0();
      FUN_0040d040();
      puVar6 = (undefined4 *)FUN_00856100(&local_1d8);
      iVar15 = DAT_00c7169c;
      *puVar6 = 2;
      puVar6[1] = local_1d8;
      if (((int)local_1d8 < 0) ||
         (iVar8 = *(int *)(iVar15 + 0x2a434),
         *(int *)(iVar15 + 0x2a438) - iVar8 >> 2 <= (int)local_1d8)) {
        iVar15 = 0;
      }
      else {
        iVar15 = *(int *)(iVar8 + local_1d8 * 4);
      }
      if (iVar15 == 0) {
        FUN_00856120(&local_1d8);
      }
      else {
        puVar7 = (undefined4 *)FUN_00724af0(local_3c,0x14);
        if (puVar6 + 2 != puVar7) {
          FUN_0040d040();
          uVar5 = puVar7[1];
          uVar2 = puVar7[2];
          uVar3 = puVar7[3];
          puVar6[2] = *puVar7;
          puVar6[3] = uVar5;
          puVar6[4] = uVar2;
          puVar6[5] = uVar3;
          uVar5 = puVar7[5];
          puVar6[6] = puVar7[4];
          puVar6[7] = uVar5;
          puVar7[4] = 0;
          puVar7[5] = 0xf;
          *(undefined1 *)puVar7 = 0;
        }
        if (0xf < local_28) {
          uVar16 = local_28 + 1;
          iVar15 = local_3c[0];
          if (0xfff < uVar16) {
            iVar15 = *(int *)(local_3c[0] + -4);
            uVar16 = local_28 + 0x24;
            if (0x1f < (local_3c[0] - iVar15) - 4U) {
LAB_00854937:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar15,uVar16);
        }
        pcVar14 = "info";
        do {
          pcVar11 = pcVar14;
          pcVar14 = pcVar11 + 1;
        } while (*pcVar14 != '\0');
        for (puVar7 = *(undefined4 **)(local_1f8 + 0x18); puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[0xb]) {
          pcVar14 = (char *)*puVar7;
          if (pcVar14 == (char *)0x0) {
            pcVar13 = (char *)0x0;
            pcVar14 = &DAT_00c71640;
          }
          else {
            pcVar13 = (char *)puVar7[2];
          }
          if (pcVar13 == pcVar11 + -0xb6d1e3) {
            pcVar13 = pcVar13 + (int)pcVar14;
            local_1c8 = puVar7;
            if (pcVar13 <= pcVar14) goto joined_r0x00853421;
            iVar15 = (int)&DAT_00b6d1e4 - (int)pcVar14;
            while (*pcVar14 == pcVar14[iVar15]) {
              pcVar14 = pcVar14 + 1;
              if (pcVar13 <= pcVar14) goto joined_r0x00853421;
            }
          }
        }
        local_1c8 = (undefined4 *)0x0;
        puVar7 = local_1c8;
joined_r0x00853421:
        if (puVar7 != (undefined4 *)0x0) {
          local_98 = 0;
          local_94 = 0xf;
          local_a8[0] = 0;
          local_90 = 0;
          puStack_8c = (undefined4 *)0x0;
          puStack_88 = (undefined4 *)0x0;
          iStack_84 = 0;
          local_80 = (undefined4 *)0x0;
          puStack_7c = (undefined4 *)0x0;
          iStack_78 = 0;
          puStack_74 = (undefined4 *)0x0;
          local_70 = (undefined4 *)0x0;
          iStack_6c = 0;
          puStack_68 = (undefined4 *)0x0;
          puStack_64 = (undefined4 *)0x0;
          local_60 = 0;
          puStack_5c = (undefined4 *)0x0;
          puStack_58 = (undefined4 *)0x0;
          iStack_54 = 0;
          local_50 = (undefined4 *)0x0;
          puStack_4c = (undefined4 *)0x0;
          iStack_48 = 0;
          iStack_44 = 0;
          local_14._0_1_ = 1;
          local_14._1_3_ = 0;
          pcVar14 = "text";
          do {
            local_1c4 = pcVar14;
            pcVar14 = local_1c4 + 1;
          } while (*pcVar14 != '\0');
          local_1c4 = local_1c4 + -0xb6e37b;
          for (puVar7 = (undefined4 *)puVar7[8]; puVar7 != (undefined4 *)0x0;
              puVar7 = (undefined4 *)puVar7[6]) {
            pcVar14 = (char *)*puVar7;
            if (pcVar14 == (char *)0x0) {
              pcVar11 = (char *)0x0;
              pcVar14 = &DAT_00c71640;
            }
            else {
              pcVar11 = (char *)puVar7[2];
            }
            if (pcVar11 == local_1c4) {
              pcVar11 = pcVar11 + (int)pcVar14;
              if (pcVar11 <= pcVar14) goto LAB_008534d2;
              iVar15 = (int)&DAT_00b6e37c - (int)pcVar14;
              while (*pcVar14 == pcVar14[iVar15]) {
                pcVar14 = pcVar14 + 1;
                if (pcVar11 <= pcVar14) goto LAB_008534d2;
              }
            }
          }
          puVar7 = (undefined4 *)0x0;
LAB_008534d2:
          pcVar14 = &DAT_00c71640;
          if ((char *)puVar7[1] != (char *)0x0) {
            pcVar14 = (char *)puVar7[1];
          }
          pcVar11 = pcVar14;
          do {
            cVar1 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != '\0');
          FUN_0040ccd0(pcVar14,(int)pcVar11 - (int)(pcVar14 + 1));
          pcVar14 = "player";
          do {
            pcVar11 = pcVar14;
            pcVar14 = pcVar11 + 1;
          } while (*pcVar14 != '\0');
          local_1d4 = (int *)(pcVar11 + -0xb66eeb);
          local_1c4 = (char *)local_1c8[8];
          pcVar14 = local_1c4;
          if (local_1c4 != (char *)0x0) {
LAB_00853530:
            pcVar11 = *(char **)pcVar14;
            if (pcVar11 == (char *)0x0) {
              piVar10 = (int *)0x0;
              pcVar11 = &DAT_00c71640;
            }
            else {
              piVar10 = *(int **)(pcVar14 + 8);
            }
            if (piVar10 != local_1d4) goto LAB_008535b1;
            pcVar13 = (char *)((int)piVar10 + (int)pcVar11);
            if (pcVar11 < pcVar13) {
              iVar15 = (int)"player" - (int)pcVar11;
              while (*pcVar11 == pcVar11[iVar15]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar13 <= pcVar11) goto LAB_00853560;
              }
              goto LAB_008535b1;
            }
LAB_00853560:
            local_204 = (int *)0x0;
            local_200 = (int *)0x0;
            local_1fc = 0;
            local_14._0_1_ = 2;
            pcVar14 = "player";
            do {
              pcVar11 = pcVar14;
              pcVar14 = pcVar11 + 1;
            } while (*pcVar14 != '\0');
            while( true ) {
              pcVar14 = *(char **)local_1c4;
              if (pcVar14 == (char *)0x0) {
                pcVar13 = (char *)0x0;
                pcVar14 = &DAT_00c71640;
              }
              else {
                pcVar13 = *(char **)(local_1c4 + 8);
              }
              if (pcVar13 == pcVar11 + -0xb66eeb) break;
LAB_008535fa:
              local_1c4 = *(char **)(local_1c4 + 0x18);
              if (local_1c4 == (char *)0x0) {
LAB_00853607:
                local_2c = 0;
                pcVar14 = &DAT_00c71640;
                if (*(char **)(local_1c4 + 4) != (char *)0x0) {
                  pcVar14 = *(char **)(local_1c4 + 4);
                }
                local_28 = 0xf;
                local_3c[0] = 0;
                pcVar11 = pcVar14;
                do {
                  cVar1 = *pcVar11;
                  pcVar11 = pcVar11 + 1;
                } while (cVar1 != '\0');
                FUN_0040ccd0(pcVar14,(int)pcVar11 - (int)(pcVar14 + 1));
                local_14._0_1_ = 3;
                FUN_0067f420(&local_204);
                local_14._0_1_ = 2;
                if (0xf < local_28) {
                  uVar16 = local_28 + 1;
                  iVar15 = local_3c[0];
                  if (0xfff < uVar16) {
                    iVar15 = *(int *)(local_3c[0] + -4);
                    uVar16 = local_28 + 0x24;
                    if (0x1f < (local_3c[0] - iVar15) - 4U) goto LAB_00854937;
                  }
                  FUN_00aef15c(iVar15,uVar16);
                }
                local_1c4 = (char *)0x0;
                local_1d0 = (char *)(((int)local_200 - (int)local_204) / 0x18);
                local_1cc = local_204;
                piVar10 = local_204;
                if (local_1d0 != (char *)0x0) {
                  do {
                    puVar7 = puStack_8c;
                    piVar9 = piVar10;
                    if (0xf < (uint)piVar10[5]) {
                      piVar9 = (int *)*piVar10;
                    }
                    local_1d4 = (int *)atoi((char *)piVar9);
                    if (puVar7 == puStack_88) {
                      FUN_0042c920(puVar7,&local_1d4);
                    }
                    else {
                      *puVar7 = local_1d4;
                      puStack_8c = puVar7 + 1;
                    }
                    local_1c4 = local_1c4 + 1;
                    piVar10 = piVar10 + 6;
                  } while (local_1c4 < local_1d0);
                }
                piVar10 = local_1cc;
                local_14._0_1_ = 1;
                if (local_1cc != (int *)0x0) {
                  piVar9 = local_200;
                  piVar17 = local_1cc;
                  if (local_1cc != local_200) {
                    do {
                      uVar16 = piVar17[5];
                      if (0xf < uVar16) {
                        iVar15 = *piVar17;
                        uVar12 = uVar16 + 1;
                        iVar8 = iVar15;
                        if (0xfff < uVar12) {
                          iVar8 = *(int *)(iVar15 + -4);
                          uVar12 = uVar16 + 0x24;
                          if (0x1f < (iVar15 - iVar8) - 4U) goto LAB_00854937;
                        }
                        FUN_00aef15c(iVar8,uVar12);
                        piVar9 = local_200;
                      }
                      piVar17[4] = 0;
                      piVar17[5] = 0xf;
                      *(char *)piVar17 = '\0';
                      piVar17 = piVar17 + 6;
                    } while (piVar17 != piVar9);
                  }
                  uVar16 = ((local_1fc - (int)piVar10) / 0x18) * 0x18;
                  piVar9 = piVar10;
                  if (0xfff < uVar16) {
                    piVar9 = (int *)piVar10[-1];
                    uVar16 = uVar16 + 0x23;
                    if ((char *)0x1f < (char *)((int)piVar10 + (-4 - (int)piVar9)))
                    goto LAB_00854937;
                  }
                  FUN_00aef15c(piVar9,uVar16);
                  local_204 = (int *)0x0;
                  local_200 = (int *)0x0;
                  local_1fc = 0;
                }
                goto LAB_008537fe;
              }
            }
            pcVar13 = pcVar13 + (int)pcVar14;
            if (pcVar14 < pcVar13) {
              iVar15 = (int)"player" - (int)pcVar14;
              while (*pcVar14 == pcVar14[iVar15]) {
                pcVar14 = pcVar14 + 1;
                if (pcVar13 <= pcVar14) goto LAB_00853607;
              }
              goto LAB_008535fa;
            }
            goto LAB_00853607;
          }
LAB_008537fe:
          pcVar14 = "notplayer";
          do {
            pcVar11 = pcVar14;
            pcVar14 = pcVar11 + 1;
          } while (*pcVar14 != '\0');
          local_1c4 = (char *)local_1c8[8];
          local_1cc = (int *)(pcVar11 + -0xb6e383);
          pcVar14 = local_1c4;
          if (local_1c4 != (char *)0x0) {
LAB_00853826:
            pcVar11 = *(char **)pcVar14;
            if (pcVar11 == (char *)0x0) {
              piVar10 = (int *)0x0;
              pcVar11 = &DAT_00c71640;
            }
            else {
              piVar10 = *(int **)(pcVar14 + 8);
            }
            if (piVar10 != local_1cc) goto LAB_008538a6;
            pcVar13 = (char *)((int)piVar10 + (int)pcVar11);
            if (pcVar11 < pcVar13) {
              iVar15 = (int)"notplayer" - (int)pcVar11;
              while (*pcVar11 == pcVar11[iVar15]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar13 <= pcVar11) goto LAB_0085385c;
              }
              goto LAB_008538a6;
            }
LAB_0085385c:
            local_210 = (int *)0x0;
            local_20c = (int *)0x0;
            local_208 = 0;
            local_14._0_1_ = 4;
            pcVar14 = "notplayer";
            do {
              pcVar11 = pcVar14;
              pcVar14 = pcVar11 + 1;
            } while (*pcVar14 != '\0');
            while( true ) {
              pcVar14 = *(char **)local_1c4;
              if (pcVar14 == (char *)0x0) {
                pcVar13 = (char *)0x0;
                pcVar14 = &DAT_00c71640;
              }
              else {
                pcVar13 = *(char **)(local_1c4 + 8);
              }
              if (pcVar13 == pcVar11 + -0xb6e383) break;
LAB_008538ea:
              local_1c4 = *(char **)(local_1c4 + 0x18);
              if (local_1c4 == (char *)0x0) {
LAB_008538f7:
                local_2c = 0;
                pcVar14 = &DAT_00c71640;
                if (*(char **)(local_1c4 + 4) != (char *)0x0) {
                  pcVar14 = *(char **)(local_1c4 + 4);
                }
                local_28 = 0xf;
                local_3c[0] = 0;
                pcVar11 = pcVar14;
                do {
                  cVar1 = *pcVar11;
                  pcVar11 = pcVar11 + 1;
                } while (cVar1 != '\0');
                FUN_0040ccd0(pcVar14,(int)pcVar11 - (int)(pcVar14 + 1));
                local_14._0_1_ = 5;
                FUN_0067f420(&local_210);
                local_14._0_1_ = 4;
                if (0xf < local_28) {
                  uVar16 = local_28 + 1;
                  iVar15 = local_3c[0];
                  if (0xfff < uVar16) {
                    iVar15 = *(int *)(local_3c[0] + -4);
                    uVar16 = local_28 + 0x24;
                    if (0x1f < (local_3c[0] - iVar15) - 4U) goto LAB_00854937;
                  }
                  FUN_00aef15c(iVar15,uVar16);
                }
                local_1c4 = (char *)0x0;
                local_1d0 = (char *)(((int)local_20c - (int)local_210) / 0x18);
                local_1d4 = local_210;
                piVar10 = local_210;
                if (local_1d0 != (char *)0x0) {
                  do {
                    puVar7 = local_80;
                    piVar9 = piVar10;
                    if (0xf < (uint)piVar10[5]) {
                      piVar9 = (int *)*piVar10;
                    }
                    local_1cc = (int *)atoi((char *)piVar9);
                    if (puVar7 == puStack_7c) {
                      FUN_0042c920(puVar7,&local_1cc);
                    }
                    else {
                      *puVar7 = local_1cc;
                      local_80 = puVar7 + 1;
                    }
                    local_1c4 = local_1c4 + 1;
                    piVar10 = piVar10 + 6;
                  } while (local_1c4 < local_1d0);
                }
                piVar10 = local_1d4;
                local_14._0_1_ = 1;
                if (local_1d4 != (int *)0x0) {
                  piVar9 = local_20c;
                  piVar17 = local_1d4;
                  if (local_1d4 != local_20c) {
                    do {
                      uVar16 = piVar17[5];
                      if (0xf < uVar16) {
                        iVar15 = *piVar17;
                        uVar12 = uVar16 + 1;
                        iVar8 = iVar15;
                        if (0xfff < uVar12) {
                          iVar8 = *(int *)(iVar15 + -4);
                          uVar12 = uVar16 + 0x24;
                          if (0x1f < (iVar15 - iVar8) - 4U) goto LAB_00854937;
                        }
                        FUN_00aef15c(iVar8,uVar12);
                        piVar9 = local_20c;
                      }
                      piVar17[4] = 0;
                      piVar17[5] = 0xf;
                      *(char *)piVar17 = '\0';
                      piVar17 = piVar17 + 6;
                    } while (piVar17 != piVar9);
                  }
                  uVar16 = ((local_208 - (int)piVar10) / 0x18) * 0x18;
                  piVar9 = piVar10;
                  if (0xfff < uVar16) {
                    piVar9 = (int *)piVar10[-1];
                    uVar16 = uVar16 + 0x23;
                    if ((char *)0x1f < (char *)((int)piVar10 + (-4 - (int)piVar9)))
                    goto LAB_00854937;
                  }
                  FUN_00aef15c(piVar9,uVar16);
                  local_210 = (int *)0x0;
                  local_20c = (int *)0x0;
                  local_208 = 0;
                }
                goto LAB_00853aee;
              }
            }
            pcVar13 = pcVar13 + (int)pcVar14;
            if (pcVar14 < pcVar13) {
              iVar15 = (int)"notplayer" - (int)pcVar14;
              while (*pcVar14 == pcVar14[iVar15]) {
                pcVar14 = pcVar14 + 1;
                if (pcVar13 <= pcVar14) goto LAB_008538f7;
              }
              goto LAB_008538ea;
            }
            goto LAB_008538f7;
          }
LAB_00853aee:
          pcVar14 = "collectible";
          do {
            pcVar11 = pcVar14;
            pcVar14 = pcVar11 + 1;
          } while (*pcVar14 != '\0');
          local_1c4 = (char *)local_1c8[8];
          local_1cc = (int *)(pcVar11 + -0xb6e397);
          pcVar14 = local_1c4;
          if (local_1c4 != (char *)0x0) {
LAB_00853b16:
            pcVar11 = *(char **)pcVar14;
            if (pcVar11 == (char *)0x0) {
              piVar10 = (int *)0x0;
              pcVar11 = &DAT_00c71640;
            }
            else {
              piVar10 = *(int **)(pcVar14 + 8);
            }
            if (piVar10 != local_1cc) goto LAB_00853b96;
            pcVar13 = (char *)((int)piVar10 + (int)pcVar11);
            if (pcVar11 < pcVar13) {
              iVar15 = (int)"collectible" - (int)pcVar11;
              while (*pcVar11 == pcVar11[iVar15]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar13 <= pcVar11) goto LAB_00853b4c;
              }
              goto LAB_00853b96;
            }
LAB_00853b4c:
            local_21c = (int *)0x0;
            local_218 = (int *)0x0;
            local_214 = 0;
            local_14._0_1_ = 6;
            pcVar14 = "collectible";
            do {
              pcVar11 = pcVar14;
              pcVar14 = pcVar11 + 1;
            } while (*pcVar14 != '\0');
            while( true ) {
              pcVar14 = *(char **)local_1c4;
              if (pcVar14 == (char *)0x0) {
                pcVar13 = (char *)0x0;
                pcVar14 = &DAT_00c71640;
              }
              else {
                pcVar13 = *(char **)(local_1c4 + 8);
              }
              if (pcVar13 == pcVar11 + -0xb6e397) break;
LAB_00853bda:
              local_1c4 = *(char **)(local_1c4 + 0x18);
              if (local_1c4 == (char *)0x0) {
LAB_00853be7:
                local_2c = 0;
                pcVar14 = &DAT_00c71640;
                if (*(char **)(local_1c4 + 4) != (char *)0x0) {
                  pcVar14 = *(char **)(local_1c4 + 4);
                }
                local_28 = 0xf;
                local_3c[0] = 0;
                pcVar11 = pcVar14;
                do {
                  cVar1 = *pcVar11;
                  pcVar11 = pcVar11 + 1;
                } while (cVar1 != '\0');
                FUN_0040ccd0(pcVar14,(int)pcVar11 - (int)(pcVar14 + 1));
                local_14._0_1_ = 7;
                FUN_0067f420(&local_21c);
                local_14._0_1_ = 6;
                if (0xf < local_28) {
                  uVar16 = local_28 + 1;
                  iVar15 = local_3c[0];
                  if (0xfff < uVar16) {
                    iVar15 = *(int *)(local_3c[0] + -4);
                    uVar16 = local_28 + 0x24;
                    if (0x1f < (local_3c[0] - iVar15) - 4U) goto LAB_00854937;
                  }
                  FUN_00aef15c(iVar15,uVar16);
                }
                local_1c4 = (char *)0x0;
                local_1d0 = (char *)(((int)local_218 - (int)local_21c) / 0x18);
                local_1d4 = local_21c;
                piVar10 = local_21c;
                if (local_1d0 != (char *)0x0) {
                  do {
                    puVar7 = puStack_74;
                    piVar9 = piVar10;
                    if (0xf < (uint)piVar10[5]) {
                      piVar9 = (int *)*piVar10;
                    }
                    local_1cc = (int *)atoi((char *)piVar9);
                    if (puVar7 == local_70) {
                      FUN_0042c920(puVar7,&local_1cc);
                    }
                    else {
                      *puVar7 = local_1cc;
                      puStack_74 = puVar7 + 1;
                    }
                    local_1c4 = local_1c4 + 1;
                    piVar10 = piVar10 + 6;
                  } while (local_1c4 < local_1d0);
                }
                piVar10 = local_1d4;
                local_14._0_1_ = 1;
                if (local_1d4 != (int *)0x0) {
                  piVar9 = local_218;
                  piVar17 = local_1d4;
                  if (local_1d4 != local_218) {
                    do {
                      uVar16 = piVar17[5];
                      if (0xf < uVar16) {
                        iVar15 = *piVar17;
                        uVar12 = uVar16 + 1;
                        iVar8 = iVar15;
                        if (0xfff < uVar12) {
                          iVar8 = *(int *)(iVar15 + -4);
                          uVar12 = uVar16 + 0x24;
                          if (0x1f < (iVar15 - iVar8) - 4U) goto LAB_00854937;
                        }
                        FUN_00aef15c(iVar8,uVar12);
                        piVar9 = local_218;
                      }
                      piVar17[4] = 0;
                      piVar17[5] = 0xf;
                      *(char *)piVar17 = '\0';
                      piVar17 = piVar17 + 6;
                    } while (piVar17 != piVar9);
                  }
                  uVar16 = ((local_214 - (int)piVar10) / 0x18) * 0x18;
                  piVar9 = piVar10;
                  if (0xfff < uVar16) {
                    piVar9 = (int *)piVar10[-1];
                    uVar16 = uVar16 + 0x23;
                    if ((char *)0x1f < (char *)((int)piVar10 + (-4 - (int)piVar9)))
                    goto LAB_00854937;
                  }
                  FUN_00aef15c(piVar9,uVar16);
                  local_21c = (int *)0x0;
                  local_218 = (int *)0x0;
                  local_214 = 0;
                }
                goto LAB_00853dde;
              }
            }
            pcVar13 = pcVar14 + (int)pcVar13;
            if (pcVar14 < pcVar13) {
              iVar15 = (int)"collectible" - (int)pcVar14;
              while (*pcVar14 == pcVar14[iVar15]) {
                pcVar14 = pcVar14 + 1;
                if (pcVar13 <= pcVar14) goto LAB_00853be7;
              }
              goto LAB_00853bda;
            }
            goto LAB_00853be7;
          }
LAB_00853dde:
          pcVar14 = "notcollectible";
          do {
            pcVar11 = pcVar14;
            pcVar14 = pcVar11 + 1;
          } while (*pcVar14 != '\0');
          local_1c4 = (char *)local_1c8[8];
          local_1cc = (int *)(pcVar11 + -0xb6e35f);
          pcVar14 = local_1c4;
          if (local_1c4 != (char *)0x0) {
LAB_00853e06:
            pcVar11 = *(char **)pcVar14;
            if (pcVar11 == (char *)0x0) {
              piVar10 = (int *)0x0;
              pcVar11 = &DAT_00c71640;
            }
            else {
              piVar10 = *(int **)(pcVar14 + 8);
            }
            if (piVar10 != local_1cc) goto LAB_00853e86;
            pcVar13 = (char *)((int)piVar10 + (int)pcVar11);
            if (pcVar11 < pcVar13) {
              iVar15 = (int)"notcollectible" - (int)pcVar11;
              while (*pcVar11 == pcVar11[iVar15]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar13 <= pcVar11) goto LAB_00853e3c;
              }
              goto LAB_00853e86;
            }
LAB_00853e3c:
            local_228 = (int *)0x0;
            local_224 = (int *)0x0;
            local_220 = 0;
            local_14._0_1_ = 8;
            pcVar14 = "notcollectible";
            do {
              pcVar11 = pcVar14;
              pcVar14 = pcVar11 + 1;
            } while (*pcVar14 != '\0');
            while( true ) {
              pcVar14 = *(char **)local_1c4;
              if (pcVar14 == (char *)0x0) {
                pcVar13 = (char *)0x0;
                pcVar14 = &DAT_00c71640;
              }
              else {
                pcVar13 = *(char **)(local_1c4 + 8);
              }
              if (pcVar13 == pcVar11 + -0xb6e35f) break;
LAB_00853eca:
              local_1c4 = *(char **)(local_1c4 + 0x18);
              if (local_1c4 == (char *)0x0) {
LAB_00853ed7:
                local_2c = 0;
                pcVar14 = &DAT_00c71640;
                if (*(char **)(local_1c4 + 4) != (char *)0x0) {
                  pcVar14 = *(char **)(local_1c4 + 4);
                }
                local_28 = 0xf;
                local_3c[0] = 0;
                pcVar11 = pcVar14;
                do {
                  cVar1 = *pcVar11;
                  pcVar11 = pcVar11 + 1;
                } while (cVar1 != '\0');
                FUN_0040ccd0(pcVar14,(int)pcVar11 - (int)(pcVar14 + 1));
                local_14._0_1_ = 9;
                FUN_0067f420(&local_228);
                local_14._0_1_ = 8;
                if (0xf < local_28) {
                  uVar16 = local_28 + 1;
                  iVar15 = local_3c[0];
                  if (0xfff < uVar16) {
                    iVar15 = *(int *)(local_3c[0] + -4);
                    uVar16 = local_28 + 0x24;
                    if (0x1f < (local_3c[0] - iVar15) - 4U) goto LAB_00854937;
                  }
                  FUN_00aef15c(iVar15,uVar16);
                }
                local_1c4 = (char *)0x0;
                local_1d0 = (char *)(((int)local_224 - (int)local_228) / 0x18);
                local_1d4 = local_228;
                piVar10 = local_228;
                if (local_1d0 != (char *)0x0) {
                  do {
                    puVar7 = puStack_68;
                    piVar9 = piVar10;
                    if (0xf < (uint)piVar10[5]) {
                      piVar9 = (int *)*piVar10;
                    }
                    local_1cc = (int *)atoi((char *)piVar9);
                    if (puVar7 == puStack_64) {
                      FUN_0042c920(puVar7,&local_1cc);
                    }
                    else {
                      *puVar7 = local_1cc;
                      puStack_68 = puVar7 + 1;
                    }
                    local_1c4 = local_1c4 + 1;
                    piVar10 = piVar10 + 6;
                  } while (local_1c4 < local_1d0);
                }
                piVar10 = local_1d4;
                local_14._0_1_ = 1;
                if (local_1d4 != (int *)0x0) {
                  piVar9 = local_224;
                  piVar17 = local_1d4;
                  if (local_1d4 != local_224) {
                    do {
                      uVar16 = piVar17[5];
                      if (0xf < uVar16) {
                        iVar15 = *piVar17;
                        uVar12 = uVar16 + 1;
                        iVar8 = iVar15;
                        if (0xfff < uVar12) {
                          iVar8 = *(int *)(iVar15 + -4);
                          uVar12 = uVar16 + 0x24;
                          if (0x1f < (iVar15 - iVar8) - 4U) goto LAB_00854937;
                        }
                        FUN_00aef15c(iVar8,uVar12);
                        piVar9 = local_224;
                      }
                      piVar17[4] = 0;
                      piVar17[5] = 0xf;
                      *(char *)piVar17 = '\0';
                      piVar17 = piVar17 + 6;
                    } while (piVar17 != piVar9);
                  }
                  uVar16 = ((local_220 - (int)piVar10) / 0x18) * 0x18;
                  piVar9 = piVar10;
                  if (0xfff < uVar16) {
                    piVar9 = (int *)piVar10[-1];
                    uVar16 = uVar16 + 0x23;
                    if ((char *)0x1f < (char *)((int)piVar10 + (-4 - (int)piVar9)))
                    goto LAB_00854937;
                  }
                  FUN_00aef15c(piVar9,uVar16);
                  local_228 = (int *)0x0;
                  local_224 = (int *)0x0;
                  local_220 = 0;
                }
                goto LAB_008540d1;
              }
            }
            pcVar13 = pcVar13 + (int)pcVar14;
            if (pcVar14 < pcVar13) {
              iVar15 = (int)"notcollectible" - (int)pcVar14;
              while (*pcVar14 == pcVar14[iVar15]) {
                pcVar14 = pcVar14 + 1;
                if (pcVar13 <= pcVar14) goto LAB_00853ed7;
              }
              goto LAB_00853eca;
            }
            goto LAB_00853ed7;
          }
LAB_008540d1:
          pcVar14 = "trinket";
          do {
            pcVar11 = pcVar14;
            pcVar14 = pcVar11 + 1;
          } while (*pcVar14 != '\0');
          local_1c4 = (char *)local_1c8[8];
          local_1cc = (int *)(pcVar11 + -0xb66fcf);
          pcVar14 = local_1c4;
          if (local_1c4 != (char *)0x0) {
LAB_00854100:
            pcVar11 = *(char **)pcVar14;
            if (pcVar11 == (char *)0x0) {
              piVar10 = (int *)0x0;
              pcVar11 = &DAT_00c71640;
            }
            else {
              piVar10 = *(int **)(pcVar14 + 8);
            }
            if (piVar10 != local_1cc) goto LAB_00854183;
            pcVar13 = (char *)((int)piVar10 + (int)pcVar11);
            if (pcVar11 < pcVar13) {
              iVar15 = (int)"trinket" - (int)pcVar11;
              while (*pcVar11 == pcVar11[iVar15]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar13 <= pcVar11) goto LAB_00854134;
              }
              goto LAB_00854183;
            }
LAB_00854134:
            local_1e8 = (char *)0x0;
            local_1e4 = (char *)0x0;
            local_1e0 = 0;
            local_14._0_1_ = 10;
            pcVar14 = "trinket";
            do {
              pcVar11 = pcVar14;
              pcVar14 = pcVar11 + 1;
            } while (*pcVar14 != '\0');
            while( true ) {
              pcVar14 = *(char **)local_1c4;
              if (pcVar14 == (char *)0x0) {
                pcVar13 = (char *)0x0;
                pcVar14 = &DAT_00c71640;
              }
              else {
                pcVar13 = *(char **)(local_1c4 + 8);
              }
              if (pcVar13 == pcVar11 + -0xb66fcf) break;
LAB_008541ca:
              local_1c4 = *(char **)(local_1c4 + 0x18);
              if (local_1c4 == (char *)0x0) {
LAB_008541d7:
                local_2c = 0;
                pcVar14 = &DAT_00c71640;
                if (*(char **)(local_1c4 + 4) != (char *)0x0) {
                  pcVar14 = *(char **)(local_1c4 + 4);
                }
                local_28 = 0xf;
                local_3c[0] = 0;
                pcVar11 = pcVar14;
                do {
                  cVar1 = *pcVar11;
                  pcVar11 = pcVar11 + 1;
                } while (cVar1 != '\0');
                FUN_0040ccd0(pcVar14,(int)pcVar11 - (int)(pcVar14 + 1));
                local_14._0_1_ = 0xb;
                FUN_0067f420(&local_1e8);
                local_14._0_1_ = 10;
                if (0xf < local_28) {
                  uVar16 = local_28 + 1;
                  iVar15 = local_3c[0];
                  if (0xfff < uVar16) {
                    iVar15 = *(int *)(local_3c[0] + -4);
                    uVar16 = local_28 + 0x24;
                    if (0x1f < (local_3c[0] - iVar15) - 4U) goto LAB_00854937;
                  }
                  FUN_00aef15c(iVar15,uVar16);
                }
                local_1c4 = (char *)0x0;
                local_1d0 = (char *)(((int)local_1e4 - (int)local_1e8) / 0x18);
                pcVar14 = local_1e8;
                if (local_1d0 != (char *)0x0) {
                  do {
                    puVar7 = puStack_5c;
                    pcVar11 = pcVar14;
                    if (0xf < *(uint *)(pcVar14 + 0x14)) {
                      pcVar11 = *(char **)pcVar14;
                    }
                    local_1cc = (int *)atoi(pcVar11);
                    if (puVar7 == puStack_58) {
                      FUN_0042c920(puVar7,&local_1cc);
                    }
                    else {
                      *puVar7 = local_1cc;
                      puStack_5c = puVar7 + 1;
                    }
                    local_1c4 = local_1c4 + 1;
                    pcVar14 = pcVar14 + 0x18;
                  } while (local_1c4 < local_1d0);
                }
                pcVar11 = local_1e4;
                local_14._0_1_ = 1;
                pcVar14 = local_1e8;
                if (local_1e8 != (char *)0x0) {
                  for (; pcVar14 != pcVar11; pcVar14 = pcVar14 + 0x18) {
                    FUN_0040d040();
                  }
                  deallocate(local_1e8,(local_1e0 - (int)local_1e8) / 0x18);
                  local_1e8 = (char *)0x0;
                  local_1e4 = (char *)0x0;
                  local_1e0 = 0;
                }
                goto LAB_00854369;
              }
            }
            pcVar13 = pcVar14 + (int)pcVar13;
            if (pcVar14 < pcVar13) {
              iVar15 = (int)"trinket" - (int)pcVar14;
              while (*pcVar14 == pcVar14[iVar15]) {
                pcVar14 = pcVar14 + 1;
                if (pcVar13 <= pcVar14) goto LAB_008541d7;
              }
              goto LAB_008541ca;
            }
            goto LAB_008541d7;
          }
LAB_00854369:
          pcVar14 = "nottrinket";
          do {
            pcVar11 = pcVar14;
            pcVar14 = pcVar11 + 1;
          } while (*pcVar14 != '\0');
          local_1c4 = (char *)local_1c8[8];
          local_1cc = (int *)(pcVar11 + -0xb6e36f);
          pcVar14 = local_1c4;
          if (local_1c4 != (char *)0x0) {
LAB_00854393:
            pcVar11 = *(char **)pcVar14;
            if (pcVar11 == (char *)0x0) {
              piVar10 = (int *)0x0;
              pcVar11 = &DAT_00c71640;
            }
            else {
              piVar10 = *(int **)(pcVar14 + 8);
            }
            if (piVar10 != local_1cc) goto LAB_00854416;
            pcVar13 = (char *)((int)piVar10 + (int)pcVar11);
            if (pcVar11 < pcVar13) {
              iVar15 = (int)"nottrinket" - (int)pcVar11;
              while (*pcVar11 == pcVar11[iVar15]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar13 <= pcVar11) goto LAB_008543cc;
              }
              goto LAB_00854416;
            }
LAB_008543cc:
            local_1f4 = (char *)0x0;
            local_1f0 = (char *)0x0;
            local_1ec = 0;
            local_14._0_1_ = 0xc;
            pcVar14 = "nottrinket";
            do {
              pcVar11 = pcVar14;
              pcVar14 = pcVar11 + 1;
            } while (*pcVar14 != '\0');
            while( true ) {
              pcVar14 = *(char **)local_1c4;
              if (pcVar14 == (char *)0x0) {
                pcVar13 = (char *)0x0;
                pcVar14 = &DAT_00c71640;
              }
              else {
                pcVar13 = *(char **)(local_1c4 + 8);
              }
              if (pcVar13 == pcVar11 + -0xb6e36f) break;
LAB_0085445a:
              local_1c4 = *(char **)(local_1c4 + 0x18);
              if (local_1c4 == (char *)0x0) {
LAB_00854467:
                local_2c = 0;
                pcVar14 = &DAT_00c71640;
                if (*(char **)(local_1c4 + 4) != (char *)0x0) {
                  pcVar14 = *(char **)(local_1c4 + 4);
                }
                local_28 = 0xf;
                local_3c[0] = 0;
                pcVar11 = pcVar14;
                do {
                  cVar1 = *pcVar11;
                  pcVar11 = pcVar11 + 1;
                } while (cVar1 != '\0');
                FUN_0040ccd0(pcVar14,(int)pcVar11 - (int)(pcVar14 + 1));
                local_14._0_1_ = 0xd;
                FUN_0067f420(&local_1f4);
                local_14._0_1_ = 0xc;
                if (0xf < local_28) {
                  uVar16 = local_28 + 1;
                  iVar15 = local_3c[0];
                  if (0xfff < uVar16) {
                    iVar15 = *(int *)(local_3c[0] + -4);
                    uVar16 = local_28 + 0x24;
                    if (0x1f < (local_3c[0] - iVar15) - 4U) goto LAB_00854937;
                  }
                  FUN_00aef15c(iVar15,uVar16);
                }
                local_1c4 = (char *)0x0;
                local_1d0 = (char *)(((int)local_1f0 - (int)local_1f4) / 0x18);
                pcVar14 = local_1f4;
                if (local_1d0 != (char *)0x0) {
                  do {
                    puVar7 = local_50;
                    pcVar11 = pcVar14;
                    if (0xf < *(uint *)(pcVar14 + 0x14)) {
                      pcVar11 = *(char **)pcVar14;
                    }
                    local_1cc = (int *)atoi(pcVar11);
                    if (puVar7 == puStack_4c) {
                      FUN_0042c920(puVar7,&local_1cc);
                    }
                    else {
                      *puVar7 = local_1cc;
                      local_50 = puVar7 + 1;
                    }
                    local_1c4 = local_1c4 + 1;
                    pcVar14 = pcVar14 + 0x18;
                  } while (local_1c4 < local_1d0);
                }
                pcVar11 = local_1f0;
                local_14._0_1_ = 1;
                pcVar14 = local_1f4;
                if (local_1f4 != (char *)0x0) {
                  for (; pcVar14 != pcVar11; pcVar14 = pcVar14 + 0x18) {
                    FUN_0040d040();
                  }
                  deallocate(local_1f4,(local_1ec - (int)local_1f4) / 0x18);
                  local_1f4 = (char *)0x0;
                  local_1f0 = (char *)0x0;
                  local_1ec = 0;
                }
                goto LAB_008545f9;
              }
            }
            pcVar13 = pcVar13 + (int)pcVar14;
            if (pcVar14 < pcVar13) {
              iVar15 = (int)"nottrinket" - (int)pcVar14;
              while (*pcVar14 == pcVar14[iVar15]) {
                pcVar14 = pcVar14 + 1;
                if (pcVar13 <= pcVar14) goto LAB_00854467;
              }
              goto LAB_0085445a;
            }
            goto LAB_00854467;
          }
LAB_008545f9:
          pcVar14 = "achievement";
          do {
            pcVar11 = pcVar14;
            pcVar14 = pcVar11 + 1;
          } while (*pcVar14 != '\0');
          local_1c4 = (char *)local_1c8[8];
          local_1cc = (int *)(pcVar11 + -0xb66fab);
          puVar7 = (undefined4 *)local_1c4;
          if (local_1c4 != (char *)0x0) {
LAB_00854623:
            pcVar14 = (char *)*puVar7;
            if (pcVar14 == (char *)0x0) {
              piVar10 = (int *)0x0;
              pcVar14 = &DAT_00c71640;
            }
            else {
              piVar10 = (int *)puVar7[2];
            }
            if (piVar10 != local_1cc) goto LAB_00854681;
            pcVar11 = pcVar14 + (int)piVar10;
            if (pcVar14 < pcVar11) {
              iVar15 = (int)"achievement" - (int)pcVar14;
              while (*pcVar14 == pcVar14[iVar15]) {
                pcVar14 = pcVar14 + 1;
                if (pcVar11 <= pcVar14) goto LAB_00854653;
              }
              goto LAB_00854681;
            }
LAB_00854653:
            pcVar14 = "achievement";
            do {
              pcVar11 = pcVar14;
              pcVar14 = pcVar11 + 1;
            } while (*pcVar14 != '\0');
            while( true ) {
              pcVar14 = *(char **)local_1c4;
              if (pcVar14 == (char *)0x0) {
                pcVar13 = (char *)0x0;
                pcVar14 = &DAT_00c71640;
              }
              else {
                pcVar13 = *(char **)((int)local_1c4 + 8);
              }
              if (pcVar13 == pcVar11 + -0xb66fab) break;
LAB_008546c0:
              local_1c4 = *(char **)((int)local_1c4 + 0x18);
              if (local_1c4 == (char *)0x0) {
LAB_008546cd:
                pcVar14 = &DAT_00c71640;
                if (*(char **)((int)local_1c4 + 4) != (char *)0x0) {
                  pcVar14 = *(char **)((int)local_1c4 + 4);
                }
                iStack_48 = atoi(pcVar14);
                goto LAB_008546ed;
              }
            }
            pcVar13 = pcVar14 + (int)pcVar13;
            if (pcVar14 < pcVar13) {
              iVar15 = (int)"achievement" - (int)pcVar14;
              while (*pcVar14 == pcVar14[iVar15]) {
                pcVar14 = pcVar14 + 1;
                if (pcVar13 <= pcVar14) goto LAB_008546cd;
              }
              goto LAB_008546c0;
            }
            goto LAB_008546cd;
          }
LAB_008546ed:
          pcVar14 = "tag";
          do {
            pcVar11 = pcVar14;
            pcVar14 = pcVar11 + 1;
          } while (*pcVar14 != '\0');
          local_1c4 = (char *)local_1c8[8];
          local_1cc = (int *)(pcVar11 + -0xb6e3b3);
          pcVar14 = local_1c4;
          if (local_1c4 != (char *)0x0) {
LAB_00854715:
            pcVar11 = *(char **)pcVar14;
            if (pcVar11 == (char *)0x0) {
              piVar10 = (int *)0x0;
              pcVar11 = &DAT_00c71640;
            }
            else {
              piVar10 = *(int **)(pcVar14 + 8);
            }
            if (piVar10 != local_1cc) goto LAB_00854774;
            pcVar13 = pcVar11 + (int)piVar10;
            if (pcVar11 < pcVar13) {
              iVar15 = (int)&DAT_00b6e3b4 - (int)pcVar11;
              while (*pcVar11 == pcVar11[iVar15]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar13 <= pcVar11) goto LAB_0085474c;
              }
              goto LAB_00854774;
            }
LAB_0085474c:
            pcVar14 = "tag";
            do {
              pcVar11 = pcVar14;
              pcVar14 = pcVar11 + 1;
            } while (*pcVar14 != '\0');
            while( true ) {
              pcVar14 = *(char **)local_1c4;
              if (pcVar14 == (char *)0x0) {
                pcVar13 = (char *)0x0;
                pcVar14 = &DAT_00c71640;
              }
              else {
                pcVar13 = *(char **)(local_1c4 + 8);
              }
              if (pcVar13 == pcVar11 + -0xb6e3b3) break;
LAB_008547ba:
              local_1c4 = *(char **)(local_1c4 + 0x18);
              if (local_1c4 == (char *)0x0) {
LAB_008547c7:
                pcVar14 = &DAT_00c71640;
                if (*(char **)(local_1c4 + 4) != (char *)0x0) {
                  pcVar14 = *(char **)(local_1c4 + 4);
                }
                iStack_44 = atoi(pcVar14);
                goto LAB_008547e1;
              }
            }
            pcVar13 = pcVar13 + (int)pcVar14;
            if (pcVar14 < pcVar13) {
              iVar15 = (int)&DAT_00b6e3b4 - (int)pcVar14;
              while (*pcVar14 == pcVar14[iVar15]) {
                pcVar14 = pcVar14 + 1;
                if (pcVar13 <= pcVar14) goto LAB_008547c7;
              }
              goto LAB_008547ba;
            }
            goto LAB_008547c7;
          }
LAB_008547e1:
          if (puVar6[0xc] == puVar6[0xd]) {
            FUN_00856650(puVar6[0xc],local_a8);
          }
          else {
            FUN_008568a0(local_a8);
            puVar6[0xc] = puVar6[0xc] + 0x68;
          }
          puVar7 = (undefined4 *)local_1c8[0xb];
          local_14._0_1_ = 0xff;
          local_14._1_3_ = 0xffffff;
          local_1c8 = puVar7;
          if (iStack_54 != 0) {
            deallocate(iStack_54,(int)puStack_4c - iStack_54 >> 2);
          }
          if (local_60 != 0) {
            deallocate(local_60,(int)puStack_58 - local_60 >> 2);
          }
          if (iStack_6c != 0) {
            deallocate(iStack_6c,(int)puStack_64 - iStack_6c >> 2);
          }
          if (iStack_78 != 0) {
            deallocate(iStack_78,(int)local_70 - iStack_78 >> 2);
          }
          if (iStack_84 != 0) {
            deallocate(iStack_84,(int)puStack_7c - iStack_84 >> 2);
          }
          if (local_90 != 0) {
            deallocate(local_90,(int)puStack_88 - local_90 >> 2);
          }
          if (0xf < local_94) {
            uVar16 = local_94 + 1;
            iVar15 = local_a8[0];
            if (0xfff < uVar16) {
              iVar15 = *(int *)(local_a8[0] + -4);
              uVar16 = local_94 + 0x24;
              if (0x1f < (local_a8[0] - iVar15) - 4U) goto LAB_00854937;
            }
            FUN_00aef15c(iVar15,uVar16);
          }
          goto joined_r0x00853421;
        }
      }
      local_1f8 = *(int *)(local_1f8 + 0x2c);
    } while (local_1f8 != 0);
  }
  ExceptionList = local_1c;
  return;
LAB_008535b1:
  pcVar14 = *(char **)(pcVar14 + 0x18);
  if (pcVar14 == (char *)0x0) goto LAB_008537fe;
  goto LAB_00853530;
LAB_008538a6:
  pcVar14 = *(char **)(pcVar14 + 0x18);
  if (pcVar14 == (char *)0x0) goto LAB_00853aee;
  goto LAB_00853826;
LAB_00853b96:
  pcVar14 = *(char **)(pcVar14 + 0x18);
  if (pcVar14 == (char *)0x0) goto LAB_00853dde;
  goto LAB_00853b16;
LAB_00853e86:
  pcVar14 = *(char **)(pcVar14 + 0x18);
  if (pcVar14 == (char *)0x0) goto LAB_008540d1;
  goto LAB_00853e06;
LAB_00854183:
  pcVar14 = *(char **)(pcVar14 + 0x18);
  if (pcVar14 == (char *)0x0) goto LAB_00854369;
  goto LAB_00854100;
LAB_00854416:
  pcVar14 = *(char **)(pcVar14 + 0x18);
  if (pcVar14 == (char *)0x0) goto LAB_008545f9;
  goto LAB_00854393;
LAB_00854681:
  puVar7 = (undefined4 *)puVar7[6];
  if (puVar7 == (undefined4 *)0x0) goto LAB_008546ed;
  goto LAB_00854623;
LAB_00854774:
  pcVar14 = *(char **)(pcVar14 + 0x18);
  if (pcVar14 == (char *)0x0) goto LAB_008547e1;
  goto LAB_00854715;
}

