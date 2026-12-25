/* Static decompiler output; not original source. Address 0x006daab0 */

void FUN_006daab0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    return;
  }
  iVar4 = *(int *)(iVar1 + 0x10);
  if (iVar4 != 0) {
    do {
      iVar4 = iVar4 + -1;
      *(int *)(iVar1 + 0x10) = iVar4;
    } while (iVar4 != 0);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  iVar4 = *(int *)(iVar1 + 8);
  while (iVar4 != 0) {
    iVar4 = iVar4 + -1;
    iVar2 = *(int *)(*(int *)(iVar1 + 4) + iVar4 * 4);
    if (iVar2 != 0) {
      FUN_00aef15c(iVar2,0x14);
    }
  }
  iVar4 = *(int *)(iVar1 + 4);
  if (iVar4 != 0) {
    uVar3 = *(int *)(iVar1 + 8) * 4;
    iVar2 = iVar4;
    if (0xfff < uVar3) {
      iVar2 = *(int *)(iVar4 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (iVar4 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar3);
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  return;
}

