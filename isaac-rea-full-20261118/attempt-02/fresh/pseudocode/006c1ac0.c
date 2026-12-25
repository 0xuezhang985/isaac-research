/* Static decompiler output; not original source. Address 0x006c1ac0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_006c1ac0(undefined4 param_1,byte param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int *local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afa8ed;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_4c = (int *)0x0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_4c = (int *)FUN_00a0f4c0(8,local_24);
  local_4c[1] = 0;
  *local_4c = (int)&local_4c;
  local_14 = 0;
  if ((*(uint *)(in_ECX + 0x16c) & 0x400) != 0) {
    FUN_006c20e0(&local_4c);
    iVar11 = local_48;
    iVar5 = local_44;
    if (local_3c != 0) {
      do {
        local_3c = local_3c + -1;
      } while (local_3c != 0);
      local_40 = 0;
      local_3c = 0;
    }
    while (iVar5 != 0) {
      iVar4 = *(int *)(iVar11 + -4 + iVar5 * 4);
      iVar5 = iVar5 + -1;
      if (iVar4 != 0) {
        FUN_00aef15c(iVar4,0x14);
        iVar11 = local_48;
      }
    }
    piVar12 = local_4c;
    if (iVar11 != 0) {
      uVar6 = local_44 * 4;
      iVar5 = iVar11;
      if (0xfff < uVar6) {
        iVar5 = *(int *)(iVar11 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar11 - iVar5) - 4U) goto LAB_006c2071;
      }
      FUN_00aef15c(iVar5,uVar6);
      piVar12 = local_4c;
    }
    goto LAB_006c2087;
  }
  puVar7 = (uint *)(in_ECX + 0x3dc);
  puVar8 = &local_34;
  if (param_2 != 0) {
    puVar8 = puVar7;
  }
  local_34 = *(uint *)(in_ECX + 0x3dc);
  uStack_30 = *(undefined4 *)(in_ECX + 0x3e0);
  uStack_2c = *(undefined4 *)(in_ECX + 0x3e4);
  uStack_28 = *(undefined4 *)(in_ECX + 1000);
  if ((*(int *)(in_ECX + 0x2c) == 3) || (*(int *)(in_ECX + 0x2c) == 4)) {
    local_38 = *puVar8;
    if (local_38 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      local_38 = *puVar8;
      if (local_38 == 0) {
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return uVar3;
      }
    }
    local_38 = local_38 >> ((byte)puVar8[1] & 0x1f) ^ local_38;
    local_38 = local_38 ^ local_38 << ((byte)puVar8[2] & 0x1f);
    local_38 = local_38 ^ local_38 >> ((byte)puVar8[3] & 0x1f);
    *puVar8 = local_38;
    if (((local_38 & 0x7f) == 0) && (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) != 5)) {
      uVar3 = FUN_007e90f0(puVar8[3],puVar7);
      iVar11 = 0;
      uVar10 = 0;
      uVar9 = 0x32;
      goto LAB_006c1ff3;
    }
    if (local_38 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      local_38 = *puVar8;
      if (local_38 == 0) {
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return uVar3;
      }
    }
    local_38 = local_38 >> ((byte)puVar8[1] & 0x1f) ^ local_38;
    local_38 = local_38 ^ local_38 << ((byte)puVar8[2] & 0x1f);
    local_38 = local_38 ^ local_38 >> ((byte)puVar8[3] & 0x1f);
    *puVar8 = local_38;
    if ((local_38 & 0x1f) == 0) {
      iVar5 = 3;
LAB_006c1ea1:
      iVar11 = 0;
      iVar4 = iVar5;
LAB_006c1ea3:
      iVar5 = iVar4 + -1;
      if (iVar4 < 1) {
        if (iVar11 != 0) goto LAB_006c1f71;
        goto LAB_006c1ffb;
      }
      if (local_38 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        local_38 = *puVar8;
        if (local_38 == 0) {
          pcVar1 = (code *)swi(3);
          uVar3 = (*pcVar1)();
          return uVar3;
        }
      }
      local_38 = local_38 >> ((byte)puVar8[1] & 0x1f) ^ local_38;
      local_38 = local_38 << ((byte)puVar8[2] & 0x1f) ^ local_38;
      local_38 = local_38 >> ((byte)puVar8[3] & 0x1f) ^ local_38;
      *puVar8 = local_38;
      switch(local_38 % 6) {
      case 0:
        iVar11 = 1;
        break;
      case 1:
        iVar11 = 0x18;
        break;
      case 2:
        iVar11 = 0x31;
        break;
      case 3:
        iVar11 = 0x32;
        break;
      case 4:
        iVar11 = 0x33;
        break;
      case 5:
        iVar11 = 0x34;
      }
      if ((*(char *)(*(int *)(DAT_00c71678 + 0x1aed4) + 4 + iVar11 * 8) != '\0') &&
         (*(char *)(*(int *)(DAT_00c71678 + 0x1aed4) + 5 + iVar11 * 8) != '\0'))
      goto code_r0x006c1f4c;
      goto LAB_006c1ea1;
    }
    if (local_38 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      local_38 = *puVar8;
      if (local_38 == 0) {
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return uVar3;
      }
    }
    uVar6 = local_38 >> ((byte)puVar8[1] & 0x1f) ^ local_38;
    uVar6 = uVar6 ^ uVar6 << ((byte)puVar8[2] & 0x1f);
    uVar6 = uVar6 ^ uVar6 >> ((byte)puVar8[3] & 0x1f);
    *puVar8 = uVar6;
    if (uVar6 != (uVar6 / 3) * 3) {
      uVar3 = FUN_007e90f0();
      iVar11 = 2;
LAB_006c1fef:
      uVar10 = 0x14;
      goto LAB_006c1ff1;
    }
  }
  else {
    uVar6 = *puVar8;
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *puVar8;
      if (uVar6 == 0) {
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return uVar3;
      }
    }
    uVar6 = uVar6 >> ((byte)puVar8[1] & 0x1f) ^ uVar6;
    uVar6 = uVar6 ^ uVar6 << ((byte)puVar8[2] & 0x1f);
    uVar6 = uVar6 ^ uVar6 >> ((byte)puVar8[3] & 0x1f);
    *puVar8 = uVar6;
    if (uVar6 % 100 == 0) {
      local_38 = CONCAT31((int3)((uint)DAT_00c71678 >> 8),param_2) ^ 1;
      cVar2 = FUN_00733ff0(0x40,1,local_38);
      if (cVar2 == '\0') {
        param_2 = (byte)local_38;
        goto LAB_006c1cb2;
      }
      uVar3 = FUN_007e90f0();
      iVar11 = 0x40;
      uVar10 = 100;
    }
    else {
      param_2 = param_2 ^ 1;
LAB_006c1cb2:
      local_38 = CONCAT31(local_38._1_3_,param_2);
      iVar11 = FUN_007e9020(100);
      uVar6 = local_38;
      if ((iVar11 == 0) && (cVar2 = FUN_00733ff0(0x1ad,1,local_38), cVar2 != '\0')) {
        uVar3 = FUN_007e90f0();
        iVar11 = 0x1ad;
        uVar10 = 100;
      }
      else {
        iVar11 = FUN_007e9020(100);
        if ((iVar11 != 0) ||
           (((*(char *)(DAT_00c7169c + 0x1b8) == '\0' &&
             (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
              ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')
               ))))) || (cVar2 = FUN_00733ff0(0x209,1,uVar6), cVar2 == '\0')))) {
          iVar11 = FUN_007e9020(3);
          if (iVar11 != 1) {
            if (iVar11 == 2) {
              uVar3 = FUN_007e90f0();
              FUN_006b84e0(5,0x14,0,uVar3,0);
              uVar3 = FUN_007e90f0();
              iVar11 = 0;
              goto LAB_006c1fef;
            }
            goto LAB_006c1ffb;
          }
          puVar7 = (uint *)(in_ECX + 0x3dc);
          puVar8 = puVar7;
          uVar3 = FUN_007e90f0(extraout_ECX,puVar7);
          FUN_006b84e0(0x55,0,0,uVar3,puVar8);
          uVar3 = FUN_007e90f0(extraout_ECX_00,puVar7);
          iVar11 = 0;
          uVar10 = 0;
          uVar9 = 0x55;
          goto LAB_006c1ff3;
        }
        uVar3 = FUN_007e90f0();
        iVar11 = 0x209;
        uVar10 = 100;
      }
    }
LAB_006c1ff1:
    puVar7 = (uint *)0x0;
    uVar9 = 5;
LAB_006c1ff3:
    FUN_006b84e0(uVar9,uVar10,iVar11,uVar3,puVar7);
  }
LAB_006c1ffb:
  FUN_006c20e0(&local_4c);
  iVar11 = local_48;
  iVar5 = local_44;
  if (local_3c != 0) {
    do {
      local_3c = local_3c + -1;
    } while (local_3c != 0);
    local_40 = 0;
    local_3c = 0;
  }
  while (iVar5 != 0) {
    iVar4 = *(int *)(iVar11 + -4 + iVar5 * 4);
    iVar5 = iVar5 + -1;
    if (iVar4 != 0) {
      FUN_00aef15c(iVar4,0x14);
      iVar11 = local_48;
    }
  }
  piVar12 = local_4c;
  if (iVar11 != 0) {
    uVar6 = local_44 * 4;
    iVar5 = iVar11;
    if (0xfff < uVar6) {
      iVar5 = *(int *)(iVar11 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar11 - iVar5) - 4U) {
LAB_006c2071:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar6);
    piVar12 = local_4c;
  }
LAB_006c2087:
  local_44 = 0;
  local_48 = 0;
  local_4c = (int *)0x0;
  FUN_00aef15c(piVar12,8);
  ExceptionList = local_1c;
  return param_1;
code_r0x006c1f4c:
  iVar4 = iVar5;
  if (iVar11 != 0) {
LAB_006c1f71:
    if (param_2 != 0) {
      FUN_00734130(iVar11);
    }
    uVar3 = FUN_007e90f0();
    uVar10 = 0x15e;
    goto LAB_006c1ff1;
  }
  goto LAB_006c1ea3;
}

