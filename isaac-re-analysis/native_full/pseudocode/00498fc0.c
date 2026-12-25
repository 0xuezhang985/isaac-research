/* Static decompiler output; not original source. Address 0x00498fc0 */

void thunk_FUN_00499380(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  if (iVar3 != 0) {
    do {
      iVar3 = iVar3 + -1;
      *(int *)(in_ECX + 0x10) = iVar3;
    } while (iVar3 != 0);
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  iVar3 = *(int *)(in_ECX + 8);
  while (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + iVar3 * 4);
    if (iVar1 != 0) {
      FUN_00aef15c(iVar1,0x10);
    }
  }
  iVar3 = *(int *)(in_ECX + 4);
  if (iVar3 != 0) {
    uVar2 = *(int *)(in_ECX + 8) * 4;
    iVar1 = iVar3;
    if (0xfff < uVar2) {
      iVar1 = *(int *)(iVar3 + -4);
      uVar2 = uVar2 + 0x23;
      if (0x1f < (iVar3 - iVar1) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar1,uVar2);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}

