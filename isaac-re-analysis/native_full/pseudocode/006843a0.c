/* Static decompiler output; not original source. Address 0x006843a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006843a0(undefined4 param_1)

{
  char ****ppppcVar1;
  undefined4 in_ECX;
  uint uVar2;
  float in_XMM2_Da;
  double dVar3;
  float local_28;
  char ***local_24 [4];
  int local_14;
  uint local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_28;
  local_28 = in_XMM2_Da;
  FUN_00684590(local_24,param_1,in_ECX);
  if (local_14 != 0) {
    ppppcVar1 = local_24;
    if (0xf < local_10) {
      ppppcVar1 = (char ****)local_24[0];
    }
    dVar3 = atof((char *)ppppcVar1);
    local_28 = (float)dVar3;
  }
  if (0xf < local_10) {
    uVar2 = local_10 + 1;
    ppppcVar1 = (char ****)local_24[0];
    if (0xfff < uVar2) {
      ppppcVar1 = (char ****)local_24[0][-1];
      uVar2 = local_10 + 0x24;
      if ((char *)0x1f < (char *)((int)local_24[0] + (-4 - (int)ppppcVar1))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar1,uVar2);
  }
  return;
}

