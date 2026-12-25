/* Static decompiler output; not original source. Address 0x0067db00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0067db00(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int in_ECX;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  bool bVar10;
  undefined4 local_98 [11];
  undefined4 local_6c [8];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined1 local_40 [8];
  int local_38;
  int local_34;
  undefined *local_30;
  char *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af7acd;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (((*(int *)(in_ECX + 0x10) < 2) && (*(int *)(in_ECX + 8) == 0)) &&
     (uVar4 = FUN_006eef60(local_14), uVar4 % 0x28 == 0)) {
    *(undefined4 *)(in_ECX + 8) = 1;
  }
  if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
    *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 0x578
    ;
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)0x0;
  local_2c[0] = (char *)FUN_0040cf00();
  local_1c = 0x1c;
  local_18 = 0x1f;
  builtin_strncpy(local_2c[0],"gfx/grid/grid_fireplace.anm2",0x1d);
  local_8 = 0;
  FUN_0040bd50(local_2c,1);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar4 = local_18 + 1;
    pcVar7 = local_2c[0];
    if (0xfff < uVar4) {
      pcVar7 = *(char **)(local_2c[0] + -4);
      uVar4 = local_18 + 0x24;
      if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar7,uVar4);
  }
  pbVar2 = *(byte **)(in_ECX + 0x74);
  if (pbVar2 == (byte *)0x0) {
LAB_0067dc72:
    cVar3 = FUN_0040a5d0("Flickering",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x84) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar7 = "Flickering";
    do {
      bVar1 = *pbVar5;
      bVar10 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_0067dc54:
        uVar4 = -(uint)bVar10 | 1;
        goto LAB_0067dc59;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar10 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_0067dc54;
      pbVar5 = pbVar5 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_0067dc59:
    if ((uVar4 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x84) == '\0'))))
    goto LAB_0067dc72;
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)0x0;
  local_2c[0] = (char *)FUN_0040cf00();
  local_1c = 0x1d;
  local_18 = 0x1f;
  builtin_strncpy(local_2c[0],"gfx/grid/effect_005_fire.anm2",0x1e);
  local_8 = 1;
  FUN_0040bd50(local_2c,1);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar4 = local_18 + 1;
    pcVar7 = local_2c[0];
    if (0xfff < uVar4) {
      pcVar7 = *(char **)(local_2c[0] + -4);
      uVar4 = local_18 + 0x24;
      if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar7,uVar4);
  }
  pbVar2 = *(byte **)(in_ECX + 0x188);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
  if (pbVar2 == (byte *)0x0) {
LAB_0067ddb6:
    cVar3 = FUN_0040a5d0("FireStage00",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x198) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar7 = "FireStage00";
    do {
      bVar1 = *pbVar5;
      bVar10 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_0067dd92:
        uVar4 = -(uint)bVar10 | 1;
        goto LAB_0067dd97;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar10 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_0067dd92;
      pbVar5 = pbVar5 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_0067dd97:
    if ((uVar4 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x198) == '\0'))))
    goto LAB_0067ddb6;
  }
  iVar9 = DAT_00c7169c;
  local_34 = 0x3e800f00;
  local_30 = (undefined *)(DAT_00c7169c + 0x2a670);
  _Find_lower_bound<>(local_40,&local_34);
  if (((*(char *)(local_38 + 0xd) == '\0') && (*(uint *)(local_38 + 0x10) < 0x3e800f01)) &&
     (local_38 != *(int *)(iVar9 + 0x2a670))) {
    iVar6 = local_38 + 0x18;
  }
  else {
    iVar6 = FUN_00694fb0(1000,0,0);
  }
  if (iVar6 != 0) {
    FUN_0069ba90(iVar6);
    iVar9 = DAT_00c7169c;
  }
  local_30 = &DAT_00500a00;
  local_34 = iVar9 + 0x2a670;
  _Find_lower_bound<>(local_40,&local_30);
  if (((*(char *)(local_38 + 0xd) == '\0') && (*(undefined **)(local_38 + 0x10) <= &DAT_00500a00))
     && (local_38 != *(int *)(iVar9 + 0x2a670))) {
    iVar6 = local_38 + 0x18;
  }
  else {
    iVar6 = FUN_00694fb0(5,0,0);
  }
  if (iVar6 != 0) {
    FUN_0069ba90(iVar6);
    iVar9 = DAT_00c7169c;
  }
  local_30 = &DAT_00501400;
  _Find_lower_bound<>(local_40,&local_30);
  if (((*(char *)(local_38 + 0xd) == '\0') && (*(undefined **)(local_38 + 0x10) <= &DAT_00501400))
     && (local_38 != *(int *)(iVar9 + 0x2a670))) {
    local_38 = local_38 + 0x18;
  }
  else {
    local_38 = FUN_00694fb0(5,0,0);
  }
  if (local_38 != 0) {
    FUN_0069ba90(local_38);
  }
  if (*(int *)(in_ECX + 8) == 1) {
    local_4c = 0;
    uStack_48 = 0;
    local_44 = 0;
    if ((undefined4 *)(in_ECX + 0x1fc) != local_6c) {
      *(undefined4 *)(in_ECX + 0x20c) = 0;
      *(undefined4 *)(in_ECX + 0x210) = 0;
      *(undefined4 *)(in_ECX + 0x214) = 0;
      *(undefined4 *)(in_ECX + 0x218) = 0;
      *(undefined8 *)(in_ECX + 0x21c) = 0;
      *(undefined4 *)(in_ECX + 0x1fc) = 0x3f28a8a9;
      *(undefined4 *)(in_ECX + 0x200) = 0x3cc0c0c1;
      *(undefined4 *)(in_ECX + 0x204) = 0x3cc0c0c1;
      *(undefined4 *)(in_ECX + 0x208) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x224) = 0;
    }
  }
  *(undefined4 *)(in_ECX + 0x268) = 0;
  uVar4 = FUN_006eef60();
  local_1c = 0;
  local_18 = 0xf;
  *(uint *)(in_ECX + 0x26c) = uVar4 % 3;
  local_2c[0] = (char *)0x0;
  local_2c[0] = (char *)FUN_0040cf00();
  local_1c = 0x1a;
  local_18 = 0x1f;
  builtin_strncpy(local_2c[0],"gfx/grid/Effect_Ember.anm2",0x1b);
  local_8 = 2;
  FUN_0040bd50(local_2c,1);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar4 = local_18 + 1;
    pcVar7 = local_2c[0];
    if (0xfff < uVar4) {
      pcVar7 = *(char **)(local_2c[0] + -4);
      uVar4 = local_18 + 0x24;
      if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar7,uVar4);
  }
  pbVar2 = *(byte **)(in_ECX + 0x2b0);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar8 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar5;
      bVar10 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_0067e036:
        uVar4 = -(uint)bVar10 | 1;
        goto LAB_0067e03b;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar10 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_0067e036;
      pbVar5 = pbVar5 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_0067e03b:
    if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x2c0) != '\0'))))
    goto LAB_0067e078;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x2c0) = 1;
  }
LAB_0067e078:
  if ((*(int *)(in_ECX + 8) == 1) && ((undefined4 *)(in_ECX + 0x324) != local_98)) {
    *(undefined4 *)(in_ECX + 0x334) = 0;
    *(undefined4 *)(in_ECX + 0x338) = 0;
    *(undefined4 *)(in_ECX + 0x33c) = 0;
    *(undefined4 *)(in_ECX + 0x340) = 0;
    *(undefined8 *)(in_ECX + 0x344) = 0;
    *(undefined4 *)(in_ECX + 0x324) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x328) = 0x3e19999a;
    *(undefined4 *)(in_ECX + 0x32c) = 0x3e19999a;
    *(undefined4 *)(in_ECX + 0x330) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x34c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x274) = *(undefined4 *)(in_ECX + 0x270);
  ExceptionList = local_10;
  return;
}

