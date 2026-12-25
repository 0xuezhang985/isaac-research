/* Static decompiler output; not original source. Address 0x0091fe80 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0091fe80(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *pcVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 ****ppppuVar11;
  int in_ECX;
  char *pcVar12;
  byte *pbVar13;
  char *pcVar14;
  char *pcVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint uVar16;
  uint *puVar17;
  bool bVar18;
  undefined4 uVar19;
  char *local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 local_74;
  char *local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  uint uStack_58;
  char *local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  uint uStack_40;
  undefined4 ***local_3c [4];
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0a680;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar6;
  piVar7 = (int *)FUN_00a178d0(param_1,0);
  if (piVar7 == (int *)0x0) {
    uVar19 = 0;
  }
  else {
    local_74 = 0xf00000000;
    local_84 = (char *)0x0;
    uStack_40 = 0xf;
    local_44 = 0;
    local_54 = (char *)0x0;
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    iVar8 = (**(code **)(*piVar7 + 4))(uVar6);
    iVar9 = FUN_00a0f4e0();
    (**(code **)(*piVar7 + 0x14))(iVar9,1,iVar8);
    *(undefined1 *)(iVar9 + iVar8) = 0;
    (**(code **)*piVar7)(1);
    FUN_00413b90();
    local_14._0_1_ = 2;
    uVar19 = 0x91ffb1;
    iVar8 = iVar9;
    FUN_004155d0(iVar9);
    FUN_00413c70("nightmares",uVar19,iVar8);
    iVar8 = FUN_00413bf0(&DAT_00b66f40,uVar19,iVar8);
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (undefined4 ****)0x0;
    pcVar15 = &DAT_00c71640;
    if (*(char **)(iVar8 + 4) != (char *)0x0) {
      pcVar15 = *(char **)(iVar8 + 4);
    }
    pcVar14 = pcVar15 + 1;
    pcVar12 = pcVar15;
    do {
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    iVar8 = (int)pcVar12 - (int)pcVar14;
    FUN_0040ccd0(pcVar15,iVar8);
    local_14._0_1_ = 3;
    iVar8 = FUN_00413bf0("progressAnm2",pcVar15,iVar8);
    pcVar15 = &DAT_00c71640;
    if (*(char **)(iVar8 + 4) != (char *)0x0) {
      pcVar15 = *(char **)(iVar8 + 4);
    }
    pcVar12 = pcVar15;
    do {
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    uVar6 = (int)pcVar12 - (int)(pcVar15 + 1);
    if (0x7fffffffU - local_2c < uVar6) {
LAB_00920436:
      FUN_0040ccc0();
      pcVar5 = (code *)swi(3);
      uVar19 = (*pcVar5)();
      return uVar19;
    }
    ppppuVar11 = local_3c;
    if (0xf < local_28) {
      ppppuVar11 = (undefined4 ****)local_3c[0];
    }
    FUN_00421680(pcVar14,uVar6,ppppuVar11,local_2c,pcVar15,uVar6);
    if (0xf < local_74._4_4_) {
      uVar6 = local_74._4_4_ + 1;
      pcVar15 = local_84;
      if (0xfff < uVar6) {
        pcVar15 = *(char **)(local_84 + -4);
        uVar6 = local_74._4_4_ + 0x24;
        if ((char *)0x1f < local_84 + (-4 - (int)pcVar15)) goto LAB_0092030e;
      }
      FUN_00aef15c(pcVar15,uVar6);
    }
    local_84 = local_6c;
    uStack_80 = uStack_68;
    uStack_7c = uStack_64;
    uStack_78 = uStack_60;
    local_74 = CONCAT44(uStack_58,local_5c);
    iVar8 = FUN_00413bf0("backgroundAnm2",pcVar15,uVar6);
    if (iVar8 == 0) {
      pcVar15 = "nightmare_bg.anm2";
    }
    else {
      pcVar15 = &DAT_00c71640;
      if (*(char **)(iVar8 + 4) != (char *)0x0) {
        pcVar15 = *(char **)(iVar8 + 4);
      }
    }
    pcVar12 = pcVar15;
    do {
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    uVar6 = (int)pcVar12 - (int)(pcVar15 + 1);
    if (0x7fffffffU - local_2c < uVar6) goto LAB_00920436;
    ppppuVar11 = local_3c;
    if (0xf < local_28) {
      ppppuVar11 = (undefined4 ****)local_3c[0];
    }
    FUN_00421680(pcVar14,uVar6,ppppuVar11,local_2c,pcVar15,uVar6);
    if (0xf < uStack_40) {
      uVar6 = uStack_40 + 1;
      pcVar15 = local_54;
      if (0xfff < uVar6) {
        pcVar15 = *(char **)(local_54 + -4);
        uVar6 = uStack_40 + 0x24;
        if ((char *)0x1f < local_54 + (-4 - (int)pcVar15)) goto LAB_0092030e;
      }
      FUN_00aef15c(pcVar15,uVar6);
    }
    local_54 = local_6c;
    uStack_50 = uStack_68;
    uStack_4c = uStack_64;
    uStack_48 = uStack_60;
    local_44 = local_5c;
    uStack_40 = uStack_58;
    for (iVar8 = FUN_00413c70("nightmare",pcVar15,uVar6); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x2c)
        ) {
      for (puVar3 = *(undefined4 **)(iVar8 + 0x20); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[6]) {
        pbVar10 = &DAT_00c71640;
        if ((byte *)*puVar3 != (byte *)0x0) {
          pbVar10 = (byte *)*puVar3;
        }
        pbVar13 = &DAT_00b1bff4;
        do {
          bVar2 = *pbVar10;
          bVar18 = bVar2 < *pbVar13;
          if (bVar2 != *pbVar13) {
LAB_009201e1:
            uVar6 = -(uint)bVar18 | 1;
            goto LAB_009201e6;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar10[1];
          bVar18 = bVar2 < pbVar13[1];
          if (bVar2 != pbVar13[1]) goto LAB_009201e1;
          pbVar10 = pbVar10 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_009201e6:
        if (uVar6 == 0) {
          pcVar15 = &DAT_00c71640;
          if ((char *)puVar3[1] != (char *)0x0) {
            pcVar15 = (char *)puVar3[1];
          }
          pcVar14 = pcVar15;
          do {
            cVar1 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar1 != '\0');
          uVar6 = (int)pcVar14 - (int)(pcVar15 + 1);
          if (0x7fffffffU - local_2c < uVar6) goto LAB_00920436;
          ppppuVar11 = local_3c;
          if (0xf < local_28) {
            ppppuVar11 = (undefined4 ****)local_3c[0];
          }
          FUN_00421680(pcVar15 + 1,uVar6,ppppuVar11,local_2c,pcVar15,uVar6);
          pcVar15 = local_6c;
          local_14._0_1_ = 4;
          puVar4 = *(undefined4 **)(in_ECX + 0xc);
          if (puVar4 == *(undefined4 **)(in_ECX + 0x10)) {
            FUN_0042f2f0(puVar4,&local_6c);
            uVar6 = uStack_58;
          }
          else {
            local_6c = (char *)((uint)local_6c & 0xffffff00);
            *puVar4 = pcVar15;
            puVar4[1] = uStack_68;
            puVar4[2] = uStack_64;
            puVar4[3] = uStack_60;
            puVar4[4] = local_5c;
            puVar4[5] = uStack_58;
            *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 0x18;
            uVar6 = 0xf;
          }
          local_14._0_1_ = 3;
          if (0xf < uVar6) {
            uVar16 = uVar6 + 1;
            pcVar15 = local_6c;
            if (0xfff < uVar16) {
              pcVar15 = *(char **)(local_6c + -4);
              uVar16 = uVar6 + 0x24;
              if ((char *)0x1f < local_6c + (-4 - (int)pcVar15)) goto LAB_0092030e;
            }
            FUN_00aef15c(pcVar15,uVar16);
          }
        }
        if (puVar3[4] == 0) break;
      }
    }
    local_14._0_1_ = 2;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      ppppuVar11 = (undefined4 ****)local_3c[0];
      if (0xfff < uVar6) {
        ppppuVar11 = (undefined4 ****)local_3c[0][-1];
        uVar6 = local_28 + 0x24;
        if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)ppppuVar11))) {
LAB_0092030e:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppuVar11,uVar6);
    }
    local_14 = CONCAT31(local_14._1_3_,5);
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar17 = &DAT_00c7f618;
    }
    else {
      puVar17 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar19 = extraout_ECX;
    if (iVar9 != 0) {
      uVar16 = *(uint *)(iVar9 + -4);
      uVar6 = *puVar17;
      *puVar17 = *puVar17 - uVar16;
      puVar17[1] = puVar17[1] - (uint)(uVar6 < uVar16);
      free((uint *)(iVar9 + -4));
      uVar19 = extraout_ECX_00;
    }
    local_14 = CONCAT31(local_14._1_3_,1);
    if (*(char *)(in_ECX + 0x351) == '\0') {
      FUN_0040bd50(&local_84,1);
      uVar19 = extraout_ECX_01;
    }
    if ((*(char *)(in_ECX + 0x129) == '\0') &&
       (FUN_0040bd50(&local_54,1), uVar19 = extraout_ECX_02, 7 < *(uint *)(in_ECX + 0xa0))) {
      iVar8 = FUN_0040b220(7);
      *(uint *)(iVar8 + 0x8c) = *(uint *)(iVar8 + 0x8c) | 0x60;
      uVar19 = extraout_ECX_03;
    }
    FUN_00920440(uVar19);
    if (0xf < uStack_40) {
      uVar6 = uStack_40 + 1;
      pcVar15 = local_54;
      if (0xfff < uVar6) {
        pcVar15 = *(char **)(local_54 + -4);
        uVar6 = uStack_40 + 0x24;
        if ((char *)0x1f < local_54 + (-4 - (int)pcVar15)) goto LAB_0092041f;
      }
      FUN_00aef15c(pcVar15,uVar6);
    }
    local_44 = 0;
    uStack_40 = 0xf;
    local_54 = (char *)((uint)local_54 & 0xffffff00);
    if (0xf < local_74._4_4_) {
      uVar6 = local_74._4_4_ + 1;
      pcVar15 = local_84;
      if (0xfff < uVar6) {
        pcVar15 = *(char **)(local_84 + -4);
        uVar6 = local_74._4_4_ + 0x24;
        if ((char *)0x1f < local_84 + (-4 - (int)pcVar15)) {
LAB_0092041f:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar15,uVar6);
    }
    uVar19 = 1;
  }
  ExceptionList = local_1c;
  return uVar19;
}

