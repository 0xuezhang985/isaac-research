/* Static decompiler output; not original source. Address 0x0069d290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0069d290(void)

{
  uint uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int local_78;
  undefined1 local_74 [4];
  uint local_70;
  int local_6c;
  uint local_68 [3];
  uint local_5c;
  int local_58 [3];
  undefined1 local_4c [8];
  uint local_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  uint uStack_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af9dbd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_68[0] = 0;
  local_68[1] = 0;
  local_6c = in_ECX;
  local_68[0] = FUN_00a0f4c0(0x2c,local_24);
  *(uint *)local_68[0] = local_68[0];
  *(uint *)(local_68[0] + 4) = local_68[0];
  *(uint *)(local_68[0] + 8) = local_68[0];
  *(undefined2 *)(local_68[0] + 0xc) = 0x101;
  local_14._0_1_ = 0;
  local_14._1_3_ = 0;
  local_78 = *(int *)(in_ECX + 0xc);
  iVar4 = *(int *)(in_ECX + 8);
  local_5c = 0x29;
  if (0x29 < (uint)((local_78 - iVar4) / 0x148)) {
    iVar6 = 0x3488;
    local_68[2] = local_68[0];
    do {
      if ((*(char *)(iVar6 + 0x128 + iVar4) == '\0') && (*(int *)(iVar6 + iVar4 + 0x11c) == 0)) {
        piVar3 = (int *)FUN_00694de0(local_58,iVar6 + iVar4);
        local_40 = *piVar3;
        iStack_3c = piVar3[1];
        iStack_38 = piVar3[2];
        iStack_34 = piVar3[3];
        local_30 = piVar3[4];
        uStack_2c = piVar3[5];
        piVar3[4] = 0;
        piVar3[5] = 0xf;
        *(undefined1 *)piVar3 = 0;
        local_28 = local_5c;
        local_14._0_1_ = 2;
        FUN_006a00d0(local_74,&local_40);
        local_14._0_1_ = 1;
        uVar2 = (undefined1)local_14;
        local_14._0_1_ = 1;
        if (0xf < uStack_2c) {
          uVar5 = uStack_2c + 1;
          iVar4 = local_40;
          if (0xfff < uVar5) {
            iVar4 = *(int *)(local_40 + -4);
            uVar5 = uStack_2c + 0x24;
            if (0x1f < (local_40 - iVar4) - 4U) goto LAB_0069d502;
          }
          FUN_00aef15c(iVar4,uVar5);
        }
        local_14._0_1_ = 0;
        if (0xf < local_44) {
          uVar5 = local_44 + 1;
          iVar4 = local_58[0];
          if (0xfff < uVar5) {
            iVar4 = *(int *)(local_58[0] + -4);
            uVar5 = local_44 + 0x24;
            uVar2 = (undefined1)local_14;
            if (0x1f < (local_58[0] - iVar4) - 4U) {
LAB_0069d502:
              local_14._0_1_ = uVar2;
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar4,uVar5);
        }
      }
      iVar6 = iVar6 + 0x148;
      local_5c = local_5c + 1;
      local_78 = *(int *)(local_6c + 0xc);
      iVar4 = *(int *)(local_6c + 8);
    } while (local_5c < (uint)((local_78 - iVar4) / 0x148));
  }
  local_70 = 0x29;
  uVar5 = local_68[0];
  local_68[2] = local_68[0];
  if (0x29 < (uint)((local_78 - iVar4) / 0x148)) {
    local_5c = 0x3488;
    do {
      if (((*(char *)(local_5c + 0x128 + iVar4) == '\0') &&
          (*(int *)(local_5c + 0x11c + iVar4) != 0)) &&
         (FUN_00685bc0(local_4c,iVar4 + local_5c + 0x10c), uVar1 = local_44, uVar5 = local_68[2],
         *(char *)(local_44 + 0xd) == '\0')) {
        piVar3 = (int *)(local_44 + 0x10);
        if (0xf < *(uint *)(local_44 + 0x24)) {
          piVar3 = (int *)*piVar3;
        }
        iVar4 = FUN_00423480(piVar3,*(undefined4 *)(local_44 + 0x20));
        uVar5 = local_68[2];
        if ((-1 < iVar4) && (uVar1 != local_68[2])) {
          *(uint *)(*(int *)(uVar1 + 0x28) * 0x148 + 0x124 + *(int *)(local_6c + 8)) = local_70;
          local_68[2] = local_68[0];
          uVar5 = local_68[0];
        }
      }
      local_5c = local_5c + 0x148;
      local_70 = local_70 + 1;
      iVar4 = *(int *)(local_6c + 8);
    } while (local_70 < (uint)((*(int *)(local_6c + 0xc) - iVar4) / 0x148));
  }
  FUN_004235c0(local_68,*(undefined4 *)(uVar5 + 4));
  FUN_00aef15c(local_68[0],0x2c);
  ExceptionList = local_1c;
  return;
}

