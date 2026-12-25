/* Static decompiler output; not original source. Address 0x0064cf20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined2 FUN_0064cf20(int param_1,uint param_2,uint *param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  void *in_ECX;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint local_64;
  int local_60;
  uint *local_5c;
  int local_58;
  uint local_54;
  void *local_50;
  int *local_4c;
  int local_48;
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  uint local_34 [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af73dd;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_54 = param_2;
  local_5c = param_3;
  local_38 = DAT_00c71678 + 0x17adc;
  local_60 = param_1;
  local_50 = in_ECX;
  memset(in_ECX,0xff,0x17a);
  local_4c = (int *)0x0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_4c = (int *)FUN_00a0f4c0(8);
  local_4c[1] = 0;
  *local_4c = (int)&local_4c;
  local_8 = 0;
  FUN_004b6a90(&local_54);
  *(undefined2 *)((int)in_ECX + local_54 * 2) = 0;
  while (local_3c != 0) {
    local_3c = local_3c + -1;
    uVar11 = *(uint *)(*(int *)(local_48 + (local_40 >> 2 & local_44 - 1U) * 4) + (local_40 & 3) * 4
                      );
    if (local_3c == 0) {
      local_40 = 0;
    }
    else {
      local_40 = local_40 + 1;
    }
    local_58 = FUN_0064cd30(uVar11,local_34);
    iVar9 = 0;
    param_1 = local_60;
    if (0 < local_58) {
      puVar7 = (ushort *)((int)local_50 + uVar11 * 2);
      do {
        pvVar4 = local_50;
        local_54 = (uint)*puVar7;
        local_64 = local_34[iVar9];
        uVar8 = local_54 + 3;
        if (((uVar11 < 0xa9) && (local_64 < 0xa9)) &&
           (*(int *)(local_38 + local_64 * 4) == *(int *)(local_38 + uVar11 * 4))) {
          uVar8 = local_54 + 1;
        }
        if (uVar8 < *(ushort *)((int)local_50 + local_64 * 2)) {
          *(short *)((int)local_50 + local_64 * 2) = (short)uVar8;
          FUN_004b6a90(&local_64);
        }
        iVar9 = iVar9 + 1;
        puVar7 = (ushort *)((int)pvVar4 + uVar11 * 2);
        param_1 = local_60;
      } while (iVar9 < local_58);
    }
  }
  if (local_5c != (uint *)0x0) {
    local_58 = FUN_0064cd30(param_1,local_34);
    uVar11 = 0xffffffff;
    iVar9 = 0;
    local_38 = 0xffff;
    if (0 < local_58) {
      do {
        uVar1 = *(ushort *)((int)local_50 + local_34[iVar9] * 2);
        uVar8 = (uint)uVar1;
        uVar6 = local_34[iVar9];
        if ((ushort)local_38 <= uVar1) {
          uVar8 = local_38;
          uVar6 = uVar11;
        }
        uVar11 = uVar6;
        iVar9 = iVar9 + 1;
        local_38 = uVar8;
      } while (iVar9 < local_58);
    }
    *local_5c = uVar11;
  }
  uVar2 = *(undefined2 *)((int)local_50 + local_60 * 2);
  iVar9 = local_48;
  iVar10 = local_44;
  if (local_3c != 0) {
    do {
      local_3c = local_3c + -1;
    } while (local_3c != 0);
    local_40 = 0;
    local_3c = 0;
  }
  while (iVar10 != 0) {
    iVar3 = *(int *)(iVar9 + -4 + iVar10 * 4);
    iVar10 = iVar10 + -1;
    if (iVar3 != 0) {
      FUN_00aef15c(iVar3,0x10);
      iVar9 = local_48;
    }
  }
  if (iVar9 != 0) {
    uVar11 = local_44 * 4;
    iVar10 = iVar9;
    if (0xfff < uVar11) {
      iVar10 = *(int *)(iVar9 + -4);
      uVar11 = uVar11 + 0x23;
      if (0x1f < (iVar9 - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar10,uVar11);
  }
  piVar5 = local_4c;
  local_44 = 0;
  local_48 = 0;
  local_4c = (int *)0x0;
  FUN_00aef15c(piVar5,8);
  ExceptionList = local_10;
  return uVar2;
}

