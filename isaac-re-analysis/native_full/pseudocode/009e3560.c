/* Static decompiler output; not original source. Address 0x009e3560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_009e3560(uint param_1,uint param_2)

{
  byte bVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int *in_ECX;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  uint local_80;
  uint local_7c;
  uint *local_78;
  uint local_74;
  int local_70;
  int *local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  uint local_54;
  int *local_50;
  uint local_4c [15];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f8ed;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_50 = in_ECX;
  local_4c[0xe] = uVar6;
  memset(local_4c,0,0x38);
  local_6c = (int *)0x0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_6c = (int *)FUN_00a0f4c0(8,uVar6);
  local_6c[1] = 0;
  *local_6c = (int)&local_6c;
  local_8 = 0;
  local_80 = param_1;
  local_7c = 0xffffffff;
  FUN_004b0f50(&local_80);
  if (0x1bf < param_1) {
    FUN_0042a030();
    pcVar2 = (code *)swi(3);
    uVar5 = (*pcVar2)();
    return uVar5;
  }
  uVar6 = 1 << (param_1 & 0x1f);
  uVar13 = 0;
  if (0x1f < (param_1 & 0x3f)) {
    uVar13 = uVar6;
  }
  uVar6 = uVar6 ^ uVar13;
  if (0x3f < (param_1 & 0x3f)) {
    uVar13 = uVar6;
  }
  local_4c[(param_1 >> 6) * 2] = local_4c[(param_1 >> 6) * 2] | uVar6;
  iVar9 = *in_ECX;
  local_4c[(param_1 >> 6) * 2 + 1] = local_4c[(param_1 >> 6) * 2 + 1] | uVar13;
  local_70 = *(int *)(iVar9 + 0xc);
  local_8c = *(int *)(iVar9 + 0x10);
  uVar12 = local_60;
  iVar9 = local_5c;
  do {
    local_60 = uVar12;
    if (iVar9 == 0) {
      uVar5 = 0;
      local_5c = 0;
LAB_009e37c8:
      iVar9 = local_68;
      iVar8 = local_64;
      if (local_5c != 0) {
        do {
          local_5c = local_5c + -1;
        } while (local_5c != 0);
        local_60 = 0;
        local_5c = 0;
      }
      while (iVar8 != 0) {
        iVar14 = *(int *)(iVar9 + -4 + iVar8 * 4);
        iVar8 = iVar8 + -1;
        if (iVar14 != 0) {
          FUN_00aef15c(iVar14,0x10);
          iVar9 = local_68;
        }
      }
      if (iVar9 != 0) {
        uVar6 = local_64 * 4;
        iVar8 = iVar9;
        if (0xfff < uVar6) {
          iVar8 = *(int *)(iVar9 + -4);
          uVar6 = uVar6 + 0x23;
          if (0x1f < (iVar9 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar8,uVar6);
      }
      piVar3 = local_6c;
      local_64 = 0;
      local_68 = 0;
      local_6c = (int *)0x0;
      FUN_00aef15c(piVar3,8);
      ExceptionList = local_10;
      return uVar5;
    }
    local_5c = iVar9;
    puVar7 = (uint *)FUN_009e3d30();
    local_74 = *puVar7;
    iVar8 = FUN_009e3d30();
    local_5c = iVar9 + -1;
    local_84 = *(int *)(iVar8 + 4);
    if (local_5c == 0) {
      uVar12 = 0;
    }
    local_60 = uVar12;
    if (local_74 == param_2) {
      uVar5 = 1;
      goto LAB_009e37c8;
    }
    iVar9 = local_5c;
    if ((local_74 < 0x1c0) && (bVar1 = *(byte *)((int)in_ECX + local_74 + 4), bVar1 != 0xff)) {
      iVar14 = 0;
      uVar6 = bVar1 & 0xf;
      local_88 = (int)local_74 / local_70;
      iVar8 = (int)local_74 % local_70;
      local_58 = iVar8;
      local_54 = uVar6;
      do {
        if ((uVar6 != 6) || (iVar14 == local_84)) {
          iVar9 = (&DAT_00b804e4)[iVar14 * 2] + local_88;
          iVar10 = (&DAT_00b804e0)[iVar14 * 2] + iVar8;
          if ((-1 < iVar10) && (((-1 < iVar9 && (iVar10 < local_70)) && (iVar9 < local_8c)))) {
            iVar8 = *(int *)(*in_ECX + 0xc);
            if ((iVar10 < iVar8) && (iVar9 < *(int *)(*in_ECX + 0x10))) {
              uVar13 = iVar8 * iVar9 + iVar10;
            }
            else {
              uVar13 = 0xffffffff;
            }
            uVar11 = 1 << (uVar13 & 0x1f);
            local_7c = 0;
            if (0x1f < (uVar13 & 0x3f)) {
              local_7c = uVar11;
            }
            uVar11 = uVar11 ^ local_7c;
            if (0x3f < (uVar13 & 0x3f)) {
              local_7c = uVar11;
            }
            local_78 = local_4c + (uVar13 >> 6) * 2;
            iVar8 = local_58;
            in_ECX = local_50;
            uVar6 = local_54;
            if ((((uVar11 & *local_78) == 0 && (local_7c & local_4c[(uVar13 >> 6) * 2 + 1]) == 0) &&
                (uVar13 < 0x1c0)) &&
               ((*(char *)((int)local_50 + uVar13 + 4) != -1 &&
                (cVar4 = FUN_009e3450(local_74,uVar13), iVar8 = local_58, in_ECX = local_50,
                uVar6 = local_54, cVar4 != '\0')))) {
              local_94 = uVar13;
              local_90 = iVar14;
              FUN_004b0f50(&local_94);
              *local_78 = *local_78 | uVar11;
              local_78[1] = local_78[1] | local_7c;
              iVar8 = local_58;
              in_ECX = local_50;
              uVar6 = local_54;
            }
          }
        }
        iVar14 = iVar14 + 1;
        uVar12 = local_60;
        iVar9 = local_5c;
      } while (iVar14 < 4);
    }
  } while( true );
}

