/* Static decompiler output; not original source. Address 0x009d8ee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009d8ee0(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  char *local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b061f5;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_24 = uVar2;
  local_3c[0] = (char *)FUN_0040cf00(uVar2);
  local_2c = 0x24;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/SaveSelectMenu.anm2",0x25);
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    pcVar3 = local_3c[0];
    if (0xfff < uVar4) {
      pcVar3 = *(char **)(local_3c[0] + -4);
      uVar4 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar3)) {
LAB_009d8fbb:
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar3,uVar4);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(uVar2);
  local_2c = 0x24;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/SaveSelectMenu.anm2",0x25);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar2 = local_28 + 1;
    pcVar3 = local_3c[0];
    if (0xfff < uVar2) {
      pcVar3 = *(char **)(local_3c[0] + -4);
      uVar2 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar3)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar3,uVar2);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x24;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/SaveSelectMenu.anm2",0x25);
  local_14 = 2;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar2 = local_28 + 1;
    pcVar3 = local_3c[0];
    if (0xfff < uVar2) {
      pcVar3 = *(char **)(local_3c[0] + -4);
      uVar2 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar3)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar3,uVar2);
  }
  FUN_00a112c0(1,"Menu_Save Pre Prompt init\n");
  FUN_008378e0(0);
  FUN_00a112c0(1,"Menu_Save loading slot drawings\n");
  puVar6 = (undefined1 *)(in_ECX + 0x46b);
  piVar5 = (int *)(in_ECX + 0x160);
  do {
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (char *)0x0;
    local_54[0] = (char *)FUN_0040cf00();
    local_44 = 0x2c;
    local_40 = 0x2f;
    builtin_strncpy(local_54[0],"gfx/ui/main menu/SaveSelectMenu_Drawing.anm2",0x2d);
    local_14 = 3;
    FUN_0040bd50(local_54,0);
    local_14 = 0xffffffff;
    if (0xf < local_40) {
      uVar2 = local_40 + 1;
      pcVar3 = local_54[0];
      if (0xfff < uVar2) {
        pcVar3 = *(char **)(local_54[0] + -4);
        uVar2 = local_40 + 0x24;
        if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar3)) goto LAB_009d8fbb;
      }
      FUN_00aef15c(pcVar3,uVar2);
    }
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (char *)((uint)local_54[0] & 0xffffff00);
    cVar1 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if ((cVar1 != '\0') && (*piVar5 != 0)) {
      FUN_00408e00();
      if (*piVar5 != 0) {
        *(undefined1 *)(piVar5 + 4) = 0;
      }
    }
    piVar5 = piVar5 + 0x45;
    puVar6[-3] = 0;
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
    if ((undefined1 *)0x2 < puVar6 + (-0x46b - in_ECX)) {
      *(undefined4 *)(in_ECX + 0x10) = *param_1;
      *(undefined4 *)(in_ECX + 0x14) = param_1[1];
      FUN_009dad30();
      ExceptionList = local_1c;
      return;
    }
  } while( true );
}

