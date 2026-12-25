/* Static decompiler output; not original source. Address 0x00834680 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00834680(undefined4 param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  int *in_ECX;
  char *pcVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  uint *puVar12;
  int iVar13;
  char *pcVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined4 uVar17;
  int iStack_10088;
  int iStack_10084;
  int iStack_10080;
  char *pcStack_1007c;
  int iStack_10078;
  int iStack_10074;
  undefined8 *puStack_10070;
  undefined8 *puStack_1006c;
  undefined4 *puStack_10068;
  int iStack_10064;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0225b;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar5 = (int *)FUN_00a178d0(param_1,0);
  if (piVar5 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar5 + 4))(uVar4);
    pcStack_1007c = (char *)FUN_00a0f4e0();
    (**(code **)(*piVar5 + 0x14))(pcStack_1007c,1,iVar6);
    pcStack_1007c[iVar6] = '\0';
    (**(code **)*piVar5)(1);
    iVar6 = in_ECX[1];
    iVar13 = *in_ECX;
    if (iVar13 != iVar6) {
      do {
        FUN_0069dac0();
        iVar13 = iVar13 + 0xc;
      } while (iVar13 != iVar6);
      iVar13 = *in_ECX;
    }
    in_ECX[1] = iVar13;
    in_ECX[6] = 0;
    in_ECX[7] = 0;
    FUN_00413b90();
    local_8 = 0;
    uVar17 = 0x834759;
    pcVar14 = pcStack_1007c;
    FUN_004155d0(pcStack_1007c);
    iStack_10078 = FUN_00413c70("bossrush",uVar17,pcVar14);
    for (puVar15 = *(undefined4 **)(iStack_10078 + 0x20); puVar15 != (undefined4 *)0x0;
        puVar15 = (undefined4 *)puVar15[6]) {
      pbVar2 = (byte *)*puVar15;
      pcVar9 = "numWaves";
      pbVar7 = &DAT_00c71640;
      if (pbVar2 != (byte *)0x0) {
        pbVar7 = pbVar2;
      }
      do {
        bVar1 = *pbVar7;
        bVar16 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_008347b6:
          uVar4 = -(uint)bVar16 | 1;
          goto LAB_008347bb;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar16 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_008347b6;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_008347bb:
      if (uVar4 == 0) {
        pcVar14 = &DAT_00c71640;
        if ((char *)puVar15[1] != (char *)0x0) {
          pcVar14 = (char *)puVar15[1];
        }
        uVar17 = 0x8347d3;
        iVar6 = atoi(pcVar14);
        in_ECX[6] = iVar6;
      }
      else {
        pcVar9 = "spawnsPerWave";
        pbVar7 = &DAT_00c71640;
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
        }
        do {
          bVar1 = *pbVar7;
          bVar16 = bVar1 < (byte)*pcVar9;
          if (bVar1 != *pcVar9) {
LAB_00834807:
            uVar4 = -(uint)bVar16 | 1;
            goto LAB_0083480c;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar16 = bVar1 < (byte)pcVar9[1];
          if (bVar1 != pcVar9[1]) goto LAB_00834807;
          pbVar7 = pbVar7 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_0083480c:
        if (uVar4 == 0) {
          pcVar14 = &DAT_00c71640;
          if ((char *)puVar15[1] != (char *)0x0) {
            pcVar14 = (char *)puVar15[1];
          }
          uVar17 = 0x834824;
          iVar6 = atoi(pcVar14);
          in_ECX[7] = iVar6;
        }
      }
      if (puVar15[4] == 0) break;
    }
    iStack_10078 = FUN_00413c70(&DAT_00b65804,uVar17,pcVar14);
    if (iStack_10078 != 0) {
LAB_00834860:
      iStack_10074 = 0;
      puStack_10070 = (undefined8 *)0x0;
      puStack_1006c = (undefined8 *)0x0;
      local_8 = CONCAT31(local_8._1_3_,1);
      pcVar14 = "enemy";
      do {
        pcVar9 = pcVar14;
        pcVar14 = pcVar9 + 1;
      } while (*pcVar14 != '\0');
      puStack_10068 = *(undefined4 **)(iStack_10078 + 0x18);
      if (puStack_10068 != (undefined4 *)0x0) {
        do {
          pcVar14 = (char *)*puStack_10068;
          if (pcVar14 == (char *)0x0) {
            pcVar8 = (char *)0x0;
            pcVar14 = &DAT_00c71640;
          }
          else {
            pcVar8 = (char *)puStack_10068[2];
          }
          if (pcVar8 == pcVar9 + -0xb681ff) {
            pcVar8 = pcVar14 + (int)pcVar8;
            if (pcVar8 <= pcVar14) goto LAB_008348e0;
            iVar6 = (int)&DAT_00b68200 - (int)pcVar14;
            while (*pcVar14 == pcVar14[iVar6]) {
              pcVar14 = pcVar14 + 1;
              if (pcVar8 <= pcVar14) goto LAB_008348e0;
            }
          }
          puStack_10068 = (undefined4 *)puStack_10068[0xb];
        } while (puStack_10068 != (undefined4 *)0x0);
        puStack_10068 = (undefined4 *)0x0;
      }
      goto LAB_00834b46;
    }
LAB_00834bf5:
    local_8 = 2;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar12 = &DAT_00c7f618;
    }
    else {
      puVar12 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (pcStack_1007c != (char *)0x0) {
      uVar3 = *(uint *)(pcStack_1007c + -4);
      uVar4 = *puVar12;
      *puVar12 = *puVar12 - uVar3;
      puVar12[1] = puVar12[1] - (uint)(uVar4 < uVar3);
      free(pcStack_1007c + -4);
    }
  }
  ExceptionList = local_10;
  return;
LAB_008348e0:
  do {
    puVar15 = (undefined4 *)puStack_10068[8];
    iStack_10064 = 1;
    iStack_10088 = 0;
    iStack_10084 = 0;
    iStack_10080 = 1;
    iVar6 = iStack_10080;
    puVar11 = puStack_1006c;
    iVar13 = iStack_10064;
    if (puVar15 == (undefined4 *)0x0) {
LAB_008349b6:
      do {
        if (puStack_10070 == puVar11) {
          FUN_00834c60(puStack_10070,&iStack_10088);
          iVar6 = iStack_10080;
          puVar11 = puStack_1006c;
        }
        else {
          *puStack_10070 = CONCAT44(iStack_10084,iStack_10088);
          *(int *)(puStack_10070 + 1) = iVar6;
          puStack_10070 = (undefined8 *)((int)puStack_10070 + 0xc);
        }
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    else {
      do {
        pbVar2 = (byte *)*puVar15;
        pbVar10 = &DAT_00b69a0c;
        pbVar7 = &DAT_00c71640;
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
        }
        do {
          bVar1 = *pbVar7;
          bVar16 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_0083495f:
            uVar4 = -(uint)bVar16 | 1;
            goto LAB_00834964;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar16 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_0083495f;
          pbVar7 = pbVar7 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_00834964:
        if (uVar4 == 0) {
          pcVar14 = &DAT_00c71640;
          if ((char *)puVar15[1] != (char *)0x0) {
            pcVar14 = (char *)puVar15[1];
          }
          iStack_10088 = atoi(pcVar14);
        }
        else {
          pcVar14 = "variant";
          pbVar7 = &DAT_00c71640;
          if (pbVar2 != (byte *)0x0) {
            pbVar7 = pbVar2;
          }
          do {
            bVar1 = *pbVar7;
            bVar16 = bVar1 < (byte)*pcVar14;
            if (bVar1 != *pcVar14) {
LAB_00834a10:
              uVar4 = -(uint)bVar16 | 1;
              goto LAB_00834a15;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar16 = bVar1 < (byte)pcVar14[1];
            if (bVar1 != pcVar14[1]) goto LAB_00834a10;
            pcVar14 = pcVar14 + 2;
            pbVar7 = pbVar7 + 2;
          } while (bVar1 != 0);
          uVar4 = 0;
LAB_00834a15:
          if (uVar4 == 0) {
            pcVar14 = &DAT_00c71640;
            if ((char *)puVar15[1] != (char *)0x0) {
              pcVar14 = (char *)puVar15[1];
            }
            iStack_10084 = atoi(pcVar14);
          }
          else {
            pcVar14 = "chunks";
            pbVar7 = &DAT_00c71640;
            if (pbVar2 != (byte *)0x0) {
              pbVar7 = pbVar2;
            }
            do {
              bVar1 = *pbVar7;
              bVar16 = bVar1 < (byte)*pcVar14;
              if (bVar1 != *pcVar14) {
LAB_00834a70:
                uVar4 = -(uint)bVar16 | 1;
                goto LAB_00834a75;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar16 = bVar1 < (byte)pcVar14[1];
              if (bVar1 != pcVar14[1]) goto LAB_00834a70;
              pcVar14 = pcVar14 + 2;
              pbVar7 = pbVar7 + 2;
            } while (bVar1 != 0);
            uVar4 = 0;
LAB_00834a75:
            if (uVar4 == 0) {
              pcVar14 = &DAT_00c71640;
              if ((char *)puVar15[1] != (char *)0x0) {
                pcVar14 = (char *)puVar15[1];
              }
              iStack_10080 = atoi(pcVar14);
            }
            else {
              pcVar14 = "count";
              pbVar7 = &DAT_00c71640;
              if (pbVar2 != (byte *)0x0) {
                pbVar7 = pbVar2;
              }
              do {
                bVar1 = *pbVar7;
                bVar16 = bVar1 < (byte)*pcVar14;
                if (bVar1 != *pcVar14) {
LAB_00834ad0:
                  uVar4 = -(uint)bVar16 | 1;
                  goto LAB_00834ad5;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar7[1];
                bVar16 = bVar1 < (byte)pcVar14[1];
                if (bVar1 != pcVar14[1]) goto LAB_00834ad0;
                pcVar14 = pcVar14 + 2;
                pbVar7 = pbVar7 + 2;
              } while (bVar1 != 0);
              uVar4 = 0;
LAB_00834ad5:
              if (uVar4 == 0) {
                pcVar14 = &DAT_00c71640;
                if ((char *)puVar15[1] != (char *)0x0) {
                  pcVar14 = (char *)puVar15[1];
                }
                iStack_10064 = atoi(pcVar14);
              }
            }
          }
        }
      } while ((puVar15[4] != 0) &&
              (puVar15 = (undefined4 *)puVar15[6], puVar15 != (undefined4 *)0x0));
      iVar6 = iStack_10080;
      puVar11 = puStack_1006c;
      iVar13 = iStack_10064;
      if (0 < iStack_10064) goto LAB_008349b6;
    }
    puStack_10068 = (undefined4 *)puStack_10068[0xb];
  } while (puStack_10068 != (undefined4 *)0x0);
LAB_00834b46:
  if (in_ECX[1] == in_ECX[2]) {
    FUN_00834dc0(in_ECX[1],&iStack_10074);
  }
  else {
    FUN_008350d0(&iStack_10074);
    in_ECX[1] = in_ECX[1] + 0xc;
  }
  local_8 = local_8 & 0xffffff00;
  if (iStack_10074 != 0) {
    uVar4 = (((int)puStack_1006c - iStack_10074) / 0xc) * 0xc;
    iVar6 = iStack_10074;
    if (0xfff < uVar4) {
      iVar6 = *(int *)(iStack_10074 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (iStack_10074 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar4);
    iStack_10074 = 0;
    puStack_10070 = (undefined8 *)0x0;
    puStack_1006c = (undefined8 *)0x0;
  }
  iStack_10078 = *(int *)(iStack_10078 + 0x2c);
  if (iStack_10078 == 0) goto LAB_00834bf5;
  goto LAB_00834860;
}

