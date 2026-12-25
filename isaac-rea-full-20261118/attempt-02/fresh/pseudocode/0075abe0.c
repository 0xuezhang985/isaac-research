/* Static decompiler output; not original source. Address 0x0075abe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0075abe0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  double dVar6;
  uint local_38;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afecfe;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar5 = (int *)(in_ECX + 0x122c);
  local_38 = 0;
  local_14 = uVar3;
  do {
    if ((-1 < *piVar5) && ((char)piVar5[3] == '\0')) {
      local_18 = 0xf;
      local_1c = 0;
      local_2c[0] = 0;
      iVar4 = *piVar5 * 0x130 + *(int *)(in_ECX + 0x1220);
      local_8 = 0;
      cVar2 = FUN_0075a2b0(iVar4,local_2c,param_2,uVar3);
      if ((cVar2 == '\0') ||
         ((*(int *)(iVar4 + 0x34) == 0 || (bVar1 = true, *(char *)(iVar4 + 0x44) == '\0')))) {
        bVar1 = false;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        if ((0xfff < local_18 + 1) && (0x1f < (local_2c[0] - *(int *)(local_2c[0] + -4)) - 4U)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        FUN_00aef15c();
      }
      if (bVar1) {
        if (*(int *)(iVar4 + 0x34) == 0) {
          ExceptionList = local_10;
          return -1;
        }
        dVar6 = floor((double)*(float *)(iVar4 + 0x40));
        ExceptionList = local_10;
        return (int)dVar6;
      }
    }
    local_38 = local_38 + 1;
    piVar5 = piVar5 + 4;
    if (0xe < local_38) {
      ExceptionList = local_10;
      return 0;
    }
  } while( true );
}

