/* Static decompiler output; not original source. Address 0x006936f0 */

void FUN_006936f0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(in_ECX + 0x10);
  do {
    if (iVar2 == 0) goto LAB_0069372f;
    FUN_0040d040();
    iVar2 = *(int *)(in_ECX + 0x10) + -1;
    *(int *)(in_ECX + 0x10) = iVar2;
  } while (iVar2 != 0);
  *(undefined4 *)(in_ECX + 0xc) = 0;
LAB_0069372f:
  iVar2 = *(int *)(in_ECX + 8);
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + iVar2 * 4);
    if (iVar1 != 0) {
      FUN_00aef15c(iVar1,0x18);
    }
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 != 0) {
    uVar3 = *(int *)(in_ECX + 8) * 4;
    iVar1 = iVar2;
    if (0xfff < uVar3) {
      iVar1 = *(int *)(iVar2 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (iVar2 - iVar1) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar1,uVar3);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}

