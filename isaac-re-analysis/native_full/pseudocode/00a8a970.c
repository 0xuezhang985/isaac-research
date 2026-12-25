/* Static decompiler output; not original source. Address 0x00a8a970 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a8a970(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_58;
  int local_54;
  uint local_40;
  uint local_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  iVar2 = DAT_00c78d9c;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afdee5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_58 = *(int *)(DAT_00c78d9c + 8) - *(int *)(DAT_00c78d9c + 4) >> 2;
  if (local_58 != 1) {
    FUN_00aaac60(local_24);
    local_14 = 0;
    puVar3 = (uint *)FUN_00651b10(0,"Changing number of worker threads to: ",0x26);
    local_3c = *puVar3;
    uStack_38 = puVar3[1];
    uStack_34 = puVar3[2];
    uStack_30 = puVar3[3];
    local_2c = *(undefined8 *)(puVar3 + 4);
    puVar3[4] = 0;
    puVar3[5] = 0xf;
    *(undefined1 *)puVar3 = 0;
    local_14._0_1_ = 1;
    (*(code *)PTR_FUN_00c5aa7c)(&local_3c);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_2c._4_4_) {
      uVar5 = local_2c._4_4_ + 1;
      uVar6 = local_3c;
      if (0xfff < uVar5) {
        uVar6 = *(uint *)(local_3c - 4);
        uVar5 = local_2c._4_4_ + 0x24;
        if (0x1f < (local_3c - uVar6) - 4) goto LAB_00a8aaa5;
      }
      FUN_00aef15c(uVar6,uVar5);
    }
    local_14 = -1;
    local_2c = 0xf00000000;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar6 = local_40 + 1;
      iVar4 = local_54;
      if (0xfff < uVar6) {
        iVar4 = *(int *)(local_54 + -4);
        uVar6 = local_40 + 0x24;
        if (0x1f < (local_54 - iVar4) - 4U) {
LAB_00a8aaa5:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar6);
    }
    if (local_58 < 1) {
      FUN_00a8b570(1 - local_58);
    }
    else {
      local_58 = local_58 + -1;
      if (0 < local_58) {
        iVar4 = *(int *)(iVar2 + 8);
        do {
          puVar1 = *(undefined4 **)(iVar4 + -4);
          *(undefined1 *)(puVar1 + 5) = 0;
          if ((HANDLE)puVar1[4] != (HANDLE)0x0) {
            WaitForSingleObject((HANDLE)puVar1[4],0xffffffff);
            if ((HANDLE)puVar1[4] != (HANDLE)0x0) {
              CloseHandle((HANDLE)puVar1[4]);
              puVar1[4] = 0;
            }
          }
          *(undefined1 *)(puVar1 + 1) = 0;
          (**(code **)*puVar1)(1);
          *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -4;
          local_58 = local_58 + -1;
          iVar4 = *(int *)(iVar2 + 8);
        } while (0 < local_58);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

