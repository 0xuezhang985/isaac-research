/* Static decompiler output; not original source. Address 0x0040b310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0040b310(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int local_2c;
  int local_24;
  uint local_10;
  
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_2c = 0;
    do {
      iVar4 = *(int *)(local_2c + *(int *)(in_ECX + 0x7c));
      if (iVar4 == 0) {
        local_24 = 0;
        local_10 = 0xf;
      }
      else {
        FUN_0040cf50(iVar4 + 8);
      }
      puVar2 = param_1;
      if (0xf < (uint)param_1[5]) {
        puVar2 = (undefined4 *)*param_1;
      }
      cVar1 = FUN_0040cae0(puVar2,param_1[4]);
      if (0xf < local_10) {
        uVar5 = local_10 + 1;
        iVar4 = local_24;
        if (0xfff < uVar5) {
          iVar4 = *(int *)(local_24 + -4);
          uVar5 = local_10 + 0x24;
          if (0x1f < (local_24 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar4,uVar5);
      }
      if (cVar1 != '\0') {
        return uVar3 * 0xa0 + *(int *)(in_ECX + 0x7c);
      }
      uVar3 = uVar3 + 1;
      local_2c = local_2c + 0xa0;
    } while (uVar3 < *(uint *)(in_ECX + 0x80));
  }
  return 0;
}

