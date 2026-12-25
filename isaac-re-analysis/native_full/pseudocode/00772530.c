/* Static decompiler output; not original source. Address 0x00772530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00772530(void)

{
  short *psVar1;
  short sVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int in_ECX;
  int iVar9;
  short *psVar10;
  uint uVar11;
  undefined4 *local_7c;
  int local_78;
  int local_74 [5];
  uint local_60;
  uint local_5c [4];
  undefined4 local_4c;
  uint local_48;
  uint local_44 [4];
  undefined4 local_34;
  uint local_30;
  uint local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff1a5;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
    FUN_007584b0(local_14);
  }
  if (*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 < 0xe) {
    local_78 = 0;
  }
  else {
    local_78 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x34);
  }
  if (((*(int *)(in_ECX + 0x17c4) != 0) && (*(int *)(in_ECX + 0x17c4) == local_78)) &&
     ((*(byte *)(in_ECX + 0x17cc) & 2) != 0)) {
    *(int *)(in_ECX + 0x17c4) = local_78;
    *(byte *)(in_ECX + 0x17cc) = *(byte *)(in_ECX + 0x17cc) & 0xfd;
    ExceptionList = local_10;
    return 1;
  }
  uVar11 = 1;
  cVar4 = FUN_007706e0(0x8b,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_007706e0(0x1ca,0), cVar4 != '\0')) {
    uVar11 = 2;
  }
  uVar5 = 0;
  piVar6 = (int *)(in_ECX + 0x16c0);
  do {
    if (*piVar6 == 0x800d) {
      *(undefined4 *)(in_ECX + 0x16c0 + uVar5 * 4) = 0xd;
      local_7c = (undefined4 *)FUN_0072ff10(local_74,0);
      local_8 = 0;
      if (0xf < (uint)local_7c[5]) {
        local_7c = (undefined4 *)*local_7c;
      }
      piVar6 = (int *)(in_ECX + 0x13c4);
      if (0xf < *(uint *)(in_ECX + 0x13d8)) {
        piVar6 = (int *)*piVar6;
      }
      uVar3 = *(undefined4 *)(in_ECX + 0x161c);
      puVar7 = (undefined4 *)FUN_0072ff10(local_5c,0);
      local_8._0_1_ = 1;
      if (0xf < (uint)puVar7[5]) {
        puVar7 = (undefined4 *)*puVar7;
      }
      FUN_00a112c0(1,"Replacing trinket %d (%s) from player %d (%s) with trinket %d (%s)\n",0x800d,
                   puVar7,uVar3,piVar6,0xd,local_7c);
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_48) {
        uVar5 = local_48 + 1;
        uVar11 = local_5c[0];
        if (0xfff < uVar5) {
          uVar11 = *(uint *)(local_5c[0] - 4);
          uVar5 = local_48 + 0x24;
          if (0x1f < (local_5c[0] - uVar11) - 4) goto LAB_00772920;
        }
        FUN_00aef15c(uVar11,uVar5);
      }
      local_8 = -1;
      local_4c = 0;
      local_48 = 0xf;
      local_5c[0] = local_5c[0] & 0xffffff00;
      if (0xf < local_60) {
        uVar11 = local_60 + 1;
        iVar9 = local_74[0];
        if (0xfff < uVar11) {
          iVar9 = *(int *)(local_74[0] + -4);
          uVar11 = local_60 + 0x24;
          if (0x1f < (local_74[0] - iVar9) - 4U) {
LAB_00772920:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar9,uVar11);
      }
      FUN_007adb30(0x800d);
      if (((0x34 < (int)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) &
                        0xfffffffcU)) &&
          (iVar9 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x34), iVar9 != 0)) &&
         ((*(char *)(iVar9 + 0xb2) != '\0' || (cVar4 = FUN_00930640(0x800d), cVar4 == '\0')))) {
        FUN_0075d850(iVar9);
      }
      FUN_007ad860(0xd,0);
      if (*(char *)(local_78 + 0xb2) == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_0075d1d0(local_78,0);
      ExceptionList = local_10;
      return 1;
    }
    uVar5 = uVar5 + 1;
    piVar6 = piVar6 + 1;
  } while (uVar5 < uVar11);
  if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
    iVar9 = *(int *)(in_ECX + 0x1dec);
    uVar5 = 0;
    uVar11 = (*(int *)(in_ECX + 0x1df0) - iVar9) / 0x1c;
    if (uVar11 != 0) {
      piVar6 = (int *)(iVar9 + 8);
      do {
        if (((char)piVar6[-1] != '\0') && (*piVar6 == 0x800d)) {
          psVar10 = (short *)(*(int *)(in_ECX + 0x1748) + *(int *)(local_78 + 4) * 4 + 2);
          psVar1 = (short *)(*(int *)(in_ECX + 0x1748) + *(int *)(local_78 + 4) * 4);
          *(undefined4 *)(iVar9 + 8 + uVar5 * 0x1c) = 0xd;
          sVar2 = *psVar10;
          if (0 < sVar2) {
            *psVar10 = sVar2 + -1;
            FUN_007adb30(0x800d);
            if ((*(short *)(*(int *)(in_ECX + 0x1748) + *(int *)(local_78 + 4) * 4) < 1) &&
               (*(short *)(*(int *)(in_ECX + 0x1748) + 2 + *(int *)(local_78 + 4) * 4) < 1)) {
              FUN_007ad3a0(0x800d);
            }
            *psVar1 = *psVar1 + 1;
            FUN_007ad860(0xd,0);
            if (*(char *)(local_78 + 0xb2) != '\0') {
              FUN_0075d1d0(local_78,0);
            }
          }
          puVar7 = (undefined4 *)FUN_0072ff10(local_44,0);
          local_8 = 2;
          if (0xf < (uint)puVar7[5]) {
            puVar7 = (undefined4 *)*puVar7;
          }
          piVar6 = (int *)(in_ECX + 0x13c4);
          if (0xf < *(uint *)(in_ECX + 0x13d8)) {
            piVar6 = (int *)*piVar6;
          }
          uVar3 = *(undefined4 *)(in_ECX + 0x161c);
          puVar8 = (undefined4 *)FUN_0072ff10(local_2c,0);
          local_8._0_1_ = 3;
          if (0xf < (uint)puVar8[5]) {
            puVar8 = (undefined4 *)*puVar8;
          }
          FUN_00a112c0(1,
                       "Replacing smelted trinket %d (%s) from player %d (%s) with trinket %d (%s)\n"
                       ,0x800d,puVar8,uVar3,piVar6,0xd,puVar7);
          local_8 = CONCAT31(local_8._1_3_,2);
          if (0xf < local_18) {
            uVar5 = local_18 + 1;
            uVar11 = local_2c[0];
            if (0xfff < uVar5) {
              uVar11 = *(uint *)(local_2c[0] - 4);
              uVar5 = local_18 + 0x24;
              if (0x1f < (local_2c[0] - uVar11) - 4) goto LAB_007727f2;
            }
            FUN_00aef15c(uVar11,uVar5);
          }
          local_8 = 0xffffffff;
          local_1c = 0;
          local_18 = 0xf;
          local_2c[0] = local_2c[0] & 0xffffff00;
          if (0xf < local_30) {
            uVar5 = local_30 + 1;
            uVar11 = local_44[0];
            if (0xfff < uVar5) {
              uVar11 = *(uint *)(local_44[0] - 4);
              uVar5 = local_30 + 0x24;
              if (0x1f < (local_44[0] - uVar11) - 4) {
LAB_007727f2:
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(uVar11,uVar5);
          }
          local_34 = 0;
          local_30 = 0xf;
          local_44[0] = local_44[0] & 0xffffff00;
          FUN_009a8970(0,0);
          ExceptionList = local_10;
          return 1;
        }
        uVar5 = uVar5 + 1;
        piVar6 = piVar6 + 7;
      } while (uVar5 < uVar11);
    }
  }
  ExceptionList = local_10;
  return 0;
}

