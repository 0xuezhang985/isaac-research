/* Static decompiler output; not original source. Address 0x0078b3b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_0078b3b0(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  void **ppvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  int in_EDX;
  uint uVar9;
  int local_44 [5];
  uint local_30;
  int local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff585;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ppvVar5 = &local_10;
  if ((*(char *)(in_ECX + 0x109) != '\0') && (*(char *)(in_EDX + 0x109) != '\0')) {
    ExceptionList = ppvVar5;
    local_14 = uVar3;
    if ((*(int *)(in_ECX + 0x34) == 0) || (*(char *)(in_ECX + 0x44) == '\0')) {
      uVar7 = FUN_0040a780(uVar3);
      uVar6 = FUN_00452bf0(local_2c);
      local_8 = 1;
      ppvVar5 = (void **)FUN_0040a690(uVar6,uVar7);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        uVar3 = local_18 + 1;
        iVar8 = local_2c[0];
        if (0xfff < uVar3) {
          iVar8 = *(int *)(local_2c[0] + -4);
          uVar3 = local_18 + 0x24;
          if (0x1f < (local_2c[0] - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        ppvVar5 = (void **)FUN_00aef15c(iVar8,uVar3);
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_00452bf0(local_2c);
      local_8 = 0;
      if (0xf < (uint)puVar4[5]) {
        puVar4 = (undefined4 *)*puVar4;
      }
      cVar2 = FUN_0040a5d0(puVar4,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_EDX + 0x44) = 1;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        uVar9 = local_18 + 1;
        iVar8 = local_2c[0];
        if (0xfff < uVar9) {
          iVar8 = *(int *)(local_2c[0] + -4);
          uVar9 = local_18 + 0x24;
          if (0x1f < (local_2c[0] - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar8,uVar9);
      }
      ppvVar5 = (void **)FUN_0040a780(uVar3);
      if (*(int *)(in_EDX + 0x34) != 0) {
        ppvVar5 = (void **)FUN_00408e00();
      }
    }
    if (*(int *)(in_ECX + 0x54) == 0) {
      if (*(int *)(in_EDX + 0x54) != 0) {
        ppvVar5 = (void **)FUN_00408830(0);
      }
    }
    else if (*(char *)(in_ECX + 100) == '\0') {
      fVar1 = *(float *)(in_ECX + 0x60);
      uVar7 = FUN_00452bf0(local_44);
      local_8 = 3;
      ppvVar5 = (void **)FUN_0040abb0(uVar7,(int)fVar1);
      if (0xf < local_30) {
        uVar3 = local_30 + 1;
        iVar8 = local_44[0];
        if (0xfff < uVar3) {
          iVar8 = *(int *)(local_44[0] + -4);
          uVar3 = local_30 + 0x24;
          if (0x1f < (local_44[0] - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        ppvVar5 = (void **)FUN_00aef15c(iVar8,uVar3);
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_00452bf0(local_2c);
      local_8 = 2;
      if (0xf < (uint)puVar4[5]) {
        puVar4 = (undefined4 *)*puVar4;
      }
      cVar2 = FUN_0040aaf0(puVar4,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_EDX + 100) = 1;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        uVar3 = local_18 + 1;
        iVar8 = local_2c[0];
        if (0xfff < uVar3) {
          iVar8 = *(int *)(local_2c[0] + -4);
          uVar3 = local_18 + 0x24;
          if (0x1f < (local_2c[0] - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar8,uVar3);
      }
      if (*(int *)(in_ECX + 0x54) == 0) {
        ppvVar5 = (void **)0xffffffff;
      }
      else {
        ppvVar5 = (void **)(int)*(float *)(in_ECX + 0x60);
      }
      if (*(int *)(in_EDX + 0x54) != 0) {
        ppvVar5 = (void **)FUN_00408e00();
      }
    }
  }
  ExceptionList = local_10;
  return ppvVar5;
}

