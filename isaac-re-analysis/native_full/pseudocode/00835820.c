/* Static decompiler output; not original source. Address 0x00835820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00835820(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  void **ppvVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int *in_ECX;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  uint *puVar15;
  int *piVar16;
  uint uVar17;
  bool bVar18;
  uint local_48;
  int local_44 [4];
  int local_34 [4];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b022e0;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  local_24 = uVar5;
  ppvVar4 = &local_1c;
  local_1c = ExceptionList;
  do {
    ExceptionList = ppvVar4;
    if (puVar3 == (undefined4 *)0x0) {
      ExceptionList = local_1c;
      return;
    }
    pbVar9 = (byte *)*puVar3;
    pbVar12 = &DAT_00b1b350;
    pbVar6 = &DAT_00c71640;
    if (pbVar9 != (byte *)0x0) {
      pbVar6 = pbVar9;
    }
    do {
      bVar1 = *pbVar6;
      bVar18 = bVar1 < *pbVar12;
      if (bVar1 != *pbVar12) {
LAB_008358a3:
        uVar7 = -(uint)bVar18 | 1;
        goto LAB_008358a8;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar18 = bVar1 < pbVar12[1];
      if (bVar1 != pbVar12[1]) goto LAB_008358a3;
      pbVar6 = pbVar6 + 2;
      pbVar12 = pbVar12 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_008358a8:
    if (uVar7 == 0) {
      iVar10 = *in_ECX;
      if (iVar10 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar15 = &DAT_00c7f618;
        }
        else {
          puVar15 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar17 = *(uint *)(iVar10 + -4);
        uVar7 = *puVar15;
        *puVar15 = *puVar15 - uVar17;
        puVar15[1] = puVar15[1] - (uint)(uVar7 < uVar17);
        free((void *)(iVar10 + -4));
        local_14 = 0xffffffff;
      }
      pcVar13 = &DAT_00c71640;
      if ((char *)puVar3[1] != (char *)0x0) {
        pcVar13 = (char *)puVar3[1];
      }
      pcVar8 = pcVar13 + 1;
      do {
        cVar2 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar2 != '\0');
      pcVar8 = (char *)FUN_00a648b0(pcVar13 + (1 - (int)pcVar8),0,uVar5);
      *in_ECX = (int)pcVar8;
      pcVar13 = (char *)puVar3[1];
      if (pcVar13 == (char *)0x0) {
        pcVar13 = &DAT_00c71640;
        do {
          pcVar14 = pcVar13;
          pcVar13 = pcVar14 + 1;
        } while (*pcVar14 != '\0');
        pcVar14 = pcVar14 + -0xc71640;
        pcVar13 = &DAT_00c71640;
      }
      else {
        pcVar14 = pcVar13;
        do {
          cVar2 = *pcVar14;
          pcVar14 = pcVar14 + 1;
        } while (cVar2 != '\0');
        pcVar14 = pcVar14 + -(int)(pcVar13 + 1);
      }
      strncpy(pcVar8,pcVar13,(size_t)(pcVar14 + 1));
      pbVar9 = (byte *)*in_ECX;
      pcVar13 = "Keyboard";
      do {
        bVar1 = *pbVar9;
        bVar18 = bVar1 < (byte)*pcVar13;
        if (bVar1 != *pcVar13) {
LAB_00835990:
          uVar7 = -(uint)bVar18 | 1;
          goto LAB_00835995;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar18 = bVar1 < (byte)pcVar13[1];
        if (bVar1 != pcVar13[1]) goto LAB_00835990;
        pbVar9 = pbVar9 + 2;
        pcVar13 = pcVar13 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_00835995:
      piVar16 = in_ECX + 1;
      uVar17 = 0;
      if (uVar7 == 0) {
        local_48 = 0;
        do {
          if ((uint)(DAT_00c799fc - DAT_00c799f8 >> 4) <= uVar17) {
            FUN_00a112c0(0x10,"ActionId is out of range\n");
          }
          local_34[0] = *(int *)(local_48 + DAT_00c799f8);
          local_34[1] = *(undefined4 *)(local_48 + 4 + DAT_00c799f8);
          local_34[2] = *(undefined4 *)(local_48 + 8 + DAT_00c799f8);
          iVar10 = local_48 + 0xc;
          local_48 = local_48 + 0x10;
          local_34[3] = *(undefined4 *)(iVar10 + DAT_00c799f8);
          iVar10 = local_34[uVar17];
          uVar17 = uVar17 + 1;
          *piVar16 = iVar10;
          piVar16[1] = iVar10;
          piVar16 = piVar16 + 2;
        } while (local_48 < 0x200);
      }
      else {
        local_48 = 0;
        do {
          if ((uint)(DAT_00c799ec - DAT_00c799e8 >> 4) <= uVar17) {
            FUN_00a112c0(0x10,"ActionId is out of range\n");
          }
          local_44[0] = *(int *)(local_48 + DAT_00c799e8);
          local_44[1] = *(undefined4 *)(local_48 + 4 + DAT_00c799e8);
          local_44[2] = *(undefined4 *)(local_48 + 8 + DAT_00c799e8);
          iVar10 = local_48 + 0xc;
          local_48 = local_48 + 0x10;
          local_44[3] = *(undefined4 *)(iVar10 + DAT_00c799e8);
          iVar10 = local_44[uVar17];
          uVar17 = uVar17 + 1;
          *piVar16 = iVar10;
          piVar16[1] = iVar10;
          piVar16 = piVar16 + 2;
        } while (local_48 < 0x200);
      }
    }
    else {
      pbVar6 = &DAT_00c71640;
      if (pbVar9 != (byte *)0x0) {
        pbVar6 = pbVar9;
      }
      pcVar13 = strchr((char *)pbVar6,0x2d);
      if (pcVar13 != (char *)0x0) {
        *pcVar13 = '\0';
        if ((byte)(*pbVar6 - 0x30) < 10) {
          uVar7 = atoi((char *)pbVar6);
LAB_00835ab2:
          if (uVar7 != 0x20) {
            iVar10 = atoi(pcVar13 + 1);
            if (iVar10 < 2) {
              pcVar13 = &DAT_00c71640;
              if ((char *)puVar3[1] != (char *)0x0) {
                pcVar13 = (char *)puVar3[1];
              }
              iVar11 = atoi(pcVar13);
              in_ECX[iVar10 + uVar7 * 2 + 1] = iVar11;
            }
            else {
              FUN_00a112c0(8,"Unknown action slot (%d) found while loading button config\n",iVar10);
            }
            goto LAB_00835b5a;
          }
        }
        else {
          uVar7 = 0;
          do {
            pbVar12 = (byte *)FUN_0084d740();
            pbVar9 = pbVar6;
            do {
              bVar1 = *pbVar9;
              bVar18 = bVar1 < *pbVar12;
              if (bVar1 != *pbVar12) {
LAB_00835b00:
                uVar17 = -(uint)bVar18 | 1;
                goto LAB_00835b05;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar9[1];
              bVar18 = bVar1 < pbVar12[1];
              if (bVar1 != pbVar12[1]) goto LAB_00835b00;
              pbVar9 = pbVar9 + 2;
              pbVar12 = pbVar12 + 2;
            } while (bVar1 != 0);
            uVar17 = 0;
LAB_00835b05:
            if (uVar17 == 0) goto LAB_00835ab2;
            uVar7 = uVar7 + 1;
          } while (uVar7 < 0x21);
        }
        FUN_00a112c0(8,"Unknown action (%s) found while loading button config\n",pbVar6);
      }
    }
LAB_00835b5a:
    if (puVar3[4] == 0) {
      ExceptionList = local_1c;
      return;
    }
    puVar3 = (undefined4 *)puVar3[6];
    ppvVar4 = ExceptionList;
  } while( true );
}

