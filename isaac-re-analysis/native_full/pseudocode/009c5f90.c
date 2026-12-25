/* Static decompiler output; not original source. Address 0x009c5f90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009c5f90(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *in_ECX;
  int iVar5;
  uint uVar6;
  int local_2c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6ebd;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar3 = (undefined4 *)FUN_0085afb0();
  local_8 = 0;
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  pcVar4 = FUN_009c6070;
  if (param_1 == 2) {
    pcVar4 = FUN_009c60a0;
  }
  cVar1 = FUN_00a519a0(puVar3,0,pcVar4,in_ECX);
  if (0xf < local_18) {
    uVar6 = local_18 + 1;
    iVar5 = local_2c;
    if (0xfff < uVar6) {
      iVar5 = *(int *)(local_2c + -4);
      uVar6 = local_18 + 0x24;
      if (0x1f < (local_2c - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar6,uVar2);
  }
  if (cVar1 == '\0') {
    *in_ECX = 5;
  }
  ExceptionList = local_10;
  return;
}

