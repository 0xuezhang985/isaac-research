/* Static decompiler output; not original source. Address 0x00985f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00985f00(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar7;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  char *pcVar8;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  char *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0cee5;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)0x0;
  local_14 = uVar4;
  local_2c[0] = (char *)FUN_0040cf00(uVar4);
  local_1c = 0x20;
  local_18 = 0x2f;
  builtin_strncpy(local_2c[0],"gfx/grid/grid_pressureplate.anm2",0x21);
  local_8 = 0;
  FUN_0040bd50(local_2c,0);
  local_8 = 0xffffffff;
  uVar7 = extraout_ECX;
  if (0xf < local_18) {
    uVar10 = local_18 + 1;
    pcVar8 = local_2c[0];
    if (0xfff < uVar10) {
      pcVar8 = *(char **)(local_2c[0] + -4);
      uVar10 = local_18 + 0x24;
      if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar10);
    uVar7 = extraout_ECX_00;
  }
  *(undefined1 **)(in_ECX + 0x268) = &DAT_00b1a4ec;
  switch(*(undefined4 *)(in_ECX + 8)) {
  case 0:
    local_2c[0] = (char *)FUN_0040cf00(uVar4);
    local_1c = 0x26;
    local_18 = 0x2f;
    builtin_strncpy(local_2c[0],"gfx/grid/grid_pressureplate_silver.png",0x27);
    local_8 = 1;
    FUN_0040bf30(0,local_2c);
    local_8 = 0xffffffff;
    uVar7 = extraout_ECX_01;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      pcVar8 = local_2c[0];
      if (0xfff < uVar4) {
        pcVar8 = *(char **)(local_2c[0] + -4);
        uVar4 = local_18 + 0x24;
        if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar8)) goto LAB_0098631e;
      }
      FUN_00aef15c(pcVar8,uVar4);
      uVar7 = extraout_ECX_02;
    }
    if (*(int *)(in_ECX + 0xc) == 0) {
      *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11ec) = 10;
    }
    break;
  case 2:
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)0x0;
    local_2c[0] = (char *)FUN_0040cf00(uVar4);
    local_1c = 0x18;
    local_18 = 0x1f;
    builtin_strncpy(local_2c[0],"gfx/grid/TimerPlate.anm2",0x19);
    local_8 = 2;
    FUN_0040bd50(local_2c,1);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      pcVar8 = local_2c[0];
      if (0xfff < uVar4) {
        pcVar8 = *(char **)(local_2c[0] + -4);
        uVar4 = local_18 + 0x24;
        if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar8,uVar4);
    }
    FUN_0040a380(&DAT_00b1bc54,0);
    uVar7 = extraout_ECX_03;
    break;
  case 3:
    local_2c[0] = (char *)FUN_0040cf00(uVar4);
    builtin_strncpy(local_2c[0],"gfx/grid/grid_button_rail.png",0x1e);
    local_8 = 3;
    goto LAB_009861b7;
  case 9:
    local_2c[0] = (char *)FUN_0040cf00(uVar4);
    builtin_strncpy(local_2c[0],"gfx/grid/grid_button_kill.png",0x1e);
    local_8 = 4;
LAB_009861b7:
    local_18 = 0x1f;
    local_1c = 0x1d;
    FUN_0040bf30(0,local_2c);
    local_8 = 0xffffffff;
    uVar7 = extraout_ECX_04;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      pcVar8 = local_2c[0];
      if (0xfff < uVar4) {
        pcVar8 = *(char **)(local_2c[0] + -4);
        iVar5 = (int)local_2c[0] - (int)pcVar8;
joined_r0x00986318:
        uVar4 = local_18 + 0x24;
        if (0x1f < iVar5 - 4U) {
LAB_0098631e:
          local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
LAB_009861f6:
      local_8 = 0xffffffff;
      FUN_00aef15c(pcVar8,uVar4);
      uVar7 = extraout_ECX_05;
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    local_2c[0] = (char *)FUN_0040cf00(uVar4);
    local_1c = 0x1f;
    local_18 = 0x1f;
    builtin_strncpy(local_2c[0],"gfx/grid/grid_button_output.png",0x20);
    local_8 = 5;
    FUN_0040bf30(0,local_2c);
    local_8 = 0xffffffff;
    uVar7 = extraout_ECX_06;
    if (local_18 < 0x10) break;
    uVar4 = local_18 + 1;
    pcVar8 = local_2c[0];
    if (0xfff < uVar4) {
      pcVar8 = *(char **)(local_2c[0] + -4);
      iVar5 = (int)local_2c[0] - (int)pcVar8;
      goto joined_r0x00986318;
    }
    goto LAB_009861f6;
  }
  FUN_0040c000(uVar7);
  if (*(int *)(in_ECX + 8) == 2) {
    FUN_009837b0(0);
    FUN_009838c0();
  }
  else {
    iVar5 = *(int *)(in_ECX + 0xc);
    if (iVar5 == 0) {
      FUN_0040a380(&DAT_00b7cf20,0);
    }
    else if ((iVar5 == 3) || (iVar5 == 4)) {
      pbVar2 = *(byte **)(in_ECX + 0x74);
      if (pbVar2 != (byte *)0x0) {
        pbVar6 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar6 = *(byte **)pbVar2;
        }
        pbVar9 = &DAT_00b7cf1c;
        do {
          bVar1 = *pbVar6;
          bVar11 = bVar1 < *pbVar9;
          if (bVar1 != *pbVar9) {
LAB_00986374:
            uVar4 = -(uint)bVar11 | 1;
            goto LAB_00986379;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar11 = bVar1 < pbVar9[1];
          if (bVar1 != pbVar9[1]) goto LAB_00986374;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_00986379:
        if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x84) != '\0'))))
        goto LAB_009863c1;
      }
      cVar3 = FUN_0040a5d0(&DAT_00b7cf1c,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x84) = 1;
      }
    }
  }
LAB_009863c1:
  *(undefined4 *)(in_ECX + 0x26c) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined8 *)(in_ECX + 0x270) = 0x300000004;
  *(undefined4 *)(in_ECX + 0x278) = 0x1b;
  ExceptionList = local_10;
  return;
}

