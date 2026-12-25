/* Static decompiler output; not original source. Address 0x00692ed0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00692ed0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined1 local_58 [24];
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af980d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = uVar2;
  if ((*(int *)(in_ECX + 0x50) != 0) &&
     (*(int *)(*(int *)(*(int *)(in_ECX + 0x44) +
                       (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)) * 4) + 0x10) != 0))
  {
    local_20 = 0;
    local_1c = 0xf;
    local_30[0] = 0;
    local_8 = 0;
    FUN_0040cf50(local_30);
    local_40 = 0x96;
    local_3c = 0xffd3d3d3;
    local_38 = 0;
    local_34 = 1;
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_006935c0(local_58);
    if (local_38 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar4 = &DAT_00c7f618;
      }
      else {
        puVar4 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar1 = *(uint *)(local_38 + -4);
      uVar5 = *puVar4;
      *puVar4 = *puVar4 - uVar1;
      puVar4[1] = puVar4[1] - (uint)(uVar5 < uVar1);
      free((void *)(local_38 + -4));
    }
    FUN_0040d040();
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
      uVar5 = local_1c + 1;
      iVar3 = local_30[0];
      if (0xfff < uVar5) {
        iVar3 = *(int *)(local_30[0] + -4);
        uVar5 = local_1c + 0x24;
        if (0x1f < (local_30[0] - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar5);
    }
  }
  FUN_006929e0(param_1,0xfff08080,0x96);
  local_1c = 0xf;
  local_20 = 1;
  local_30[0] = 10;
  local_8 = 3;
  FUN_006929e0(local_30,0xffd3d3d3,0x96);
  if (0xf < local_1c) {
    uVar5 = local_1c + 1;
    iVar3 = local_30[0];
    if (0xfff < uVar5) {
      iVar3 = *(int *)(local_30[0] + -4);
      uVar5 = local_1c + 0x24;
      if (0x1f < (local_30[0] - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar5,uVar2);
  }
  ExceptionList = local_10;
  return;
}

