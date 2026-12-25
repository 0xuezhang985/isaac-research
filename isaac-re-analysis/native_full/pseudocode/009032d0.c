/* Static decompiler output; not original source. Address 0x009032d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009032d0(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint local_70;
  char *local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined8 local_54;
  char local_4c [4];
  undefined2 local_48;
  undefined1 local_46;
  undefined4 local_44;
  uint local_40;
  char *local_3c;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b084f5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  builtin_strncpy(local_4c,"og.t",4);
  local_40 = 0xf;
  local_44 = 0xe;
  local_54 = 0x6c5f636e79736564;
  local_48 = 0x7478;
  local_46 = 0;
  local_14 = 0;
  puVar2 = (undefined4 *)FUN_009047f0(1,local_24);
  local_14._0_1_ = 1;
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  if (DAT_00c79bd8 != (int *)0x0) {
    (**(code **)(*DAT_00c79bd8 + 0x20))();
    uVar3 = (**(code **)(*DAT_00c79bd8 + 0x38))(puVar2);
    FUN_00a25130(uVar3,puVar2);
  }
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar7 = local_3c;
    if (0xfff < uVar8) {
      pcVar7 = *(char **)((int)local_3c - 4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - (int)pcVar7) - 4U) goto LAB_00903402;
    }
    FUN_00aef15c(pcVar7,uVar8);
  }
  local_14 = -1;
  local_2c = 0;
  local_28 = 0xf;
  local_3c = (char *)((uint)local_3c & 0xffffff00);
  if (0xf < local_40) {
    uVar8 = local_40 + 1;
    iVar6 = (int)local_54;
    if (0xfff < uVar8) {
      iVar6 = *(int *)((int)local_54 + -4);
      uVar8 = local_40 + 0x24;
      if (0x1f < ((int)local_54 - iVar6) - 4U) {
LAB_00903402:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar8);
  }
  uVar8 = *(uint *)(DAT_00c7169c + 0x4c5a8);
  puVar1 = (uint *)(DAT_00c7169c + 0x4b414);
  local_70 = uVar8;
  _Find_lower_bound<>(&local_48,&local_70);
  if (((*(char *)(local_40 + 0xd) == '\0') && (*(uint *)(local_40 + 0x10) <= uVar8)) &&
     (local_40 != *puVar1)) {
    piVar4 = (int *)FUN_00915790(&local_44,&local_70);
    iVar6 = *piVar4;
    piVar4 = (int *)(iVar6 + 0x14);
    if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
      local_6c = (char *)FUN_0040cf00();
      local_5c = 0x16;
      local_58 = 0x1f;
      builtin_strncpy(local_6c,"desync_shared_save.dat",0x17);
      local_14 = 2;
      puVar2 = (undefined4 *)FUN_009047f0(1);
      local_14._0_1_ = 3;
      if (0xf < (uint)puVar2[5]) {
        puVar2 = (undefined4 *)*puVar2;
      }
      piVar5 = (int *)FUN_00a25090(puVar2,0);
      local_14 = CONCAT31(local_14._1_3_,2);
      if (0xf < local_28) {
        uVar8 = local_28 + 1;
        pcVar7 = local_3c;
        if (0xfff < uVar8) {
          pcVar7 = *(char **)((int)local_3c - 4);
          uVar8 = local_28 + 0x24;
          if (0x1f < ((int)local_3c - (int)pcVar7) - 4U) goto LAB_00903558;
        }
        FUN_00aef15c(pcVar7,uVar8);
      }
      local_14 = -1;
      local_2c = 0;
      local_28 = 0xf;
      local_3c = (char *)((uint)local_3c & 0xffffff00);
      if (0xf < local_58) {
        uVar8 = local_58 + 1;
        pcVar7 = local_6c;
        if (0xfff < uVar8) {
          pcVar7 = *(char **)(local_6c + -4);
          uVar8 = local_58 + 0x24;
          if ((char *)0x1f < local_6c + (-4 - (int)pcVar7)) {
LAB_00903558:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar7,uVar8);
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x1c))(*piVar4,*(undefined4 *)(iVar6 + 0x18),1);
        (**(code **)*piVar5)(1);
      }
    }
  }
  FUN_00a112c0(1,"Saving screenshot...\n");
  local_3c = (char *)FUN_0040cf00();
  local_2c = 0x11;
  local_28 = 0x1f;
  builtin_strncpy(local_3c,"desync_screenshot",0x12);
  local_14 = 4;
  FUN_009047f0(0);
  local_14._0_1_ = 5;
  FUN_009e6eb0();
  local_14 = CONCAT31(local_14._1_3_,4);
  if (0xf < local_58) {
    uVar8 = local_58 + 1;
    pcVar7 = local_6c;
    if (0xfff < uVar8) {
      pcVar7 = *(char **)(local_6c + -4);
      uVar8 = local_58 + 0x24;
      if ((char *)0x1f < local_6c + (-4 - (int)pcVar7)) goto LAB_0090365d;
    }
    FUN_00aef15c(pcVar7,uVar8);
  }
  local_14 = 0xffffffff;
  local_5c = 0;
  local_58 = 0xf;
  local_6c = (char *)((uint)local_6c & 0xffffff00);
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar7 = local_3c;
    if (0xfff < uVar8) {
      pcVar7 = *(char **)(local_3c + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c + (-4 - (int)pcVar7)) {
LAB_0090365d:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar7,uVar8);
  }
  FUN_00904e70();
  if ((DAT_00c79a58 != (undefined4 *)0x0) && (iVar6 = (**(code **)*DAT_00c79a58)(), iVar6 != 1)) {
    FUN_009053f0();
  }
  ExceptionList = local_1c;
  return;
}

