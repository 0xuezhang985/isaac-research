/* Static decompiler output; not original source. Address 0x007cfa90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined * FUN_007cfa90(void)

{
  char *_Source;
  int *in_ECX;
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int local_24 [5];
  uint local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_24;
  if (in_ECX == (int *)0x0) {
    strncpy(&DAT_00c82640,"NULL",0x20);
  }
  else {
    if (in_ECX[6] == 0) {
      if (*in_ECX == 0) {
        puVar2 = &DAT_00b6b728;
      }
      else {
        puVar2 = &DAT_00b66208;
        if (*in_ECX != 2) {
          puVar2 = &DAT_00b66204;
        }
      }
      FUN_0041e420(&DAT_00c82640,0x20,puVar2,in_ECX[1]);
      return &DAT_00c82640;
    }
    _Source = (char *)FUN_0072ff10(local_24,0);
    if (0xf < *(uint *)(_Source + 0x14)) {
      _Source = *(char **)_Source;
    }
    strncpy(&DAT_00c82640,_Source,0x20);
    if (0xf < local_10) {
      uVar3 = local_10 + 1;
      iVar1 = local_24[0];
      if (0xfff < uVar3) {
        iVar1 = *(int *)(local_24[0] + -4);
        uVar3 = local_10 + 0x24;
        if (0x1f < (local_24[0] - iVar1) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar1,uVar3);
      return &DAT_00c82640;
    }
  }
  return &DAT_00c82640;
}

