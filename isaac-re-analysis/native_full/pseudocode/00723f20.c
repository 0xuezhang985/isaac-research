/* Static decompiler output; not original source. Address 0x00723f20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00723f20(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int local_3c;
  int local_38;
  uint local_30;
  ulonglong local_2c;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afcf41;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c80fd4) &&
     (FUN_00aef29d(&DAT_00c80fd4,local_14), DAT_00c80fd4 == -1)) {
    local_8 = 0;
    DAT_00c80fd8 = FUN_00a0f4c0(0x2c);
    *(uint *)DAT_00c80fd8 = DAT_00c80fd8;
    *(uint *)(DAT_00c80fd8 + 4) = DAT_00c80fd8;
    *(uint *)(DAT_00c80fd8 + 8) = DAT_00c80fd8;
    *(undefined2 *)(DAT_00c80fd8 + 0xc) = 0x101;
    _atexit(FUN_00b15a00);
    local_8 = 0xffffffff;
    FUN_00aef253(&DAT_00c80fd4);
  }
  if (DAT_00c80fdc == 0) {
    local_18 = 0xf;
    local_1c = 6;
    local_2c = CONCAT17(local_2c._7_1_,0x6567616d6164);
    local_8 = 1;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 1;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_18 = 0xf;
    local_1c = 9;
    local_2c = 0x616c656465726966;
    local_24 = 0x79;
    local_23 = 0;
    local_8 = 2;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 2;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_18 = 0xf;
    local_1c = 9;
    local_2c = 0x65657073746f6873;
    local_24 = 100;
    local_23 = 0;
    local_8 = 3;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 4;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffffff00000000;
    FUN_0040ccd0("range",5);
    local_8 = 4;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 8;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffffff00000000;
    FUN_0040ccd0("speed",5);
    local_8 = 5;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x10;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffffff00000000;
    FUN_0040ccd0("tearflag",8);
    local_8 = 6;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x20;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffffff00000000;
    FUN_0040ccd0("tearcolor",9);
    local_8 = 7;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x40;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffffff00000000;
    FUN_0040ccd0("flying",6);
    local_8 = 8;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x80;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffffff00000000;
    FUN_0040ccd0("weapon",6);
    local_8 = 9;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x100;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffffff00000000;
    FUN_0040ccd0("familiars",9);
    local_8 = 10;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x200;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffffff00000000;
    FUN_0040ccd0(&DAT_00b69778,4);
    local_8 = 0xb;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x400;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffffff00000000;
    FUN_0040ccd0(&DAT_00b69770,4);
    local_8 = 0xc;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x800;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffffff00000000;
    FUN_0040ccd0("color",5);
    local_8 = 0xd;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x1000;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffffff00000000;
    FUN_0040ccd0("pickupvision",0xc);
    local_8 = 0xe;
    puVar2 = (undefined4 *)FUN_0069d630(&local_2c);
    local_8 = 0xffffffff;
    *puVar2 = 0x2000;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar4) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar4);
    }
  }
  iVar3 = FUN_00423480(&DAT_00b697d0,3);
  if (iVar3 == 0) {
    local_30 = 0xffff;
  }
  else {
    local_30 = 0;
    FUN_0067f580(0x20);
    for (iVar3 = (local_38 - local_3c) / 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
      FUN_00685bc0(local_20,local_3c);
      uVar4 = local_18;
      cVar1 = FUN_006a0100(local_18,local_3c);
      if ((cVar1 != '\0') && (uVar4 != DAT_00c80fd8)) {
        local_30 = local_30 | *(uint *)(uVar4 + 0x28);
      }
      local_3c = local_3c + 0x18;
    }
    FUN_004147f0();
  }
  ExceptionList = local_10;
  return local_30;
}

