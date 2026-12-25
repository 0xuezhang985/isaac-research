/* Static decompiler output; not original source. Address 0x00694680 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00694680(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_44;
  int local_40;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  ushort local_28;
  undefined1 local_26;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af99d9;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c80a80) &&
     (FUN_00aef29d(&DAT_00c80a80,local_14), DAT_00c80a80 == -1)) {
    local_8 = 0;
    DAT_00c80a84 = FUN_00a0f4c0(0x2c);
    *(uint *)DAT_00c80a84 = DAT_00c80a84;
    *(uint *)(DAT_00c80a84 + 4) = DAT_00c80a84;
    *(uint *)(DAT_00c80a84 + 8) = DAT_00c80a84;
    *(undefined2 *)(DAT_00c80a84 + 0xc) = 0x101;
    _atexit(FUN_00b156b0);
    local_8 = 0xffffffff;
    FUN_00aef253(&DAT_00c80a80);
  }
  if (DAT_00c80a88 == 0) {
    local_18 = 0xf;
    local_1c = 3;
    local_2c = 0x796c66;
    local_8 = 1;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 1;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)(local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_2c._0_1_ = 's';
    local_2c._1_1_ = 'p';
    local_2c._2_1_ = 'i';
    local_2c._3_1_ = 'd';
    local_18 = 0xf;
    local_1c = 6;
    local_28 = 0x7265;
    local_26 = 0;
    local_8 = 2;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 2;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)(local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_18 = 0xf;
    local_1c = 4;
    local_2c = 0x706f6f70;
    local_28 = local_28 & 0xff00;
    local_8 = 3;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 4;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)(local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = 0;
    FUN_0040ccd0("ghost",5);
    local_8 = 4;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 8;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)(local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = 0;
    FUN_0040ccd0("noreroll",8);
    local_8 = 5;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x10;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)(local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = 0;
    FUN_0040ccd0("cansacrifice",0xc);
    local_8 = 6;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x20;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)(local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = 0;
    FUN_0040ccd0("explosive_soul",0xe);
    local_8 = 7;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x40;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)(local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = 0;
    FUN_0040ccd0("homing_soul",0xb);
    local_8 = 8;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x80;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)(local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = 0;
    FUN_0040ccd0("brimstone_soul",0xe);
    local_8 = 9;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x100;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)(local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = 0;
    FUN_0040ccd0("nodelirium",10);
    local_8 = 10;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x200;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)(local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
  }
  uVar4 = 0;
  local_34 = 0;
  FUN_0067f580(0x20);
  local_8 = 0xb;
  local_30 = 0;
  iVar3 = local_40 - local_44 >> 0x1f;
  if ((local_40 - local_44) / 0x18 + iVar3 != iVar3) {
    local_38 = 0;
    uVar5 = DAT_00c80a84;
    do {
      puVar2 = (undefined4 *)(local_44 + local_38);
      FUN_00685bc0(local_20,puVar2);
      uVar4 = local_18;
      cVar1 = FUN_006a0100(local_18,puVar2);
      uVar6 = uVar5;
      if ((cVar1 == '\0') || (uVar6 = uVar4, uVar4 == uVar5)) {
        if (0xf < (uint)puVar2[5]) {
          puVar2 = (undefined4 *)*puVar2;
        }
        FUN_00a112c0(0x10,"invalid tag: %s\n",puVar2);
        uVar5 = DAT_00c80a84;
      }
      uVar4 = local_34 | *(uint *)(uVar6 + 0x28);
      local_30 = local_30 + 1;
      local_38 = local_38 + 0x18;
      local_34 = uVar4;
    } while (local_30 < (uint)((local_40 - local_44) / 0x18));
  }
  FUN_004147f0();
  ExceptionList = local_10;
  return uVar4;
}

