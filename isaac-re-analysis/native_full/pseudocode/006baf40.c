/* Static decompiler output; not original source. Address 0x006baf40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006baf40(char param_1)

{
  int *piVar1;
  bool bVar2;
  uint *puVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  undefined *puVar8;
  int *piVar9;
  int iVar10;
  int in_ECX;
  int iVar11;
  char *pcVar12;
  undefined4 *puVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  undefined4 local_118 [8];
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 local_cc;
  undefined4 local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  uint local_b4;
  uint local_b0;
  uint *local_ac;
  undefined *local_a8;
  uint local_a4;
  char local_9f;
  char local_9e;
  char local_9d;
  int local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  uint uStack_88;
  int local_84 [4];
  undefined4 local_74;
  uint local_70;
  int local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  uint uStack_58;
  char *local_54 [3];
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_40;
  int local_3c;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afa79f;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar16 = 0;
  local_b4 = 0;
  local_c0 = in_ECX;
  local_24 = uVar7;
  puVar4 = &stack0xfffffffc;
  if (param_1 != '\0') {
    if (*(int *)(in_ECX + 0xc78) < 0) {
LAB_006bafec:
      puVar8 = (undefined *)(*(int *)(in_ECX + 0x330) + 0x74);
    }
    else {
      local_a8 = *(undefined **)(*(int *)(in_ECX + 0x330) + 0x68);
      if (((*(int *)(*(int *)(in_ECX + 0x330) + 0x6c) - (int)local_a8) / 0x7c <=
           *(int *)(in_ECX + 0xc78)) ||
         (iVar11 = *(int *)(in_ECX + 0xc78) * 0x7c, *(int *)(local_a8 + iVar11 + 0x54) == 0))
      goto LAB_006bafec;
      puVar8 = local_a8 + iVar11 + 0x44;
    }
    FUN_0040bd50(puVar8,0);
    local_ac = (uint *)(DAT_00c71678 + 0x1bbd8);
    local_a8 = (undefined *)0x4f;
    FUN_004288a0(local_48,&local_a8);
    puVar4 = puStack_20;
    if ((((*(char *)(local_40 + 0xd) == '\0') && (*(int *)(local_40 + 0x10) < 0x50)) &&
        (local_40 != *local_ac)) &&
       ((*(int *)(in_ECX + 0x28) == 0x66 && (*(int *)(in_ECX + 0x2c) == 1)))) {
      local_44 = 0;
      local_40 = 0xf;
      local_54[0] = (char *)0x0;
      local_54[0] = (char *)FUN_0040cf00();
      local_44 = 0x35;
      local_40 = 0x3f;
      builtin_strncpy(local_54[0],"gfx/promo/gfuel/102.001_g baby (true final boss).anm2",0x36);
      local_14 = 0;
      FUN_0040bd50(local_54,1);
      local_14 = 0xffffffff;
      if (0xf < local_40) {
        uVar14 = local_40 + 1;
        pcVar15 = local_54[0];
        if (0xfff < uVar14) {
          pcVar15 = *(char **)(local_54[0] + -4);
          uVar14 = local_40 + 0x24;
          if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar15)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar15,uVar14);
      }
      local_44 = 0;
      local_40 = 0xf;
      local_54[0] = (char *)((uint)local_54[0] & 0xffffff00);
      puVar4 = puStack_20;
    }
  }
  puStack_20 = puVar4;
  iVar11 = DAT_00c71678;
  local_5c = 0;
  uStack_58 = 0xf;
  local_6c = 0;
  local_14 = 1;
  if (*(int *)(in_ECX + 0xc78) < 0) {
LAB_006bb1b0:
    if (*(char *)(*(int *)(in_ECX + 0x330) + 0xcd) != '\0') {
      iVar10 = FUN_006b9bb0(uVar7);
      FUN_0040cf50(iVar10 * 0xc4 + iVar11 + 0x1895c);
      uVar16 = 4;
      local_6c = local_9c;
      uStack_68 = uStack_98;
      uStack_64 = uStack_94;
      uStack_60 = uStack_90;
      local_5c = local_8c;
      uStack_58 = uStack_88;
    }
  }
  else {
    local_a8 = *(undefined **)(*(int *)(in_ECX + 0x330) + 0x68);
    if ((*(int *)(*(int *)(in_ECX + 0x330) + 0x6c) - (int)local_a8) / 0x7c <=
        *(int *)(in_ECX + 0xc78)) goto LAB_006bb1b0;
    piVar9 = (int *)(local_a8 + *(int *)(in_ECX + 0xc78) * 0x7c + 0x2c);
    if (&local_6c != piVar9) {
      piVar1 = piVar9 + 4;
      if (0xf < (uint)piVar9[5]) {
        piVar9 = (int *)*piVar9;
      }
      FUN_0040ccd0(piVar9,*piVar1);
    }
  }
  local_9e = '\0';
  local_9f = '\0';
  if ((*(char *)(in_ECX + 0xc63) == '\0') || (0x19 < *(uint *)(in_ECX + 0xc64))) {
    local_a8 = (undefined *)0x0;
LAB_006bb24b:
    bVar2 = false;
  }
  else {
    iVar11 = *(uint *)(in_ECX + 0xc64) * 0x40;
    local_a8 = &DAT_00c354c0 + iVar11;
    if ((local_a8 == (undefined *)0x0) || (*(float *)(&DAT_00c354cc + iVar11) <= 0.0))
    goto LAB_006bb24b;
    bVar2 = true;
  }
  local_74 = 0;
  pcVar15 = "_champion";
  local_70 = 0xf;
  if (!bVar2) {
    pcVar15 = "";
  }
  local_84[0] = 0;
  local_ac = (uint *)(pcVar15 + 1);
  pcVar12 = pcVar15;
  do {
    cVar6 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar6 != '\0');
  FUN_0040ccd0(pcVar15,(int)pcVar12 - (int)local_ac);
  local_14._0_1_ = 2;
  local_b0 = 0;
  if (*(int *)(in_ECX + 200) == 0) {
LAB_006bb675:
    puVar13 = (undefined4 *)(in_ECX + 0x11c);
    local_f8 = 0;
    uStack_f4 = 0;
    local_f0 = 0;
    local_c0 = in_ECX;
    if (puVar13 != local_118) {
      local_c4 = 0;
      *(undefined4 *)(in_ECX + 300) = 0;
      *(undefined4 *)(in_ECX + 0x130) = 0;
      *(undefined4 *)(in_ECX + 0x134) = 0;
      *(undefined4 *)(in_ECX + 0x138) = 0;
      local_cc = 0;
      *puVar13 = 0;
      *(undefined4 *)(in_ECX + 0x120) = 0;
      *(undefined4 *)(in_ECX + 0x124) = 0;
      *(undefined4 *)(in_ECX + 0x128) = 0;
LAB_006bb6be:
      *(undefined8 *)(puVar13 + 8) = local_cc;
      puVar13[10] = local_c4;
    }
  }
  else {
    local_bc = in_ECX + 0x48;
    do {
      piVar9 = (int *)FUN_0040b220(local_b0);
      local_ac = (uint *)piVar9;
      if (*piVar9 == 0) {
        local_2c = 0;
        local_28 = 0xf;
        local_3c = 0;
      }
      else {
        FUN_0040cf50(*piVar9 + 8);
      }
      local_b4 = uVar16 | 9;
      local_14._0_1_ = 3;
      local_b8 = local_3c;
      local_a4 = local_b4;
      cVar6 = FUN_0040cae0(&DAT_00b64428,4);
      pcVar15 = local_54[0];
      if (cVar6 == '\0') {
        if (*piVar9 == 0) {
          local_54[0] = (char *)0x0;
          local_40 = 0xf;
          local_44 = 0;
        }
        else {
          FUN_0040cf50(*piVar9 + 8);
        }
        pcVar15 = local_54[0];
        local_a4 = uVar16 | 0x1b;
        cVar6 = FUN_0040cae0(&DAT_00b1d57c,4);
        if (cVar6 != '\0') goto LAB_006bb394;
        local_9d = '\0';
      }
      else {
LAB_006bb394:
        local_9d = '\x01';
      }
      if (((local_a4 & 2) != 0) && (local_a4 = local_a4 & 0xfffffffd, 0xf < local_40)) {
        uVar7 = local_40 + 1;
        pcVar12 = pcVar15;
        if (0xfff < uVar7) {
          pcVar12 = *(char **)(pcVar15 + -4);
          uVar7 = local_40 + 0x24;
          uVar5 = (undefined1)local_14;
          if ((char *)0x1f < pcVar15 + (-4 - (int)pcVar12)) goto LAB_006bb75e;
        }
        FUN_00aef15c(pcVar12,uVar7);
      }
      local_14._0_1_ = 2;
      local_14._1_3_ = 0;
      if (((local_a4 & 1) != 0) && (local_a4 = local_a4 & 0xfffffffe, 0xf < local_28)) {
        uVar7 = local_28 + 1;
        iVar11 = local_b8;
        if (0xfff < uVar7) {
          iVar11 = *(int *)(local_b8 + -4);
          uVar7 = local_28 + 0x24;
          uVar5 = (undefined1)local_14;
          if (0x1f < (local_b8 - iVar11) - 4U) goto LAB_006bb75e;
        }
        FUN_00aef15c(iVar11,uVar7);
      }
      puVar3 = local_ac;
      if (local_9d != '\0') {
        local_ac[0x23] = local_ac[0x23] | 1;
        local_9f = '\x01';
      }
      local_a4 = local_a4 | 0x20;
      if (*local_ac == 0) {
        local_28 = 0xf;
        local_3c = 0;
        local_2c = 0;
      }
      else {
        FUN_0040cf50(*local_ac + 8);
      }
      iVar11 = local_3c;
      local_9d = FUN_0040cae0("Hole2",5);
      if (0xf < local_28) {
        uVar7 = local_28 + 1;
        iVar10 = iVar11;
        if (0xfff < uVar7) {
          iVar10 = *(int *)(iVar11 + -4);
          uVar7 = local_28 + 0x24;
          uVar5 = (undefined1)local_14;
          if (0x1f < (iVar11 - iVar10) - 4U) goto LAB_006bb75e;
        }
        FUN_00aef15c(iVar10,uVar7);
      }
      if (local_9d != '\0') {
        puVar3[0x23] = puVar3[0x23] | 1;
      }
      uVar16 = local_a4 | 0x40;
      local_9d = '\0';
      if (*puVar3 == 0) {
        local_28 = 0xf;
        local_2c = 0;
        local_3c = 0;
      }
      else {
        FUN_0040cf50(*puVar3 + 0x20);
      }
      local_14._0_1_ = 4;
      FUN_006b9c10(&local_6c,local_84,&local_9d);
      local_14._0_1_ = 6;
      uVar5 = (undefined1)local_14;
      local_14._0_1_ = 6;
      if (0xf < local_28) {
        uVar7 = local_28 + 1;
        iVar11 = local_3c;
        if (0xfff < uVar7) {
          iVar11 = *(int *)(local_3c + -4);
          uVar7 = local_28 + 0x24;
          if (0x1f < (local_3c - iVar11) - 4U) goto LAB_006bb75e;
        }
        FUN_00aef15c(iVar11,uVar7);
      }
      FUN_0040bf30(local_b0,&local_9c);
      if (local_9d == '\0') {
        uVar7 = puVar3[0x23] & 0xffffffef;
      }
      else {
        local_9e = '\x01';
        uVar7 = puVar3[0x23] | 0x10;
      }
      local_14._0_1_ = 2;
      puVar3[0x23] = uVar7;
      if (0xf < uStack_88) {
        uVar7 = uStack_88 + 1;
        iVar11 = local_9c;
        if (0xfff < uVar7) {
          iVar11 = *(int *)(local_9c + -4);
          uVar7 = uStack_88 + 0x24;
          uVar5 = (undefined1)local_14;
          if (0x1f < (local_9c - iVar11) - 4U) goto LAB_006bb75e;
        }
        FUN_00aef15c(iVar11,uVar7);
      }
      local_b0 = local_b0 + 1;
    } while (local_b0 < *(uint *)(local_c0 + 200));
    in_ECX = local_c0;
    if ((local_9e == '\0') || (local_a8 == (undefined *)0x0)) goto LAB_006bb675;
    FUN_004476a0(local_a8);
    puVar13 = (undefined4 *)(local_c0 + 0x11c);
    if (puVar13 != &local_ec) {
      *puVar13 = local_ec;
      *(undefined4 *)(local_c0 + 0x120) = uStack_e8;
      *(undefined4 *)(local_c0 + 0x124) = uStack_e4;
      *(undefined4 *)(local_c0 + 0x128) = uStack_e0;
      *(undefined4 *)(local_c0 + 300) = local_dc;
      *(undefined4 *)(local_c0 + 0x130) = uStack_d8;
      *(undefined4 *)(local_c0 + 0x134) = uStack_d4;
      *(undefined4 *)(local_c0 + 0x138) = uStack_d0;
      goto LAB_006bb6be;
    }
  }
  if ((*(int *)(local_c0 + 0x28) == 0x3b6) ||
     ((*(int *)(local_c0 + 0x28) == 0x3c0 && (*(int *)(local_c0 + 0x2c) == 4)))) {
    *(uint *)(local_c0 + 0x158) = *(uint *)(local_c0 + 0x158) | 0x20;
  }
  else {
    *(uint *)(local_c0 + 0x158) = *(uint *)(local_c0 + 0x158) & 0xffffffdf;
  }
  FUN_0040c000(puVar13);
  if (local_9f != '\0') {
    FUN_006c04b0(1);
  }
  if (0xf < local_70) {
    uVar7 = local_70 + 1;
    iVar11 = local_84[0];
    if (0xfff < uVar7) {
      iVar11 = *(int *)(local_84[0] + -4);
      uVar7 = local_70 + 0x24;
      uVar5 = (undefined1)local_14;
      if (0x1f < (local_84[0] - iVar11) - 4U) goto LAB_006bb75e;
    }
    FUN_00aef15c(iVar11,uVar7);
  }
  if (0xf < uStack_58) {
    uVar7 = uStack_58 + 1;
    iVar11 = local_6c;
    if (0xfff < uVar7) {
      iVar11 = *(int *)(local_6c + -4);
      uVar7 = uStack_58 + 0x24;
      uVar5 = (undefined1)local_14;
      if (0x1f < (local_6c - iVar11) - 4U) {
LAB_006bb75e:
        local_14._0_1_ = uVar5;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar11,uVar7);
  }
  ExceptionList = local_1c;
  return;
}

