/* Static decompiler output; not original source. Address 0x0098d560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0098d560(void)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *in_ECX;
  char *pcVar10;
  uint uVar11;
  undefined1 local_68 [4];
  int *local_64;
  undefined4 *local_60;
  int local_5c;
  undefined4 *local_58;
  char *local_54 [4];
  undefined4 local_44;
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
  puStack_18 = &LAB_00b0d46d;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uStack_2c = 0;
  local_28 = 0xf;
  local_3c = (char *)0x0;
  local_60 = in_ECX;
  local_24 = uVar4;
  local_3c = (char *)FUN_0040cf00(uVar4);
  uStack_2c = 0x14;
  local_28 = 0x1f;
  builtin_strncpy(local_3c,"gfx/ui/minimap1.anm2",0x15);
  local_14 = 0;
  FUN_0040bd50(&local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    pcVar10 = local_3c;
    if (0xfff < uVar11) {
      pcVar10 = *(char **)(local_3c + -4);
      uVar11 = local_28 + 0x24;
      if ((char *)0x1f < local_3c + (-4 - (int)pcVar10)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar10,uVar11);
  }
  in_ECX[0x4d] = 0x41800000;
  in_ECX[0x4e] = 0x41800000;
  in_ECX[0x4f] = 0x40e00000;
  in_ECX[0x50] = 0x40c00000;
  in_ECX[0x51] = 0x40000000;
  in_ECX[0x52] = 0x3f800000;
  in_ECX[0x53] = 7;
  in_ECX[0x54] = 7;
  in_ECX[0x55] = 1;
  uStack_2c = 0;
  local_28 = 0xf;
  local_3c = (char *)0x0;
  local_3c = (char *)FUN_0040cf00(uVar4);
  uStack_2c = 0x14;
  local_28 = 0x1f;
  builtin_strncpy(local_3c,"gfx/ui/minimap2.anm2",0x15);
  local_14 = 1;
  FUN_0040bd50(&local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    pcVar10 = local_3c;
    if (0xfff < uVar4) {
      pcVar10 = *(char **)(local_3c + -4);
      uVar4 = local_28 + 0x24;
      if ((char *)0x1f < local_3c + (-4 - (int)pcVar10)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar10,uVar4);
  }
  local_58 = in_ECX + 0x5d;
  in_ECX[0xa5] = &DAT_42000000;
  in_ECX[0xa6] = &DAT_42000000;
  in_ECX[0xa7] = 0x41800000;
  in_ECX[0xa8] = 0x41600000;
  in_ECX[0xa9] = 0x40800000;
  in_ECX[0xaa] = 0x3f800000;
  in_ECX[0xab] = 0xd;
  in_ECX[0xac] = 0xd;
  in_ECX[0xad] = 4;
  local_5c = 2;
  do {
    *local_58 = in_ECX;
    iVar5 = FUN_00aefca0();
    iVar6 = FUN_00aefca0();
    iVar7 = FUN_00aefca0();
    iVar1 = local_58[-10];
    iVar8 = FUN_00aefca0();
    local_28 = 0;
    local_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uVar9 = FUN_00a11f30(local_68,(iVar7 + iVar5) * iVar1 + iVar6 * 2 + iVar5,
                         (iVar8 + iVar5) * local_58[-9] + iVar6 * 2 + iVar5,"Minimap Surface",
                         &local_38);
    puVar2 = local_58;
    local_14 = 2;
    FUN_007090c0(uVar9);
    local_14 = 3;
    if (local_64 != (int *)0x0) {
      cVar3 = (**(code **)(*local_64 + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)(local_68);
      }
    }
    local_14 = 0xffffffff;
    puVar2[-7] = DAT_00c7b640;
    puVar2[-6] = DAT_00c7b644;
    puVar2[-1] = 0;
    local_58 = puVar2 + 0x58;
    local_5c = local_5c + -1;
    in_ECX = local_60;
  } while (local_5c != 0);
  uStack_2c = 0;
  local_28 = 0xf;
  local_3c = (char *)0x0;
  local_3c = (char *)FUN_0040cf00();
  uStack_2c = 0x18;
  local_28 = 0x1f;
  builtin_strncpy(local_3c,"gfx/ui/mapitemicons.anm2",0x19);
  local_14 = 4;
  FUN_0040bd50(&local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    pcVar10 = local_3c;
    if (0xfff < uVar4) {
      pcVar10 = *(char **)(local_3c + -4);
      uVar4 = local_28 + 0x24;
      if ((char *)0x1f < local_3c + (-4 - (int)pcVar10)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar10,uVar4);
  }
  uStack_2c = 0;
  local_28 = 0xf;
  local_3c = (char *)0x0;
  local_3c = (char *)FUN_0040cf00();
  uStack_2c = 0x16;
  local_28 = 0x1f;
  builtin_strncpy(local_3c,"gfx/ui/hudpickups.anm2",0x17);
  local_14 = 5;
  FUN_0040bd50(&local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    pcVar10 = local_3c;
    if (0xfff < uVar4) {
      pcVar10 = *(char **)(local_3c + -4);
      uVar4 = local_28 + 0x24;
      if ((char *)0x1f < local_3c + (-4 - (int)pcVar10)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar10,uVar4);
  }
  uStack_2c = 0;
  local_28 = 0xf;
  local_3c = (char *)((uint)local_3c & 0xffffff00);
  uVar9 = FUN_009588a0(local_68,"gfx/ui/minimap_questionmark.png");
  local_14 = 6;
  FUN_0040c3b0(uVar9);
  local_14 = 7;
  if (local_64 != (int *)0x0) {
    cVar3 = (**(code **)(*local_64 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_68);
    }
  }
  local_14 = 0xffffffff;
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)0x0;
  local_54[0] = (char *)FUN_0040cf00();
  local_44 = 0x19;
  local_40 = 0x1f;
  builtin_strncpy(local_54[0],"gfx/ui/minimap_icons.anm2",0x1a);
  local_14 = 8;
  FUN_0040bd50(local_54,1);
  if (0xf < local_40) {
    uVar4 = local_40 + 1;
    pcVar10 = local_54[0];
    if (0xfff < uVar4) {
      pcVar10 = *(char **)(local_54[0] + -4);
      uVar4 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar10)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar10,uVar4);
  }
  *local_60 = 0;
  local_60[2] = 0;
  *(undefined1 *)(local_60 + 1) = 0;
  local_60[3] = 0x3f800000;
  local_60[0x187] = 0;
  local_60[0x188] = DAT_00c7b640;
  local_60[0x189] = DAT_00c7b644;
  ExceptionList = local_1c;
  return;
}

