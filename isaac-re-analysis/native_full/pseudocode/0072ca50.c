/* Static decompiler output; not original source. Address 0x0072ca50 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0072ca50(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint *puVar17;
  code *pcVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined1 auStack_100b8 [8];
  undefined1 auStack_100b0 [8];
  int iStack_100a8;
  undefined8 uStack_100a4;
  int iStack_1009c;
  undefined4 uStack_10098;
  int iStack_10094;
  undefined4 *puStack_10090;
  undefined4 *puStack_1008c;
  undefined4 *puStack_10088;
  int iStack_10084;
  undefined4 *puStack_10080;
  int local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd340;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (DAT_00c7f080 == 0) {
    uVar12 = 0;
    do {
      (&DAT_00c7f080)[(byte)(&DAT_00b69600)[uVar12]] = uVar12;
      uVar12 = uVar12 + 1;
    } while (uVar12 < 0x1f);
    DAT_00c7f080 = 0xff;
  }
  local_14 = uVar5;
  piVar6 = (int *)FUN_00a178d0(param_1,0);
  if (piVar6 == (int *)0x0) {
    FUN_00a112c0(1,"[warn] could not open %s.\n",param_1);
    uVar21 = 0;
  }
  else {
    iVar7 = (**(code **)(*piVar6 + 4))(uVar5);
    iStack_10094 = FUN_00a0f4e0();
    (**(code **)(*piVar6 + 0x14))(iStack_10094,1,iVar7);
    *(undefined1 *)(iStack_10094 + iVar7) = 0;
    (**(code **)*piVar6)(1);
    FUN_00413b90();
    iVar7 = iStack_10094;
    local_8 = 0;
    uVar21 = 0x72cb54;
    iVar8 = iStack_10094;
    FUN_004155d0(iStack_10094);
    iVar8 = FUN_00413c70("recipes",uVar21,iVar8);
    if (iVar8 == 0) {
      FUN_00a112c0(0x10,"Could not find root node \'recipes\' in %s\n",param_1);
    }
    puStack_10090 = *(undefined4 **)(iVar8 + 0x18);
    if (puStack_10090 != (undefined4 *)0x0) {
      do {
        pcVar18 = atoi_exref;
        pbVar13 = &DAT_00c71640;
        if ((byte *)*puStack_10090 != (byte *)0x0) {
          pbVar13 = (byte *)*puStack_10090;
        }
        pcVar9 = "recipe";
        do {
          bVar2 = *pbVar13;
          bVar19 = bVar2 < (byte)*pcVar9;
          if (bVar2 != *pcVar9) {
LAB_0072cbc1:
            uVar5 = -(uint)bVar19 | 1;
            goto LAB_0072cbc6;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar13[1];
          bVar19 = bVar2 < (byte)pcVar9[1];
          if (bVar2 != pcVar9[1]) goto LAB_0072cbc1;
          pbVar13 = pbVar13 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar2 != 0);
        uVar5 = 0;
LAB_0072cbc6:
        if (uVar5 == 0) {
          pcVar9 = "input";
          do {
            pcVar14 = pcVar9;
            pcVar9 = pcVar14 + 1;
          } while (*pcVar9 != '\0');
          puStack_10080 = (undefined4 *)puStack_10090[8];
          local_1c = CONCAT44(puStack_10080,(undefined4)local_1c);
          puVar1 = puStack_10080;
          while (puVar1 != (undefined4 *)0x0) {
            pcVar9 = (char *)*puVar1;
            if (pcVar9 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar9 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)puVar1[2];
            }
            if (pcVar10 == pcVar14 + -0xb69d73) {
              pcVar10 = pcVar9 + (int)pcVar10;
              if (pcVar10 <= pcVar9) goto LAB_0072cc4b;
              iVar7 = (int)"input" - (int)pcVar9;
              while (*pcVar9 == pcVar9[iVar7]) {
                pcVar9 = pcVar9 + 1;
                if (pcVar10 <= pcVar9) goto LAB_0072cc4b;
              }
            }
            puVar1 = (undefined4 *)puVar1[6];
            local_1c = CONCAT44(puVar1,(undefined4)local_1c);
          }
          local_1c = local_1c & 0xffffffff;
LAB_0072cc4b:
          pcVar9 = "output";
          do {
            pcVar14 = pcVar9;
            pcVar9 = pcVar14 + 1;
          } while (*pcVar9 != '\0');
          for (puStack_1008c = puStack_10080; puStack_1008c != (undefined4 *)0x0;
              puStack_1008c = (undefined4 *)puStack_1008c[6]) {
            pcVar9 = (char *)*puStack_1008c;
            if (pcVar9 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar9 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)puStack_1008c[2];
            }
            if (pcVar10 == pcVar14 + -0xb69d23) {
              pcVar10 = pcVar10 + (int)pcVar9;
              if (pcVar10 <= pcVar9) goto LAB_0072ccc1;
              iVar7 = (int)"output" - (int)pcVar9;
              while (*pcVar9 == pcVar9[iVar7]) {
                pcVar9 = pcVar9 + 1;
                if (pcVar10 <= pcVar9) goto LAB_0072ccc1;
              }
            }
          }
          puStack_1008c = (undefined4 *)0x0;
LAB_0072ccc1:
          pcVar9 = "outputName";
          do {
            pcVar14 = pcVar9;
            pcVar9 = pcVar14 + 1;
          } while (*pcVar9 != '\0');
          for (puStack_10088 = puStack_10080; puStack_10088 != (undefined4 *)0x0;
              puStack_10088 = (undefined4 *)puStack_10088[6]) {
            pcVar9 = (char *)*puStack_10088;
            if (pcVar9 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar9 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)puStack_10088[2];
            }
            if (pcVar10 == pcVar14 + -0xb69d17) {
              pcVar10 = pcVar10 + (int)pcVar9;
              if (pcVar10 <= pcVar9) goto LAB_0072cd35;
              iVar7 = (int)"outputName" - (int)pcVar9;
              while (*pcVar9 == pcVar9[iVar7]) {
                pcVar9 = pcVar9 + 1;
                if (pcVar10 <= pcVar9) goto LAB_0072cd35;
              }
            }
          }
          puStack_10088 = (undefined4 *)0x0;
LAB_0072cd35:
          pcVar9 = "pool";
          do {
            pcVar14 = pcVar9;
            pcVar9 = pcVar14 + 1;
          } while (*pcVar9 != '\0');
          for (; puStack_10080 != (undefined4 *)0x0; puStack_10080 = (undefined4 *)puStack_10080[6])
          {
            pcVar9 = (char *)*puStack_10080;
            if (pcVar9 == (char *)0x0) {
              pcVar10 = (char *)0x0;
              pcVar9 = &DAT_00c71640;
            }
            else {
              pcVar10 = (char *)puStack_10080[2];
            }
            if (pcVar10 == pcVar14 + -0xb69d37) {
              pcVar10 = pcVar10 + (int)pcVar9;
              if (pcVar10 <= pcVar9) goto LAB_0072cd9f;
              iVar7 = (int)&DAT_00b69d38 - (int)pcVar9;
              while (*pcVar9 == pcVar9[iVar7]) {
                pcVar9 = pcVar9 + 1;
                if (pcVar10 <= pcVar9) goto LAB_0072cd9f;
              }
            }
          }
          puStack_10080 = (undefined4 *)0x0;
LAB_0072cd9f:
          if (local_1c._4_4_ != 0) {
            puVar1 = (undefined4 *)(local_1c._4_4_ + 4);
            local_1c = 0;
            puVar16 = &DAT_00c71640;
            if ((undefined1 *)*puVar1 != (undefined1 *)0x0) {
              puVar16 = (undefined1 *)*puVar1;
            }
            uVar5 = 0;
            do {
              puVar15 = (undefined1 *)((int)&local_1c + uVar5);
              cVar3 = puVar15[(int)puVar16 - (int)&local_1c];
              if (cVar3 == '\0') break;
              uVar5 = uVar5 + 1;
              *puVar15 = (char)(&DAT_00c7f080)[cVar3];
            } while (uVar5 < 8);
            iVar7 = 0;
            if ((puStack_10088 == (undefined4 *)0x0) ||
               ((-(uint)(param_2 != 0) & param_2 + 0xecU) == 0)) {
              if (puStack_1008c != (undefined4 *)0x0) {
                pcVar9 = &DAT_00c71640;
                if ((char *)puStack_1008c[1] != (char *)0x0) {
                  pcVar9 = (char *)puStack_1008c[1];
                }
                iVar7 = atoi(pcVar9);
              }
            }
            else {
              local_34[0] = 0;
              pcVar9 = &DAT_00c71640;
              if ((char *)puStack_10088[1] != (char *)0x0) {
                pcVar9 = (char *)puStack_10088[1];
              }
              local_24 = 0;
              local_20 = 0xf;
              pcVar14 = pcVar9;
              do {
                cVar3 = *pcVar14;
                pcVar14 = pcVar14 + 1;
              } while (cVar3 != '\0');
              FUN_0040ccd0(pcVar9,(int)pcVar14 - (int)(pcVar9 + 1));
              FUN_00685bc0(auStack_100b0,local_34);
              iVar4 = local_34[0];
              iVar8 = iStack_100a8;
              if (*(char *)(iStack_100a8 + 0xd) == '\0') {
                piVar6 = (int *)(iStack_100a8 + 0x10);
                if (0xf < *(uint *)(iStack_100a8 + 0x24)) {
                  piVar6 = (int *)*piVar6;
                }
                iVar11 = FUN_00423480(piVar6,*(undefined4 *)(iStack_100a8 + 0x20));
                if (iVar11 < 0) goto LAB_0072ce82;
              }
              else {
LAB_0072ce82:
                iVar8 = *(int *)(iStack_10084 + 0x3c);
              }
              if (0xf < local_20) {
                uVar5 = local_20 + 1;
                iVar11 = iVar4;
                if (0xfff < uVar5) {
                  iVar11 = *(int *)(iVar4 + -4);
                  uVar5 = local_20 + 0x24;
                  if (0x1f < (iVar4 - iVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                }
                FUN_00aef15c(iVar11,uVar5);
              }
              pcVar18 = atoi_exref;
              if (iVar8 != *(int *)(iStack_10084 + 0x3c)) {
                iVar7 = *(int *)(iVar8 + 0x28);
              }
            }
            uVar21 = 0;
            if (puStack_10080 != (undefined4 *)0x0) {
              puVar16 = &DAT_00c71640;
              if ((undefined1 *)puStack_10080[1] != (undefined1 *)0x0) {
                puVar16 = (undefined1 *)puStack_10080[1];
              }
              uVar21 = (*pcVar18)(puVar16);
            }
            if (iVar7 != 0) {
              uVar20 = FUN_0072c930(&local_1c);
              iStack_1009c = iVar7;
              uStack_10098 = uVar21;
              uStack_100a4 = uVar20;
              FUN_00731da0(auStack_100b8,&uStack_100a4);
            }
          }
        }
        puStack_10090 = (undefined4 *)puStack_10090[0xb];
      } while (puStack_10090 != (undefined4 *)0x0);
      puStack_10090 = (undefined4 *)0x0;
      iVar7 = iStack_10094;
    }
    local_8 = 1;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar17 = &DAT_00c7f618;
    }
    else {
      puVar17 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar7 != 0) {
      uVar12 = *(uint *)(iVar7 + -4);
      uVar5 = *puVar17;
      *puVar17 = *puVar17 - uVar12;
      puVar17[1] = puVar17[1] - (uint)(uVar5 < uVar12);
      free((void *)(iVar7 + -4));
    }
    uVar21 = 1;
  }
  ExceptionList = local_10;
  return uVar21;
}

