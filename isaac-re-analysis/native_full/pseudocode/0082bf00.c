/* Static decompiler output; not original source. Address 0x0082bf00 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0082bf00(undefined4 param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 ****ppppuVar11;
  int in_ECX;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  uint *puVar15;
  int iVar16;
  bool bVar17;
  undefined4 uVar18;
  int iStack_1007c;
  int iStack_10078;
  undefined4 ***apppuStack_10074 [4];
  undefined4 uStack_10064;
  uint uStack_10060;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01d2b;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != '\0') goto LAB_0082c007;
  iVar9 = *(int *)(in_ECX + 0x1c58);
  piVar8 = (int *)(in_ECX + 0x1c54);
  iVar16 = *piVar8;
  if (iVar16 != iVar9) {
    do {
      FUN_0040d040(uVar6);
      iVar16 = iVar16 + 0x1c;
    } while (iVar16 != iVar9);
    iVar16 = *piVar8;
  }
  *(int *)(in_ECX + 0x1c58) = iVar16;
  uVar5 = (iVar16 - *piVar8) / 0x1c;
  if (uVar5 < 10) {
    if (8 < uVar5) goto LAB_0082c007;
    iVar9 = *(int *)(in_ECX + 0x1c5c) - *piVar8;
    if ((uint)(iVar9 / 0x1c) < 9) {
      FUN_0082e650(iVar9,&iStack_1007c);
      goto LAB_0082c007;
    }
    iVar9 = FUN_0082e340(iVar16,9 - uVar5,iStack_1007c);
  }
  else {
    iVar7 = *piVar8 + 0xfc;
    iVar9 = iVar7;
    for (; iStack_1007c = iVar9, iVar7 != iVar16; iVar7 = iVar7 + 0x1c) {
      FUN_0040d040(uVar6);
      iVar9 = iStack_1007c;
    }
  }
  *(int *)(in_ECX + 0x1c58) = iVar9;
LAB_0082c007:
  piVar8 = (int *)FUN_00a178d0(param_1,0);
  if (piVar8 == (int *)0x0) {
    uVar18 = 0;
  }
  else {
    iVar9 = (**(code **)(*piVar8 + 4))();
    iVar16 = FUN_00a0f4e0();
    iStack_1007c = iVar16;
    (**(code **)(*piVar8 + 0x14))(iVar16,1,iVar9);
    *(undefined1 *)(iVar16 + iVar9) = 0;
    (**(code **)*piVar8)(1);
    FUN_00413b90();
    local_8 = 0;
    uVar18 = 0x82c073;
    FUN_004155d0(iVar16);
    FUN_00413c70("curses",uVar18,iVar16);
    for (iVar9 = FUN_00413c70("curse",uVar18,iVar16); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x2c)) {
      uStack_10064 = 0;
      uStack_10060 = 0xf;
      apppuStack_10074[0] = (undefined4 ****)0x0;
      uVar6 = local_8 >> 8;
      local_8 = CONCAT31((int3)uVar6,1);
      for (puVar3 = *(undefined4 **)(iVar9 + 0x20); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[6]) {
        pbVar4 = (byte *)*puVar3;
        pbVar12 = &DAT_00b1bff0;
        pbVar10 = &DAT_00c71640;
        if (pbVar4 != (byte *)0x0) {
          pbVar10 = pbVar4;
        }
        do {
          bVar1 = *pbVar10;
          bVar17 = bVar1 < *pbVar12;
          if (bVar1 != *pbVar12) {
LAB_0082c105:
            uVar6 = -(uint)bVar17 | 1;
            goto LAB_0082c10a;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar10[1];
          bVar17 = bVar1 < pbVar12[1];
          if (bVar1 != pbVar12[1]) goto LAB_0082c105;
          pbVar10 = pbVar10 + 2;
          pbVar12 = pbVar12 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_0082c10a:
        if (uVar6 == 0) {
          pcVar13 = &DAT_00c71640;
          if ((char *)puVar3[1] != (char *)0x0) {
            pcVar13 = (char *)puVar3[1];
          }
          iStack_10078 = atoi(pcVar13);
        }
        else {
          pbVar12 = &DAT_00b1c13c;
          pbVar10 = &DAT_00c71640;
          if (pbVar4 != (byte *)0x0) {
            pbVar10 = pbVar4;
          }
          do {
            bVar1 = *pbVar10;
            bVar17 = bVar1 < *pbVar12;
            if (bVar1 != *pbVar12) {
LAB_0082c160:
              uVar6 = -(uint)bVar17 | 1;
              goto LAB_0082c165;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar10[1];
            bVar17 = bVar1 < pbVar12[1];
            if (bVar1 != pbVar12[1]) goto LAB_0082c160;
            pbVar10 = pbVar10 + 2;
            pbVar12 = pbVar12 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0082c165:
          if (uVar6 == 0) {
            pcVar13 = &DAT_00c71640;
            if ((char *)puVar3[1] != (char *)0x0) {
              pcVar13 = (char *)puVar3[1];
            }
            pcVar14 = pcVar13;
            do {
              cVar2 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar2 != '\0');
            FUN_0040ccd0(pcVar13,(int)pcVar14 - (int)(pcVar13 + 1));
          }
        }
        if (puVar3[4] == 0) break;
      }
      if (param_2 == '\0') {
        iVar16 = *(int *)(in_ECX + 0x1c54);
        *(int *)(iVar16 + iStack_10078 * 0x1c) = iStack_10078;
        if ((undefined4 ****)(iVar16 + 4 + iStack_10078 * 0x1c) != apppuStack_10074) {
          ppppuVar11 = apppuStack_10074;
          if (0xf < uStack_10060) {
            ppppuVar11 = (undefined4 ****)apppuStack_10074[0];
          }
          FUN_0040ccd0(ppppuVar11,uStack_10064);
        }
      }
      else {
        piVar8 = *(int **)(in_ECX + 0x1c58);
        iStack_10078 = ((int)piVar8 - *(int *)(in_ECX + 0x1c54)) / 0x1c;
        if (piVar8 == *(int **)(in_ECX + 0x1c5c)) {
          FUN_0082e0e0(piVar8,&iStack_10078);
        }
        else {
          *piVar8 = iStack_10078;
          FUN_0040cf50(apppuStack_10074);
          *(int *)(in_ECX + 0x1c58) = *(int *)(in_ECX + 0x1c58) + 0x1c;
        }
      }
      local_8 = local_8 & 0xffffff00;
      if (0xf < uStack_10060) {
        uVar6 = uStack_10060 + 1;
        ppppuVar11 = (undefined4 ****)apppuStack_10074[0];
        if (0xfff < uVar6) {
          ppppuVar11 = (undefined4 ****)apppuStack_10074[0][-1];
          uVar6 = uStack_10060 + 0x24;
          if (0x1f < (uint)((int)apppuStack_10074[0] + (-4 - (int)ppppuVar11))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppuVar11,uVar6);
      }
    }
    local_8 = 2;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar15 = &DAT_00c7f618;
    }
    else {
      puVar15 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iStack_1007c != 0) {
      uVar5 = *(uint *)(iStack_1007c + -4);
      uVar6 = *puVar15;
      *puVar15 = *puVar15 - uVar5;
      puVar15[1] = puVar15[1] - (uint)(uVar6 < uVar5);
      free((void *)(iStack_1007c + -4));
    }
    uVar18 = 1;
  }
  ExceptionList = local_10;
  return uVar18;
}

