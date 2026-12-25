/* Static decompiler output; not original source. Address 0x006e1d70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_006e1d70(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int local_20;
  uint local_c;
  
  bVar2 = false;
  if (*(int *)(in_ECX + 0x2c) == 100) {
    if (*(int *)(in_ECX + 0x9c) == 0) {
      local_20 = 0;
      local_c = 0xf;
    }
    else {
      FUN_0040cf50(*(int *)(in_ECX + 0x9c));
    }
    bVar2 = true;
    cVar3 = FUN_0040cae0("Alternates",10);
    if (cVar3 != '\0') {
      bVar1 = true;
      goto LAB_006e1df5;
    }
  }
  bVar1 = false;
LAB_006e1df5:
  if ((bVar2) && (0xf < local_c)) {
    uVar5 = local_c + 1;
    iVar4 = local_20;
    if (0xfff < uVar5) {
      iVar4 = *(int *)(local_20 + -4);
      uVar5 = local_c + 0x24;
      if (0x1f < (local_20 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar5);
  }
  if (bVar1) {
    return (int)*(float *)(in_ECX + 0xa8);
  }
  return -1;
}

