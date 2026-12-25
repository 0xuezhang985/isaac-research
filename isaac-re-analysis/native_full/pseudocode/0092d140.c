/* Static decompiler output; not original source. Address 0x0092d140 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0092d140(undefined4 param_1,char param_2)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  code *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined4 *****pppppuVar14;
  int *in_ECX;
  uint uVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  byte *pbVar19;
  undefined4 *puVar20;
  int iVar21;
  uint *puVar22;
  uint *puVar23;
  int *piVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  char *pcVar27;
  bool bVar28;
  undefined4 uVar29;
  uint *puStack_1041c;
  int *piStack_10418;
  int *piStack_10414;
  undefined4 uStack_10410;
  undefined4 uStack_1040c;
  undefined4 auStack_10408 [12];
  undefined1 auStack_103d8 [4];
  undefined4 auStack_103d4 [85];
  undefined4 uStack_10280;
  undefined4 uStack_1027c;
  undefined1 uStack_10278;
  undefined1 uStack_10277;
  int iStack_10274;
  undefined4 ****appppuStack_10270 [4];
  undefined4 uStack_10260;
  uint uStack_1025c;
  undefined1 local_210 [4];
  undefined4 local_20c;
  undefined1 local_208 [392];
  undefined4 local_80;
  undefined1 local_78;
  undefined4 local_74;
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  uint local_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint local_44;
  uint uStack_40;
  undefined4 ****local_3c [3];
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00b0ab9e;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piStack_10414 = in_ECX;
  local_24 = uVar8;
  piStack_10418 = (int *)FUN_00a178d0(param_1,0);
  if (piStack_10418 == (int *)0x0) {
    uVar29 = 0;
  }
  else {
    if (param_2 == '\0') {
      if (&local_30 != in_ECX) {
        puVar22 = (uint *)*in_ECX;
        puStack_1041c = (uint *)in_ECX[1];
        iVar17 = in_ECX[2];
        *in_ECX = 0;
        in_ECX[1] = 0;
        in_ECX[2] = 0;
        if (puVar22 != (uint *)0x0) {
          if (puVar22 != puStack_1041c) {
            puVar23 = puVar22 + 0x6d;
            do {
              local_14._0_1_ = 0;
              local_14._1_3_ = 0;
              uVar16 = *puVar23;
              if (0xf < uVar16) {
                uVar4 = puVar23[-5];
                uVar15 = uVar16 + 1;
                uVar9 = uVar4;
                if (0xfff < uVar15) {
                  uVar9 = *(uint *)(uVar4 - 4);
                  uVar15 = uVar16 + 0x24;
                  if (0x1f < (uVar4 - uVar9) - 4) goto LAB_0092d2ca;
                }
                FUN_00aef15c(uVar9,uVar15,uVar8);
              }
              puVar23[-1] = 0;
              *puVar23 = 0xf;
              *(undefined1 *)(puVar23 + -5) = 0;
              _eh_vector_destructor_iterator_(puVar23 + -0x6b,0x38,7,FUN_0092cf10);
              local_14._0_1_ = 0xff;
              local_14._1_3_ = 0xffffff;
              puVar1 = puVar23 + 1;
              in_ECX = piStack_10414;
              puVar23 = puVar23 + 0x6e;
            } while (puVar1 != puStack_1041c);
          }
          uVar16 = ((iVar17 - (int)puVar22) / 0x1b8) * 0x1b8;
          puVar23 = puVar22;
          if (0xfff < uVar16) {
            puVar23 = (uint *)puVar22[-1];
            uVar16 = uVar16 + 0x23;
            if (0x1f < (uint)((int)puVar22 + (-4 - (int)puVar23))) {
LAB_0092d2ca:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(puVar23,uVar16,uVar8);
        }
      }
      piVar24 = piStack_10414;
      iVar17 = in_ECX[1] - *in_ECX;
      uVar8 = iVar17 / 0x1b8;
      if (uVar8 < 0x444) {
        if (uVar8 < 0x443) {
          if ((uint)((piStack_10414[2] - *piStack_10414) / 0x1b8) < 0x443) {
            FUN_0092ee40(piStack_10414[2] - *piStack_10414,&puStack_1041c);
          }
          else {
            iVar17 = FUN_0092edc0(in_ECX[1],0x443 - uVar8,puStack_1041c);
            piVar24[1] = iVar17;
          }
        }
      }
      else {
        iVar10 = *piStack_10414;
        FUN_0092ea80(iVar17);
        piStack_10414[1] = iVar10 + 0x75328;
      }
    }
    piVar24 = piStack_10418;
    iVar17 = (**(code **)(*piStack_10418 + 4))();
    iVar10 = FUN_00a0f4e0();
    (**(code **)(*piVar24 + 0x14))(iVar10,1,iVar17);
    *(undefined1 *)(iVar10 + iVar17) = 0;
    (**(code **)*piVar24)(1);
    piStack_10414[3] = 0;
    FUN_00413b90();
    local_14 = 1;
    uVar29 = 0x92d3e9;
    iVar17 = iVar10;
    FUN_004155d0(iVar10);
    FUN_00413c70("sounds",uVar29,iVar17);
    iVar17 = FUN_00413bf0(&DAT_00b66f40,uVar29,iVar17);
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (undefined4 *****)0x0;
    pcVar27 = &DAT_00c71640;
    if (*(char **)(iVar17 + 4) != (char *)0x0) {
      pcVar27 = *(char **)(iVar17 + 4);
    }
    pcVar18 = pcVar27;
    do {
      cVar2 = *pcVar18;
      pcVar18 = pcVar18 + 1;
    } while (cVar2 != '\0');
    iVar17 = (int)pcVar18 - (int)(pcVar27 + 1);
    FUN_0040ccd0(pcVar27,iVar17);
    local_14._0_1_ = 2;
    iVar17 = FUN_00413c70("sound",pcVar27,iVar17);
    if (iVar17 != 0) {
LAB_0092d470:
      uStack_1040c = 0xffffffff;
      _eh_vector_constructor_iterator_(auStack_10408,0x38,7,FUN_0092ce30,FUN_0092cf10);
      uStack_10280 = 0;
      uStack_10278 = 0;
      iStack_10274 = 0;
      uStack_10260 = 0;
      uStack_1025c = 0xf;
      appppuStack_10270[0] = (undefined4 *****)0x0;
      local_14._0_1_ = 3;
      for (puVar26 = *(undefined4 **)(iVar17 + 0x20); puVar26 != (undefined4 *)0x0;
          puVar26 = (undefined4 *)puVar26[6]) {
        pbVar5 = (byte *)*puVar26;
        pbVar19 = &DAT_00b1bff0;
        pbVar11 = &DAT_00c71640;
        if (pbVar5 != (byte *)0x0) {
          pbVar11 = pbVar5;
        }
        do {
          bVar3 = *pbVar11;
          bVar28 = bVar3 < *pbVar19;
          if (bVar3 != *pbVar19) {
LAB_0092d511:
            uVar8 = -(uint)bVar28 | 1;
            goto LAB_0092d516;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar11[1];
          bVar28 = bVar3 < pbVar19[1];
          if (bVar3 != pbVar19[1]) goto LAB_0092d511;
          pbVar11 = pbVar11 + 2;
          pbVar19 = pbVar19 + 2;
        } while (bVar3 != 0);
        uVar8 = 0;
LAB_0092d516:
        if (uVar8 == 0) {
          pcVar27 = &DAT_00c71640;
          if ((char *)puVar26[1] != (char *)0x0) {
            pcVar27 = (char *)puVar26[1];
          }
          iStack_10274 = atoi(pcVar27);
        }
        else {
          pbVar19 = &DAT_00b1c13c;
          pbVar11 = &DAT_00c71640;
          if (pbVar5 != (byte *)0x0) {
            pbVar11 = pbVar5;
          }
          do {
            bVar3 = *pbVar11;
            bVar28 = bVar3 < *pbVar19;
            if (bVar3 != *pbVar19) {
LAB_0092d568:
              uVar8 = -(uint)bVar28 | 1;
              goto LAB_0092d56d;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar11[1];
            bVar28 = bVar3 < pbVar19[1];
            if (bVar3 != pbVar19[1]) goto LAB_0092d568;
            pbVar11 = pbVar11 + 2;
            pbVar19 = pbVar19 + 2;
          } while (bVar3 != 0);
          uVar8 = 0;
LAB_0092d56d:
          if (uVar8 == 0) {
            pcVar27 = &DAT_00c71640;
            if ((char *)puVar26[1] != (char *)0x0) {
              pcVar27 = (char *)puVar26[1];
            }
            pcVar18 = pcVar27;
            do {
              cVar2 = *pcVar18;
              pcVar18 = pcVar18 + 1;
            } while (cVar2 != '\0');
            FUN_0040ccd0(pcVar27,(int)pcVar18 - (int)(pcVar27 + 1));
          }
        }
        if (puVar26[4] == 0) break;
      }
      piVar24 = piStack_10414;
      if (param_2 == '\0') {
        if (((iStack_10274 < 0) || (iStack_10274 < 0x443)) ||
           (FUN_00a112c0(0x10,"Sound Effect %d out of bounds! Update NUM_SOUND_EFFECTS.\n"),
           piVar24 = piStack_10414, iStack_10274 < 0x443)) goto LAB_0092d6fa;
        local_14._0_1_ = 6;
        goto LAB_0092daa4;
      }
      iStack_10274 = (piStack_10414[1] - *piStack_10414) / 0x1b8;
      local_20c = 0xffffffff;
      _eh_vector_constructor_iterator_(local_208,0x38,7,FUN_0092ce30,FUN_0092cf10);
      local_80 = 0;
      local_78 = 0;
      local_74 = 0;
      local_60 = 0;
      local_5c = 0xf;
      local_70 = 0;
      local_14 = CONCAT31(local_14._1_3_,4);
      if (piVar24[1] == piVar24[2]) {
        FUN_0092e900(piVar24[1],local_210);
      }
      else {
        FUN_0092e830();
        piVar24[1] = piVar24[1] + 0x1b8;
      }
      local_14._0_1_ = 5;
      if (0xf < local_5c) {
        uVar16 = local_5c + 1;
        uVar8 = local_70;
        if (0xfff < uVar16) {
          uVar8 = *(uint *)(local_70 - 4);
          uVar16 = local_5c + 0x24;
          if (0x1f < (local_70 - uVar8) - 4) goto LAB_0092d2ca;
        }
        FUN_00aef15c(uVar8,uVar16);
      }
      local_60 = 0;
      local_5c = 0xf;
      local_70 = local_70 & 0xffffff00;
      _eh_vector_destructor_iterator_(local_208,0x38,7,FUN_0092cf10);
      local_14._0_1_ = 3;
LAB_0092d6fa:
      puVar26 = auStack_10408;
      piStack_10418 = (int *)0x7;
      puVar20 = (undefined4 *)(iStack_10274 * 0x1b8 + *piVar24);
      *puVar20 = uStack_10410;
      puVar20[1] = uStack_1040c;
      puVar7 = puVar20;
      do {
        puVar25 = puVar7 + 0xe;
        puStack_1041c = puVar26 + 5;
        if (puVar7 + 2 != puVar26) {
          puVar12 = puVar26;
          if (0xf < *puStack_1041c) {
            puVar12 = (undefined4 *)*puVar26;
          }
          FUN_0040ccd0(puVar12,puVar26[4]);
        }
        FUN_00a2ac90(puStack_1041c + 1);
        puVar26 = puVar26 + 0xe;
        *(undefined1 *)puVar25 = *(undefined1 *)(((int)&uStack_10410 - (int)puVar20) + (int)puVar25)
        ;
        puVar7[0xf] = *(undefined4 *)((int)auStack_10408 + (-4 - (int)puVar20) + (int)puVar25);
        piStack_10418 = (int *)((int)piStack_10418 + -1);
        puVar7 = puVar25;
      } while (piStack_10418 != (int *)0x0);
      puVar20[100] = uStack_10280;
      puVar20[0x65] = uStack_1027c;
      *(undefined1 *)(puVar20 + 0x66) = uStack_10278;
      *(undefined1 *)((int)puVar20 + 0x199) = uStack_10277;
      puVar20[0x67] = iStack_10274;
      if ((undefined4 *****)(puVar20 + 0x68) != appppuStack_10270) {
        pppppuVar14 = appppuStack_10270;
        if (0xf < uStack_1025c) {
          pppppuVar14 = (undefined4 *****)appppuStack_10270[0];
        }
        FUN_0040ccd0(pppppuVar14,uStack_10260);
      }
      pcVar27 = "sample";
      do {
        pcVar18 = pcVar27;
        pcVar27 = pcVar18 + 1;
      } while (*pcVar27 != '\0');
      for (piStack_10418 = *(int **)(iVar17 + 0x18); piStack_10418 != (int *)0x0;
          piStack_10418 = (int *)piStack_10418[0xb]) {
        pcVar27 = (char *)*piStack_10418;
        if (pcVar27 == (char *)0x0) {
          pcVar13 = (char *)0x0;
          pcVar27 = &DAT_00c71640;
        }
        else {
          pcVar13 = (char *)piStack_10418[2];
        }
        if (pcVar13 == pcVar18 + -0xb7b167) {
          pcVar13 = pcVar13 + (int)pcVar27;
          if (pcVar13 <= pcVar27) goto LAB_0092d890;
          iVar21 = (int)"sample" - (int)pcVar27;
          while (*pcVar27 == pcVar27[iVar21]) {
            pcVar27 = pcVar27 + 1;
            if (pcVar13 <= pcVar27) goto LAB_0092d890;
          }
        }
      }
      goto LAB_0092da86;
    }
LAB_0092db29:
    local_14 = CONCAT31(local_14._1_3_,1);
    if (0xf < local_28) {
      uVar8 = local_28 + 1;
      pppppuVar14 = (undefined4 *****)local_3c[0];
      if (0xfff < uVar8) {
        pppppuVar14 = (undefined4 *****)local_3c[0][-1];
        uVar8 = local_28 + 0x24;
        if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppuVar14))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppuVar14,uVar8);
    }
    local_14 = 8;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar22 = &DAT_00c7f618;
    }
    else {
      puVar22 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar10 != 0) {
      uVar16 = *(uint *)(iVar10 + -4);
      uVar8 = *puVar22;
      *puVar22 = *puVar22 - uVar16;
      puVar22[1] = puVar22[1] - (uint)(uVar8 < uVar16);
      free((uint *)(iVar10 + -4));
    }
    uVar29 = 1;
  }
  ExceptionList = local_1c;
  return uVar29;
LAB_0092d890:
  do {
    iVar21 = iStack_10274 * 0x1b8 + *piStack_10414;
    uVar8 = *(uint *)(iVar21 + 400);
    if (6 < uVar8) {
      FUN_00a112c0(1,"[warn] Sound Effect %d exceeding max samples.\n",iStack_10274);
      break;
    }
    puStack_1041c = (uint *)(uVar8 * 0x38 + 8 + iVar21);
    *(uint *)(iVar21 + 400) = uVar8 + 1;
    for (puVar26 = (undefined4 *)piStack_10418[8]; puVar26 != (undefined4 *)0x0;
        puVar26 = (undefined4 *)puVar26[6]) {
      pbVar5 = (byte *)*puVar26;
      pbVar19 = &DAT_00b66e0c;
      pbVar11 = &DAT_00c71640;
      if (pbVar5 != (byte *)0x0) {
        pbVar11 = pbVar5;
      }
      do {
        bVar3 = *pbVar11;
        bVar28 = bVar3 < *pbVar19;
        if (bVar3 != *pbVar19) {
LAB_0092d92d:
          uVar8 = -(uint)bVar28 | 1;
          goto LAB_0092d932;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar11[1];
        bVar28 = bVar3 < pbVar19[1];
        if (bVar3 != pbVar19[1]) goto LAB_0092d92d;
        pbVar11 = pbVar11 + 2;
        pbVar19 = pbVar19 + 2;
      } while (bVar3 != 0);
      uVar8 = 0;
LAB_0092d932:
      if (uVar8 == 0) {
        pcVar27 = &DAT_00c71640;
        if ((char *)puVar26[1] != (char *)0x0) {
          pcVar27 = (char *)puVar26[1];
        }
        pcVar18 = pcVar27;
        do {
          cVar2 = *pcVar18;
          pcVar18 = pcVar18 + 1;
        } while (cVar2 != '\0');
        uVar8 = (int)pcVar18 - (int)(pcVar27 + 1);
        if (0x7fffffffU - local_2c < uVar8) {
          FUN_0040ccc0();
          pcVar6 = (code *)swi(3);
          uVar29 = (*pcVar6)();
          return uVar29;
        }
        pppppuVar14 = local_3c;
        if (0xf < local_28) {
          pppppuVar14 = (undefined4 *****)local_3c[0];
        }
        FUN_00421680(puVar20,uVar8,pppppuVar14,local_2c,pcVar27,uVar8);
        puVar22 = puStack_1041c;
        if (puStack_1041c == &local_54) {
          if (0xf < uStack_40) {
            uVar16 = uStack_40 + 1;
            uVar8 = local_54;
            if (0xfff < uVar16) {
              uVar8 = *(uint *)(local_54 - 4);
              uVar16 = uStack_40 + 0x24;
              if (0x1f < (local_54 - uVar8) - 4) goto LAB_0092d2ca;
            }
            FUN_00aef15c(uVar8,uVar16);
          }
        }
        else {
          FUN_0040d040();
          *puVar22 = local_54;
          puVar22[1] = uStack_50;
          puVar22[2] = uStack_4c;
          puVar22[3] = uStack_48;
          puVar22[4] = local_44;
          puVar22[5] = uStack_40;
        }
      }
      else {
        pcVar27 = "weight";
        pbVar11 = &DAT_00c71640;
        if (pbVar5 != (byte *)0x0) {
          pbVar11 = pbVar5;
        }
        do {
          bVar3 = *pbVar11;
          bVar28 = bVar3 < (byte)*pcVar27;
          if (bVar3 != *pcVar27) {
LAB_0092da23:
            uVar8 = -(uint)bVar28 | 1;
            goto LAB_0092da28;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar11[1];
          bVar28 = bVar3 < (byte)pcVar27[1];
          if (bVar3 != pcVar27[1]) goto LAB_0092da23;
          pbVar11 = pbVar11 + 2;
          pcVar27 = pcVar27 + 2;
        } while (bVar3 != 0);
        uVar8 = 0;
LAB_0092da28:
        if (uVar8 == 0) {
          pcVar27 = &DAT_00c71640;
          if ((char *)puVar26[1] != (char *)0x0) {
            pcVar27 = (char *)puVar26[1];
          }
          uVar8 = atoi(pcVar27);
          puStack_1041c[0xd] = uVar8;
        }
      }
      if (puVar26[4] == 0) break;
    }
    piStack_10418 = (int *)piStack_10418[0xb];
  } while (piStack_10418 != (int *)0x0);
LAB_0092da86:
  piVar24 = piStack_10414;
  FUN_0092cfb0();
  piVar24[3] = piVar24[3] + 1;
  local_14._0_1_ = 7;
LAB_0092daa4:
  if (0xf < uStack_1025c) {
    uVar8 = uStack_1025c + 1;
    pppppuVar14 = (undefined4 *****)appppuStack_10270[0];
    if (0xfff < uVar8) {
      pppppuVar14 = (undefined4 *****)appppuStack_10270[0][-1];
      uVar8 = uStack_1025c + 0x24;
      if ((undefined1 *)0x1f < (undefined1 *)((int)appppuStack_10270[0] + (-4 - (int)pppppuVar14)))
      goto LAB_0092d2ca;
    }
    FUN_00aef15c(pppppuVar14,uVar8);
  }
  uStack_10260 = 0;
  uStack_1025c = 0xf;
  appppuStack_10270[0] = (undefined4 ****)((uint)appppuStack_10270[0] & 0xffffff00);
  _eh_vector_destructor_iterator_(auStack_10408,0x38,7,FUN_0092cf10);
  local_14._0_1_ = 2;
  iVar17 = *(int *)(iVar17 + 0x2c);
  if (iVar17 == 0) goto LAB_0092db29;
  goto LAB_0092d470;
}

