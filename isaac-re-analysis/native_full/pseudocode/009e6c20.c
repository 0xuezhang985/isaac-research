/* Static decompiler output; not original source. Address 0x009e6c20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009e6c20(undefined4 *param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *in_ECX;
  int iVar4;
  uint uVar5;
  undefined4 *local_4c;
  undefined4 *local_48;
  int local_44;
  uint local_30;
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f96d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_48 = in_ECX;
  local_14 = uVar2;
  pcVar3 = strerror(param_2);
  iVar4 = param_1[4];
  if (0x7fffffffU - iVar4 < 2) {
    FUN_0040ccc0(uVar2);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (0xf < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  FUN_00421680(local_48,iVar4,param_1,iVar4,&DAT_00b80c08,2);
  local_8 = 0;
  local_4c = (undefined4 *)FUN_0060c790(pcVar3);
  if (0xf < (uint)local_4c[5]) {
    local_4c = (undefined4 *)*local_4c;
  }
  *in_ECX = std::exception::vftable;
  *(undefined8 *)(in_ECX + 1) = 0;
  local_48 = (undefined4 *)CONCAT31(local_48._1_3_,1);
  __std_exception_copy(&local_4c,in_ECX + 1);
  *in_ECX = std::runtime_error::vftable;
  if (0xf < local_18) {
    uVar5 = local_18 + 1;
    uVar2 = local_2c;
    if (0xfff < uVar5) {
      uVar2 = *(uint *)(local_2c - 4);
      uVar5 = local_18 + 0x24;
      if (0x1f < (local_2c - uVar2) - 4) goto LAB_009e6d48;
    }
    FUN_00aef15c(uVar2,uVar5);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c = local_2c & 0xffffff00;
  if (0xf < local_30) {
    uVar2 = local_30 + 1;
    iVar4 = local_44;
    if (0xfff < uVar2) {
      iVar4 = *(int *)(local_44 + -4);
      uVar2 = local_30 + 0x24;
      if (0x1f < (local_44 - iVar4) - 4U) {
LAB_009e6d48:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar2);
  }
  *in_ECX = png::std_error::vftable;
  ExceptionList = local_10;
  return;
}

