/* Static decompiler output; not original source. Address 0x0040cf00 */

uint FUN_0040cf00(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint in_ECX;
  
  if (in_ECX < 0x1000) {
    if (in_ECX != 0) {
      uVar3 = FUN_00a0f4c0();
      return uVar3;
    }
    return 0;
  }
  if (in_ECX < in_ECX + 0x23) {
    iVar2 = FUN_00a0f4c0(in_ECX + 0x23);
    if (iVar2 != 0) {
      uVar3 = iVar2 + 0x23U & 0xffffffe0;
      *(int *)(uVar3 - 4) = iVar2;
      return uVar3;
    }
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  FUN_0040cee0();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}

