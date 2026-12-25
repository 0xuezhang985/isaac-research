/* Static decompiler output; not original source. Address 0x00713760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00713760(void)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  char *pcVar11;
  char *pcVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar13;
  bool bVar14;
  undefined8 local_6c;
  int local_64;
  uint local_60 [4];
  undefined8 local_50;
  undefined4 local_48;
  char *local_44 [4];
  undefined4 local_34;
  uint local_30;
  char *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afca3d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar5 = *(uint *)(in_ECX + 8);
  if ((char)uVar5 < '\0') {
    uVar5 = uVar5 & 0xffffff7f;
    *(undefined4 *)(in_ECX + 0x18) = 1;
    *(uint *)(in_ECX + 8) = uVar5;
  }
  if ((uVar5 & 0xff00) != 0) {
    *(char *)(*(int *)(in_ECX + 0x24) + 0x746c + *(int *)(DAT_00c71678 + 0x18300)) =
         (char)(uVar5 >> 8);
  }
  iVar9 = DAT_00c71678;
  *(undefined1 *)(in_ECX + 0x154) = 0;
  local_60[2] = *(uint *)(*(int *)(iVar9 + 0x18300) + 0x1d18);
  if (*(int *)(iVar9 + 0x26584) == 0x2d) {
    uVar6 = *(uint *)(iVar9 + 0x1832c);
    uVar5 = *(uint *)(in_ECX + 0x14);
    local_6c = 0xf00000002;
    local_60[1] = 0x19;
    local_64 = 0x19;
    local_50 = 0xf00000002;
    local_48 = 0x19;
    if (uVar5 == 0) {
      local_60[0] = uVar6;
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar5 = uVar5 >> 2 ^ uVar5;
    uVar5 = uVar5 << 0xf ^ uVar5;
    uVar5 = uVar5 >> 0x19 ^ uVar5;
    if (uVar5 == (uVar5 / 10) * 10) {
      uVar6 = *(uint *)(in_ECX + 0x14);
      local_6c = 0x900000005;
      local_60[1] = 7;
      local_64 = 7;
    }
    local_60[0] = *(uint *)(DAT_00c71678 + 0x18300);
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar6 = uVar6 >> (sbyte)local_6c ^ uVar6;
    uVar6 = uVar6 << (sbyte)((ulonglong)local_6c >> 0x20) ^ uVar6;
    puVar7 = (uint *)(((uVar6 >> (sbyte)local_60[1] ^ uVar6) % 0x3e + 1) * 0x13c +
                     local_60[0] + 0x1d1c);
    iVar9 = DAT_00c71678;
    if ((puVar7 != (uint *)0x0) && (puVar7[0x2e] != 0)) {
      local_60[2] = *puVar7;
    }
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)0x0;
  if ((*(uint *)(*(int *)(*(int *)(iVar9 + 0x18300) + 4) + 0x44) >> 5 & 1) == 0) {
    local_2c[0] = (char *)FUN_0040cf00(local_14);
    local_1c = 0x16;
    local_18 = 0x1f;
    builtin_strncpy(local_2c[0],"gfx/grid/grid_pit.anm2",0x17);
    local_8 = 2;
    FUN_0040bd50(local_2c,0);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar5 = local_18 + 1;
      pcVar11 = local_2c[0];
      if (0xfff < uVar5) {
        pcVar11 = *(char **)(local_2c[0] + -4);
        uVar5 = local_18 + 0x24;
        if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar11,uVar5);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
    FUN_0040bf30(0,*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18) * 0x13c +
                   *(int *)(DAT_00c71678 + 0x18300) + 0x1dc4);
  }
  else {
    local_2c[0] = (char *)FUN_0040cf00(local_14);
    local_1c = 0x1c;
    local_18 = 0x1f;
    builtin_strncpy(local_2c[0],"gfx/grid/grid_pit_water.anm2",0x1d);
    local_8 = 0;
    FUN_0040bd50(local_2c,0);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar5 = local_18 + 1;
      pcVar11 = local_2c[0];
      if (0xfff < uVar5) {
        pcVar11 = *(char **)(local_2c[0] + -4);
        uVar5 = local_18 + 0x24;
        if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar11,uVar5);
    }
    pbVar2 = *(byte **)(in_ECX + 0x94);
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
    if (pbVar2 == (byte *)0x0) {
LAB_00713a2c:
      cVar4 = FUN_0040aaf0("highlights",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0xa4) = 1;
      }
    }
    else {
      pbVar8 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar8 = *(byte **)pbVar2;
      }
      pcVar11 = "highlights";
      do {
        bVar1 = *pbVar8;
        bVar14 = bVar1 < (byte)*pcVar11;
        if (bVar1 != *pcVar11) {
LAB_00713a11:
          uVar5 = -(uint)bVar14 | 1;
          goto LAB_00713a16;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar14 = bVar1 < (byte)pcVar11[1];
        if (bVar1 != pcVar11[1]) goto LAB_00713a11;
        pbVar8 = pbVar8 + 2;
        pcVar11 = pcVar11 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_00713a16:
      if ((uVar5 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0xa4) == '\0'))))
      goto LAB_00713a2c;
    }
    iVar9 = FUN_0040bcd0("highlights");
    if (*(int *)(iVar9 + 0x30) != 0) {
      FUN_006eef60();
    }
    if (*(int *)(in_ECX + 0x94) != 0) {
      FUN_00408e00();
    }
    iVar9 = *(int *)(DAT_00c71678 + 0x18300);
    pcVar11 = (char *)(iVar9 + 0x1ddc + *(int *)(iVar9 + 0x1d18) * 0x13c);
    if (0xf < *(uint *)(pcVar11 + 0x14)) {
      pcVar11 = *(char **)pcVar11;
    }
    if ((local_60[2] == 10) || (pcVar12 = pcVar11, local_60[2] == 0xb)) {
      local_60[1] = 0x13;
      if (*(int *)(iVar9 + 4) == 0) {
        local_60[2] = 0;
LAB_00713aee:
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      local_60[2] = *(uint *)(*(int *)(iVar9 + 4) + 0x58);
      if (local_60[2] == 0) goto LAB_00713aee;
      uVar5 = local_60[2] >> 1 ^ local_60[2];
      uVar5 = uVar5 << 5 ^ uVar5;
      pcVar12 = "gfx/grid/grid_pit_acid_womb.png";
      if (((uVar5 >> 0x13 ^ uVar5) & 1) == 0) {
        pcVar12 = pcVar11;
      }
    }
    local_34 = 0;
    local_30 = 0xf;
    local_44[0] = (char *)0x0;
    pcVar11 = pcVar12;
    do {
      cVar4 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar4 != '\0');
    FUN_0040ccd0(pcVar12,(int)pcVar11 - (int)(pcVar12 + 1));
    local_8 = 1;
    FUN_0040bf30(0,local_44);
    local_8 = 0xffffffff;
    if (0xf < local_30) {
      uVar5 = local_30 + 1;
      pcVar11 = local_44[0];
      if (0xfff < uVar5) {
        pcVar11 = *(char **)(local_44[0] + -4);
        uVar5 = local_30 + 0x24;
        if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar11)) goto LAB_00713e5d;
      }
      FUN_00aef15c(pcVar11,uVar5);
    }
  }
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x2c) {
    FUN_0074f690(*(undefined4 *)(DAT_00c71678 + 0x18304));
LAB_00713caf:
    iVar9 = DAT_00c71678;
    iVar10 = FUN_0082d030(0xffffffff);
    if (iVar10 == 6) {
      local_60[0] = 0x4f;
      FUN_004288a0(&local_6c,local_60);
      if ((((*(char *)(local_64 + 0xd) == '\0') && (*(int *)(local_64 + 0x10) < 0x50)) &&
          (local_64 != *(int *)(iVar9 + 0x1bbd8))) &&
         (0.5 < *(float *)(*(int *)(iVar9 + 0x18300) + 0x7240))) {
        local_44[0] = (char *)FUN_0040cf00();
        local_34 = 0x39;
        local_30 = 0x3f;
        builtin_strncpy(local_44[0],"gfx/promo/gfuel/grid/grid_pit_floodedcaves_verycursed.png",0x3a
                       );
        local_8 = 3;
        FUN_0040bf30(0,local_44);
        local_8 = 0xffffffff;
        iVar9 = DAT_00c71678;
        if (0xf < local_30) {
          uVar5 = local_30 + 1;
          pcVar11 = local_44[0];
          if (0xfff < uVar5) {
            pcVar11 = *(char **)(local_44[0] + -4);
            uVar5 = local_30 + 0x24;
            if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar11)) goto LAB_00713e5d;
          }
          FUN_00aef15c(pcVar11,uVar5);
          iVar9 = DAT_00c71678;
        }
      }
    }
  }
  else {
    iVar9 = DAT_00c71678;
    if (*(int *)(DAT_00c71678 + 0x1830c) != 2) goto LAB_00713caf;
  }
  pcVar11 = (char *)(*(int *)(iVar9 + 0x18300) + 0x1dac +
                    *(int *)(*(int *)(iVar9 + 0x18300) + 0x1d18) * 0x13c);
  if (0xf < *(uint *)(pcVar11 + 0x14)) {
    pcVar11 = *(char **)pcVar11;
  }
  local_34 = 0;
  local_30 = 0xf;
  local_44[0] = (char *)0x0;
  pcVar12 = pcVar11;
  do {
    cVar4 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar4 != '\0');
  FUN_0040ccd0(pcVar11,(int)pcVar12 - (int)(pcVar11 + 1));
  local_8 = 4;
  FUN_0040bf30(1,local_44);
  local_8 = 0xffffffff;
  uVar13 = extraout_ECX;
  if (0xf < local_30) {
    uVar5 = local_30 + 1;
    pcVar11 = local_44[0];
    if (0xfff < uVar5) {
      pcVar11 = *(char **)(local_44[0] + -4);
      uVar5 = local_30 + 0x24;
      if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar11)) {
LAB_00713e5d:
        local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar5);
    uVar13 = extraout_ECX_00;
  }
  FUN_0040c000(uVar13);
  cVar4 = FUN_0040a5d0(&DAT_00b68fb8,1);
  if (((cVar4 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) &&
     (FUN_00408e00(), *(int *)(in_ECX + 0x74) != 0)) {
    *(undefined1 *)(in_ECX + 0x84) = 0;
  }
  *(undefined4 *)(in_ECX + 0xd4) = 0x40000000;
  *(undefined4 *)(in_ECX + 0xd8) = 0x40000000;
  ExceptionList = local_10;
  return;
}

