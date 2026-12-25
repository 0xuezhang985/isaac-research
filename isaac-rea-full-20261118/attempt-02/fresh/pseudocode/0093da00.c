/* Static decompiler output; not original source. Address 0x0093da00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0093da00(void)

{
  uint *puVar1;
  byte bVar2;
  char cVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 *in_ECX;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  undefined8 local_80;
  undefined1 local_75;
  undefined1 local_74 [4];
  uint *local_70;
  undefined1 local_6c [24];
  undefined4 ***local_54 [4];
  int local_44;
  uint local_40;
  char *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b3e5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *(undefined1 *)(in_ECX + 8) = 0;
  FUN_00407f10(local_24);
  FUN_00407f10();
  if (*(char *)((int)in_ECX + 0x5159) == '\0') {
    uStack_2c = 0;
    local_28 = 0xf;
    local_3c = (char *)0x0;
    local_3c = (char *)FUN_0040cf00();
    uStack_2c = 0x1a;
    local_28 = 0x1f;
    builtin_strncpy(local_3c,"gfx/backdrop/controls.anm2",0x1b);
    local_14 = 0;
    FUN_0040bd50(&local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar15 = local_28 + 1;
      pcVar11 = local_3c;
      if (0xfff < uVar15) {
        pcVar11 = *(char **)(local_3c + -4);
        uVar15 = local_28 + 0x24;
        if ((char *)0x1f < local_3c + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar11,uVar15);
    }
  }
  if (*(char *)((int)in_ECX + 0x526d) == '\0') {
    uStack_2c = 0;
    local_28 = 0xf;
    local_3c = (char *)0x0;
    local_3c = (char *)FUN_0040cf00();
    uStack_2c = 0x22;
    local_28 = 0x2f;
    builtin_strncpy(local_3c,"gfx/backdrop/controls_buttons.anm2",0x23);
    local_14 = 1;
    FUN_0040bd50(&local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar15 = local_28 + 1;
      pcVar11 = local_3c;
      if (0xfff < uVar15) {
        pcVar11 = *(char **)(local_3c + -4);
        uVar15 = local_28 + 0x24;
        if ((char *)0x1f < local_3c + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar11,uVar15);
    }
  }
  local_80 = 0;
  FUN_006856c0(&local_80);
  puVar4 = (undefined4 *)FUN_00684f30();
  if ((byte *)(puVar4 + 1) != (byte *)0x0) {
    *(byte *)(puVar4 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar4 = DAT_00c79948;
  if (in_ECX[0xb] != 0) {
    FUN_0040c7f0(0);
  }
  iVar6 = in_ECX[0x54];
  if ((iVar6 == 0x1a) || (iVar6 == 0x12)) {
    pcVar11 = (char *)(in_ECX + iVar6 * 0x4f + 0x56);
    if (0xf < *(uint *)(pcVar11 + 0x14)) {
      pcVar11 = *(char **)pcVar11;
    }
    uStack_2c = 0;
    local_28 = 0xf;
    local_3c = (char *)0x0;
    pcVar12 = pcVar11;
    do {
      cVar3 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar3 != '\0');
    FUN_0040ccd0(pcVar11,(int)pcVar12 - (int)(pcVar11 + 1));
    local_14 = 2;
    FUN_0040bd50(&local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar15 = local_28 + 1;
      pcVar11 = local_3c;
      if (0xfff < uVar15) {
        pcVar11 = *(char **)(local_3c + -4);
        uVar15 = local_28 + 0x24;
        if ((char *)0x1f < local_3c + (-4 - (int)pcVar11)) goto LAB_0093e16c;
      }
      FUN_00aef15c(pcVar11,uVar15);
    }
    if (in_ECX[0x54] != 0x12) goto LAB_0093e713;
    FUN_00a18300(*in_ECX,0);
    FUN_00a18230();
    uStack_2c = DAT_00c7990c;
    uStack_30 = DAT_00c79908;
    local_38 = DAT_00c79900;
    local_70 = DAT_00c79910;
    uVar9 = 1;
    if ((DAT_00c798e4 & 4) == 0) {
      uVar9 = 6;
    }
    DAT_00c79900 = 0;
    DAT_00c79908 = 7;
    DAT_00c7990c = 1;
    DAT_00c79910 = (uint *)&DAT_00000007;
    pbVar10 = (byte *)in_ECX[0x1c];
    uStack_34 = DAT_00c79904;
    DAT_00c79904 = uVar9;
    if (pbVar10 == (byte *)0x0) {
LAB_0093e5fc:
      cVar3 = FUN_0040a5d0(&DAT_00b1d428,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x20) = 1;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar10 = *(byte **)pbVar10;
      }
      pbVar13 = &DAT_00b1d428;
      do {
        bVar2 = *pbVar10;
        bVar17 = bVar2 < *pbVar13;
        if (bVar2 != *pbVar13) {
LAB_0093e5e4:
          uVar15 = -(uint)bVar17 | 1;
          goto LAB_0093e5e9;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar17 = bVar2 < pbVar13[1];
        if (bVar2 != pbVar13[1]) goto LAB_0093e5e4;
        pbVar10 = pbVar10 + 2;
        pbVar13 = pbVar13 + 2;
      } while (bVar2 != 0);
      uVar15 = 0;
LAB_0093e5e9:
      if ((uVar15 != 0) ||
         ((*(char *)(in_ECX[0x1c] + 0x34) != '\0' && (*(char *)(in_ECX + 0x20) == '\0'))))
      goto LAB_0093e5fc;
    }
    DAT_00c798e4 = DAT_00c798e4 & 0xfffffffd;
    local_80 = CONCAT44(DAT_00c35e74 + (float)in_ECX[0x13c7],DAT_00c35e70 + (float)in_ECX[0x13c6]);
    FUN_0040a0d0(&local_80,&DAT_00c7b640,&DAT_00c7b640);
    DAT_00c798e4 = DAT_00c798e4 | 2;
    DAT_00c79900 = local_38;
    DAT_00c79904 = uStack_34;
    DAT_00c79908 = uStack_30;
    DAT_00c7990c = uStack_2c;
    DAT_00c79910 = local_70;
    FUN_00a19180(1);
    pbVar10 = (byte *)in_ECX[0x1c];
    if (pbVar10 != (byte *)0x0) {
      pbVar13 = pbVar10;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar13 = *(byte **)pbVar10;
      }
      pbVar14 = &DAT_00b601c4;
      do {
        bVar2 = *pbVar13;
        bVar17 = bVar2 < *pbVar14;
        if (bVar2 != *pbVar14) {
LAB_0093e6e2:
          uVar15 = -(uint)bVar17 | 1;
          goto LAB_0093e6e7;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar13[1];
        bVar17 = bVar2 < pbVar14[1];
        if (bVar2 != pbVar14[1]) goto LAB_0093e6e2;
        pbVar13 = pbVar13 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar2 != 0);
      uVar15 = 0;
LAB_0093e6e7:
      if ((uVar15 == 0) && ((pbVar10[0x34] == 0 || (*(char *)(in_ECX + 0x20) != '\0'))))
      goto LAB_0093e713;
    }
    cVar3 = FUN_0040a5d0(&DAT_00b601c4,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x20) = 1;
    }
    goto LAB_0093e713;
  }
  if (iVar6 == 0x23) {
    piVar7 = in_ECX + 0xb23;
    if (0xf < (uint)in_ECX[0xb28]) {
      piVar7 = (int *)*piVar7;
    }
    FUN_0040c340(piVar7);
    local_14 = 3;
    FUN_0040bd50(&local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar15 = local_28 + 1;
      pcVar11 = local_3c;
      if (0xfff < uVar15) {
        pcVar11 = *(char **)(local_3c + -4);
        uVar15 = local_28 + 0x24;
        if ((char *)0x1f < local_3c + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar11,uVar15);
    }
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (((cVar3 != '\0') && (in_ECX[0x1c] != 0)) && (FUN_00408e00(), in_ECX[0x1c] != 0)) {
      *(undefined1 *)(in_ECX + 0x20) = 0;
    }
    iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
    if ((iVar6 == 0) || (iVar6 = *(int *)(iVar6 + 0x10), iVar6 == 0)) {
      local_70 = (uint *)0x1;
    }
    else {
      local_70 = *(uint **)(iVar6 + 0x48);
    }
    puVar5 = (uint *)0x0;
    if (in_ECX[0x2f] != 0) {
      do {
        puVar1 = (uint *)((int)puVar5 + 1);
        local_75 = puVar1 == local_70;
        iVar6 = FUN_0040b220(puVar5);
        *(undefined1 *)(iVar6 + 0x74) = local_75;
        puVar5 = puVar1;
      } while (puVar1 < (uint *)in_ECX[0x2f]);
    }
    goto LAB_0093e713;
  }
  if ((iVar6 == 0x34) || (iVar6 == 0x35)) {
    puVar4 = in_ECX + iVar6 * 0x4f + 0x56;
    if (0xf < (uint)puVar4[5]) {
      puVar4 = (undefined4 *)*puVar4;
    }
    FUN_0040c340(puVar4);
    local_14 = 4;
    FUN_0040bd50(&local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar15 = local_28 + 1;
      pcVar11 = local_3c;
      if (0xfff < uVar15) {
        pcVar11 = *(char **)(local_3c + -4);
        uVar15 = local_28 + 0x24;
        if ((char *)0x1f < local_3c + (-4 - (int)pcVar11)) goto LAB_0093e16c;
      }
      FUN_00aef15c(pcVar11,uVar15);
    }
    uStack_2c = 0;
    local_28 = 0xf;
    local_3c = (char *)((uint)local_3c & 0xffffff00);
    iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10) + 0x10) + -10;
LAB_0093ddb8:
    FUN_0040a6e0(&DAT_00b1bc54,iVar6);
    DAT_00c798e4 = DAT_00c798e4 & 0xfffffffd;
    FUN_009353b0();
    DAT_00c798e4 = DAT_00c798e4 | 2;
    goto LAB_0093e713;
  }
  if (iVar6 == 0x36) {
    piVar7 = in_ECX + 0x1100;
    if (0xf < (uint)in_ECX[0x1105]) {
      piVar7 = (int *)*piVar7;
    }
    FUN_0040c340(piVar7);
    local_14 = 5;
    FUN_0040bd50(&local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar15 = local_28 + 1;
      pcVar11 = local_3c;
      if (0xfff < uVar15) {
        pcVar11 = *(char **)(local_3c + -4);
        uVar15 = local_28 + 0x24;
        if ((char *)0x1f < local_3c + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar11,uVar15);
    }
    iVar6 = 0;
    goto LAB_0093ddb8;
  }
  FUN_0040cf50(in_ECX + iVar6 * 0x4f + 0x56);
  local_14 = 6;
  if (local_44 != 0) {
    ppppuVar8 = local_54;
    if (0xf < local_40) {
      ppppuVar8 = (undefined4 ****)local_54[0];
    }
    uVar9 = FUN_009588a0(&local_80,ppppuVar8);
    local_14._0_1_ = 7;
    FUN_0040c3b0(uVar9);
    local_14 = CONCAT31(local_14._1_3_,6);
    FUN_0040c440();
  }
  iVar6 = in_ECX[0x54];
  if (in_ECX[iVar6 * 0x4f + 0x60] != 0) {
    puVar4 = in_ECX + iVar6 * 0x4f + 0x5c;
    if (0xf < (uint)puVar4[5]) {
      puVar4 = (undefined4 *)*puVar4;
    }
    uVar9 = FUN_009588a0(local_74,puVar4);
    local_14._0_1_ = 8;
    FUN_0040c3b0(uVar9);
    local_14 = CONCAT31(local_14._1_3_,6);
    FUN_0040c440();
    FUN_00a123f0(0,0);
    iVar6 = in_ECX[0x54];
  }
  iVar16 = DAT_00c71678;
  if ((*(int *)(*(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10) + 0x48) - 9U < 4) &&
     (in_ECX[iVar6 * 0x4f + 0x66] != 0)) {
    puVar4 = in_ECX + iVar6 * 0x4f + 0x62;
    if (0xf < (uint)puVar4[5]) {
      puVar4 = (undefined4 *)*puVar4;
    }
    uVar9 = FUN_009588a0(local_74,puVar4);
    local_14._0_1_ = 9;
LAB_0093df32:
    FUN_0040c3b0(uVar9);
    local_14 = CONCAT31(local_14._1_3_,6);
    FUN_0040c440();
    iVar16 = DAT_00c71678;
  }
  else {
    local_70 = (uint *)(iVar6 * 0x13c);
    if ((*(int *)((int)(local_70 + 0x6c) + (int)in_ECX) != 0) &&
       ((((iVar6 = FUN_0042a270(), iVar6 == 2 || (iVar6 == 3)) || (iVar6 == 5)) || (iVar6 == 7)))) {
      puVar4 = (undefined4 *)((int)(local_70 + 0x68) + (int)in_ECX);
      if (0xf < (uint)puVar4[5]) {
        puVar4 = (undefined4 *)*puVar4;
      }
      uVar9 = FUN_009588a0(local_74,puVar4);
      local_14._0_1_ = 10;
      goto LAB_0093df32;
    }
  }
  iVar6 = in_ECX[0x54];
  switch(iVar6) {
  case 0x1f:
    uStack_2c = 0;
    local_28 = 0xf;
    local_3c = (char *)0x0;
    local_3c = (char *)FUN_0040cf00();
    uStack_2c = 0x24;
    local_28 = 0x2f;
    builtin_strncpy(local_3c,"gfx/backdrop/01x_downpour_pipes.anm2",0x25);
    local_14._0_1_ = 0xb;
    FUN_0040bd50(&local_3c,1);
    local_14 = CONCAT31(local_14._1_3_,6);
    if (0xf < local_28) {
      uVar15 = local_28 + 1;
      pcVar11 = local_3c;
      if (0xfff < uVar15) {
        pcVar11 = *(char **)(local_3c + -4);
        uVar15 = local_28 + 0x24;
        if ((char *)0x1f < local_3c + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar11,uVar15);
    }
    local_70 = in_ECX + 0x13d5;
    if (0xf < (uint)in_ECX[0x13da]) {
      local_70 = (uint *)*local_70;
    }
    pbVar10 = (byte *)in_ECX[0x13dc];
    if (pbVar10 != (byte *)0x0) {
      puVar5 = local_70;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar10 = *(byte **)pbVar10;
      }
      do {
        bVar2 = *pbVar10;
        bVar17 = bVar2 < (byte)*puVar5;
        if (bVar2 != (byte)*puVar5) goto LAB_0093e060;
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar17 = bVar2 < *(byte *)((int)puVar5 + 1);
        if (bVar2 != *(byte *)((int)puVar5 + 1)) goto LAB_0093e060;
        pbVar10 = pbVar10 + 2;
        puVar5 = (uint *)((int)puVar5 + 2);
      } while (bVar2 != 0);
LAB_0093e05c:
      uVar15 = 0;
LAB_0093e065:
      if ((uVar15 == 0) &&
         ((*(char *)(in_ECX[0x13dc] + 0x34) == '\0' || (*(char *)(in_ECX + 0x13e0) != '\0'))))
      goto switchD_0093df66_caseD_21;
    }
    break;
  case 0x20:
  case 0x3a:
    if (((*(uint *)(*(int *)(*(int *)(iVar16 + 0x18300) + 4) + 0x44) >> 9 & 1) == 0) &&
       (iVar6 != 0x3a)) {
      uStack_2c = 0;
      local_28 = 0xf;
      local_3c = (char *)0x0;
      local_3c = (char *)FUN_0040cf00();
      uStack_2c = 0x23;
      builtin_strncpy(local_3c,"gfx/backdrop/03x_mines_details.anm2",0x24);
      local_14._0_1_ = 0xd;
    }
    else {
      uStack_2c = 0;
      local_28 = 0xf;
      local_3c = (char *)0x0;
      local_3c = (char *)FUN_0040cf00();
      uStack_2c = 0x28;
      builtin_strncpy(local_3c,"gfx/backdrop/03x_mines_details_dark.anm2",0x29);
      local_14._0_1_ = 0xc;
    }
    local_28 = 0x2f;
    FUN_0040bd50(&local_3c,1);
    local_14 = CONCAT31(local_14._1_3_,6);
    if (0xf < local_28) {
      uVar15 = local_28 + 1;
      pcVar11 = local_3c;
      if (0xfff < uVar15) {
        pcVar11 = *(char **)(local_3c + -4);
        uVar15 = local_28 + 0x24;
        if ((char *)0x1f < local_3c + (-4 - (int)pcVar11)) {
LAB_0093e16c:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar11,uVar15);
    }
    local_70 = in_ECX + 0x13d5;
    if (0xf < (uint)in_ECX[0x13da]) {
      local_70 = (uint *)*local_70;
    }
    pbVar10 = (byte *)in_ECX[0x13dc];
    if (pbVar10 != (byte *)0x0) {
      puVar5 = local_70;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar10 = *(byte **)pbVar10;
      }
      do {
        bVar2 = *pbVar10;
        bVar17 = bVar2 < (byte)*puVar5;
        if (bVar2 != (byte)*puVar5) goto LAB_0093e060;
        if (bVar2 == 0) goto LAB_0093e05c;
        bVar2 = pbVar10[1];
        bVar17 = bVar2 < *(byte *)((int)puVar5 + 1);
        if (bVar2 != *(byte *)((int)puVar5 + 1)) goto LAB_0093e060;
        pbVar10 = pbVar10 + 2;
        puVar5 = (uint *)((int)puVar5 + 2);
      } while (bVar2 != 0);
      uVar15 = 0;
      goto LAB_0093e065;
    }
    break;
  default:
    goto switchD_0093df66_caseD_21;
  case 0x2a:
    FUN_0040c340("gfx/backdrop/05x_mausoleum_chains.anm2");
    local_14 = CONCAT31(local_14._1_3_,0x10);
    FUN_0040bd50(&local_3c,1);
    goto LAB_0093e391;
  case 0x2e:
  case 0x3b:
    if (((*(uint *)(*(int *)(*(int *)(iVar16 + 0x18300) + 4) + 0x44) >> 9 & 1) == 0) &&
       (iVar6 != 0x3b)) {
      FUN_0040c340("gfx/backdrop/04x_ashpit_details.anm2");
      local_14._0_1_ = 0xf;
      FUN_0040bd50(&local_3c,1);
      local_14 = CONCAT31(local_14._1_3_,6);
      FUN_0040d040();
    }
    else {
      uStack_2c = 0;
      local_28 = 0xf;
      local_3c = (char *)0x0;
      local_3c = (char *)FUN_0040cf00();
      uStack_2c = 0x29;
      local_28 = 0x2f;
      builtin_strncpy(local_3c,"gfx/backdrop/04x_ashpit_details_dark.anm2",0x2a);
      local_14._0_1_ = 0xe;
      FUN_0040bd50(&local_3c,1);
      local_14 = CONCAT31(local_14._1_3_,6);
      if (0xf < local_28) {
        uVar15 = local_28 + 1;
        pcVar11 = local_3c;
        if (0xfff < uVar15) {
          pcVar11 = *(char **)(local_3c + -4);
          uVar15 = local_28 + 0x24;
          if ((char *)0x1f < local_3c + (-4 - (int)pcVar11)) goto LAB_0093e16c;
        }
        FUN_00aef15c(pcVar11,uVar15);
      }
    }
    goto LAB_0093e3a0;
  case 0x2f:
    FUN_0040c340("gfx/backdrop/06x_gehenna_details.anm2");
    local_14 = CONCAT31(local_14._1_3_,0x11);
    FUN_0040bd50(local_6c,1);
LAB_0093e391:
    local_14 = CONCAT31(local_14._1_3_,6);
    FUN_0040d040();
LAB_0093e3a0:
    FUN_0040a360(in_ECX + 0x13d5,0);
    goto switchD_0093df66_caseD_21;
  }
  cVar3 = FUN_0040a5d0(local_70,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x13e0) = 1;
  }
switchD_0093df66_caseD_21:
  if (in_ECX[9] != 0) {
    DAT_00c798e4 = DAT_00c798e4 & 0xfffffffd;
    FUN_009353b0();
    FUN_00937420();
    DAT_00c798e4 = DAT_00c798e4 | 2;
    FUN_0040c7f0(0);
    FUN_0040c7f0(0);
  }
  local_14 = 0xffffffff;
  FUN_0040d040();
LAB_0093e713:
  FUN_006836c0();
  ExceptionList = local_1c;
  return;
LAB_0093e060:
  uVar15 = -(uint)bVar17 | 1;
  goto LAB_0093e065;
}

