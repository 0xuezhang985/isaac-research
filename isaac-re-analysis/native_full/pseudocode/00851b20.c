/* Static decompiler output; not original source. Address 0x00851b20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00851b20(undefined4 param_1,int param_2)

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
  uint local_1c0;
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
  local_1dc = FUN_00413c70("trinket",in_stack_fffffdc4,in_stack_fffffdc8);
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
        if (pcVar10 <= pcVar13) goto LAB_00851bce;
        iVar11 = (int)&DAT_00b1bff0 - (int)pcVar13;
        while (*pcVar13 == pcVar13[iVar11]) {
          pcVar13 = pcVar13 + 1;
          if (pcVar10 <= pcVar13) goto LAB_00851bce;
        }
      }
    }
    puVar14 = (undefined4 *)0x0;
LAB_00851bce:
    pcVar13 = &DAT_00c71640;
    if ((char *)puVar14[1] != (char *)0x0) {
      pcVar13 = (char *)puVar14[1];
    }
    piVar4 = (int *)atoi(pcVar13);
    local_1b0[0] = piVar4;
    if (param_2 == 0) {
LAB_00851c2a:
      local_1c0 = (uint)piVar4 & 0xffff7fff;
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
      *local_214 = 1;
      local_214[1] = local_1c0;
      iVar11 = *(int *)(iVar7 + 0x2a410);
      if (((int)(local_1c0 & 0x7fff) < *(int *)(iVar7 + 0x2a414) - iVar11 >> 2) &&
         (iVar11 = *(int *)(iVar11 + (local_1c0 & 0x7fff) * 4), iVar11 != 0)) {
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
            if (pcVar10 <= pcVar13) goto joined_r0x00851d75;
            iVar11 = (int)&DAT_00b6d1e4 - (int)pcVar13;
            while (*pcVar13 == pcVar13[iVar11]) {
              pcVar13 = pcVar13 + 1;
              if (pcVar10 <= pcVar13) goto joined_r0x00851d75;
            }
          }
        }
        local_1b4 = (undefined4 *)0x0;
joined_r0x00851d75:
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
              if (pcVar10 <= pcVar13) goto LAB_00851e17;
              iVar11 = (int)&DAT_00b6e37c - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_00851e17;
              }
            }
          }
          puVar14 = (undefined4 *)0x0;
LAB_00851e17:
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
LAB_00851e73:
            pcVar13 = (char *)*piVar4;
            if (pcVar13 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar13 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)piVar4[2];
            }
            if (pcVar10 != pcVar8 + -0xb66eeb) break;
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"player" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_00851ea3;
              }
              break;
            }
LAB_00851ea3:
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
LAB_00851f30:
              local_1b0[0] = (int *)local_1b0[0][6];
              if (local_1b0[0] == (int *)0x0) {
LAB_00851f3d:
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
                    if (0x1f < (local_2c - iVar11) - 4U) goto LAB_00853172;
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
                        if (0x1f < (iVar11 - iVar7) - 4U) goto LAB_00853172;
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
                    goto LAB_00853172;
                  }
                  FUN_00aef15c(piVar4,uVar12);
                  local_1e8 = (int *)0x0;
                  local_1e4 = (int *)0x0;
                  local_1e0 = 0;
                }
                goto LAB_0085211c;
              }
            }
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"player" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_00851f3d;
              }
              goto LAB_00851f30;
            }
            goto LAB_00851f3d;
          }
LAB_0085211c:
          pcVar13 = "notplayer";
          do {
            pcVar8 = pcVar13;
            pcVar13 = pcVar8 + 1;
          } while (*pcVar13 != '\0');
          local_1b0[0] = (int *)local_1b4[8];
          piVar4 = local_1b0[0];
          if (local_1b0[0] != (int *)0x0) {
LAB_00852140:
            pcVar13 = (char *)*piVar4;
            if (pcVar13 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar13 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)piVar4[2];
            }
            if (pcVar10 != pcVar8 + -0xb6e383) goto LAB_008521bb;
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"notplayer" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_00852170;
              }
              goto LAB_008521bb;
            }
LAB_00852170:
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
LAB_008521fe:
              local_1b0[0] = (int *)local_1b0[0][6];
              if (local_1b0[0] == (int *)0x0) {
LAB_0085220b:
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
                    if (0x1f < (local_2c - iVar11) - 4U) goto LAB_00853172;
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
                        if (0x1f < (iVar11 - iVar7) - 4U) goto LAB_00853172;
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
                    goto LAB_00853172;
                  }
                  FUN_00aef15c(piVar4,uVar12);
                  local_1f4 = (int *)0x0;
                  local_1f0 = (int *)0x0;
                  local_1ec = 0;
                }
                goto LAB_008523ec;
              }
            }
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"notplayer" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_0085220b;
              }
              goto LAB_008521fe;
            }
            goto LAB_0085220b;
          }
LAB_008523ec:
          pcVar13 = "collectible";
          do {
            pcVar8 = pcVar13;
            pcVar13 = pcVar8 + 1;
          } while (*pcVar13 != '\0');
          local_1b0[0] = (int *)local_1b4[8];
          piVar4 = local_1b0[0];
          if (local_1b0[0] != (int *)0x0) {
LAB_00852410:
            pcVar13 = (char *)*piVar4;
            if (pcVar13 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar13 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)piVar4[2];
            }
            if (pcVar10 != pcVar8 + -0xb6e397) goto LAB_0085248b;
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"collectible" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_00852440;
              }
              goto LAB_0085248b;
            }
LAB_00852440:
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
LAB_008524ce:
              local_1b0[0] = (int *)local_1b0[0][6];
              if (local_1b0[0] == (int *)0x0) {
LAB_008524db:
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
                    if (0x1f < (local_2c - iVar11) - 4U) goto LAB_00853172;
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
                        if (0x1f < (iVar11 - iVar7) - 4U) goto LAB_00853172;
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
                    goto LAB_00853172;
                  }
                  FUN_00aef15c(piVar4,uVar12);
                  local_200 = (int *)0x0;
                  local_1fc = (int *)0x0;
                  local_1f8 = 0;
                }
                goto LAB_008526bc;
              }
            }
            pcVar10 = pcVar13 + (int)pcVar10;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"collectible" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_008524db;
              }
              goto LAB_008524ce;
            }
            goto LAB_008524db;
          }
LAB_008526bc:
          pcVar13 = "notcollectible";
          do {
            pcVar8 = pcVar13;
            pcVar13 = pcVar8 + 1;
          } while (*pcVar13 != '\0');
          local_1b0[0] = (int *)local_1b4[8];
          piVar4 = local_1b0[0];
          if (local_1b0[0] != (int *)0x0) {
LAB_008526e0:
            pcVar13 = (char *)*piVar4;
            if (pcVar13 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar13 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)piVar4[2];
            }
            if (pcVar10 != pcVar8 + -0xb6e35f) goto LAB_0085275b;
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"notcollectible" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_00852710;
              }
              goto LAB_0085275b;
            }
LAB_00852710:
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
LAB_0085279e:
              local_1b0[0] = (int *)local_1b0[0][6];
              if (local_1b0[0] == (int *)0x0) {
LAB_008527ab:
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
                    if (0x1f < (local_2c - iVar11) - 4U) goto LAB_00853172;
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
                        if (0x1f < (iVar11 - iVar7) - 4U) goto LAB_00853172;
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
                    goto LAB_00853172;
                  }
                  FUN_00aef15c(piVar4,uVar12);
                  local_20c = (int *)0x0;
                  local_208 = (int *)0x0;
                  local_204 = 0;
                }
                goto LAB_0085298c;
              }
            }
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"notcollectible" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_008527ab;
              }
              goto LAB_0085279e;
            }
            goto LAB_008527ab;
          }
LAB_0085298c:
          pcVar13 = "trinket";
          do {
            pcVar8 = pcVar13;
            pcVar13 = pcVar8 + 1;
          } while (*pcVar13 != '\0');
          local_1b0[0] = (int *)local_1b4[8];
          piVar4 = local_1b0[0];
          if (local_1b0[0] != (int *)0x0) {
LAB_008529b0:
            pcVar13 = (char *)*piVar4;
            if (pcVar13 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar13 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)piVar4[2];
            }
            if (pcVar10 != pcVar8 + -0xb66fcf) goto LAB_00852a2b;
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"trinket" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_008529e0;
              }
              goto LAB_00852a2b;
            }
LAB_008529e0:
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
LAB_00852a6e:
              local_1b0[0] = (int *)local_1b0[0][6];
              if (local_1b0[0] == (int *)0x0) {
LAB_00852a7b:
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
                    if (0x1f < (local_2c - iVar11) - 4U) goto LAB_00853172;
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
                goto LAB_00852bf8;
              }
            }
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"trinket" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_00852a7b;
              }
              goto LAB_00852a6e;
            }
            goto LAB_00852a7b;
          }
LAB_00852bf8:
          pcVar13 = "nottrinket";
          do {
            pcVar8 = pcVar13;
            pcVar13 = pcVar8 + 1;
          } while (*pcVar13 != '\0');
          local_1b0[0] = (int *)local_1b4[8];
          piVar4 = local_1b0[0];
          if (local_1b0[0] != (int *)0x0) {
LAB_00852c20:
            pcVar13 = (char *)*piVar4;
            if (pcVar13 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar13 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)piVar4[2];
            }
            if (pcVar10 != pcVar8 + -0xb6e36f) goto LAB_00852c9b;
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"nottrinket" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_00852c50;
              }
              goto LAB_00852c9b;
            }
LAB_00852c50:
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
LAB_00852cde:
              local_1b0[0] = (int *)local_1b0[0][6];
              if (local_1b0[0] == (int *)0x0) {
LAB_00852ceb:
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
                    if (0x1f < (local_2c - iVar11) - 4U) goto LAB_00853172;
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
                goto LAB_00852e68;
              }
            }
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"nottrinket" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_00852ceb;
              }
              goto LAB_00852cde;
            }
            goto LAB_00852ceb;
          }
LAB_00852e68:
          pcVar13 = "achievement";
          do {
            pcVar8 = pcVar13;
            pcVar13 = pcVar8 + 1;
          } while (*pcVar13 != '\0');
          local_1b0[0] = (int *)local_1b4[8];
          piVar4 = local_1b0[0];
          if (local_1b0[0] != (int *)0x0) {
LAB_00852e90:
            pcVar13 = (char *)*piVar4;
            if (pcVar13 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar13 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)piVar4[2];
            }
            if (pcVar10 != pcVar8 + -0xb66fab) goto LAB_00852ee2;
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"achievement" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_00852ec0;
              }
              goto LAB_00852ee2;
            }
LAB_00852ec0:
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
LAB_00852f1e:
              local_1b0[0] = (int *)local_1b0[0][6];
              if (local_1b0[0] == (int *)0x0) {
LAB_00852f2b:
                pcVar13 = &DAT_00c71640;
                if ((char *)local_1b0[0][1] != (char *)0x0) {
                  pcVar13 = (char *)local_1b0[0][1];
                }
                iStack_34 = atoi(pcVar13);
                goto LAB_00852f4b;
              }
            }
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)"achievement" - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_00852f2b;
              }
              goto LAB_00852f1e;
            }
            goto LAB_00852f2b;
          }
LAB_00852f4b:
          pcVar13 = "tag";
          do {
            pcVar8 = pcVar13;
            pcVar13 = pcVar8 + 1;
          } while (*pcVar13 != '\0');
          local_1b0[0] = (int *)local_1b4[8];
          piVar4 = local_1b0[0];
          if (local_1b0[0] != (int *)0x0) {
LAB_00852f70:
            pcVar13 = (char *)*piVar4;
            if (pcVar13 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar13 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)piVar4[2];
            }
            if (pcVar10 != pcVar8 + -0xb6e3b3) goto LAB_00852fc2;
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)&DAT_00b6e3b4 - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_00852fa0;
              }
              goto LAB_00852fc2;
            }
LAB_00852fa0:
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
LAB_00852ffe:
              local_1b0[0] = (int *)local_1b0[0][6];
              if (local_1b0[0] == (int *)0x0) {
LAB_0085300b:
                pcVar13 = &DAT_00c71640;
                if ((char *)local_1b0[0][1] != (char *)0x0) {
                  pcVar13 = (char *)local_1b0[0][1];
                }
                iStack_30 = atoi(pcVar13);
                goto LAB_00853025;
              }
            }
            pcVar10 = pcVar10 + (int)pcVar13;
            if (pcVar13 < pcVar10) {
              iVar11 = (int)&DAT_00b6e3b4 - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar11]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar10 <= pcVar13) goto LAB_0085300b;
              }
              goto LAB_00852ffe;
            }
            goto LAB_0085300b;
          }
LAB_00853025:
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
LAB_00853172:
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(iVar11,uVar12);
          }
          goto joined_r0x00851d75;
        }
      }
      else {
        FUN_00856120(&local_1c0);
      }
    }
    else {
      FUN_004288a0(local_220,local_1b0);
      if ((*(char *)(local_218 + 0xd) != '\0') ||
         (iVar11 = local_218, (int)piVar4 < *(int *)(local_218 + 0x10))) {
        iVar11 = *(int *)(param_2 + 8);
      }
      if (iVar11 != *(int *)(param_2 + 8)) {
        piVar4 = *(int **)(iVar11 + 0x14);
        goto LAB_00851c2a;
      }
    }
    local_1dc = *(int *)(local_1dc + 0x2c);
  } while( true );
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_0085211c;
  goto LAB_00851e73;
LAB_008521bb:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_008523ec;
  goto LAB_00852140;
LAB_0085248b:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_008526bc;
  goto LAB_00852410;
LAB_0085275b:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_0085298c;
  goto LAB_008526e0;
LAB_00852a2b:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_00852bf8;
  goto LAB_008529b0;
LAB_00852c9b:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_00852e68;
  goto LAB_00852c20;
LAB_00852ee2:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_00852f4b;
  goto LAB_00852e90;
LAB_00852fc2:
  piVar4 = (int *)piVar4[6];
  if (piVar4 == (int *)0x0) goto LAB_00853025;
  goto LAB_00852f70;
}

