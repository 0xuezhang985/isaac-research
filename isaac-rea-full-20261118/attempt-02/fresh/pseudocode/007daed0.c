/* Static decompiler output; not original source. Address 0x007daed0 */

void FUN_007daed0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  int local_14 [4];
  
  if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
    FUN_007bc740();
    uVar4 = 0;
    if (*(int *)(in_ECX + 0x20e0) - *(int *)(in_ECX + 0x20dc) >> 2 != 0) {
      do {
        FUN_0075f0e0(*(undefined4 *)(*(int *)(in_ECX + 0x20dc) + uVar4 * 4),0,0,0,0,0);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(in_ECX + 0x20e0) - *(int *)(in_ECX + 0x20dc) >> 2));
    }
    FUN_00763570();
    FUN_007d7740(0);
  }
  piVar3 = (int *)(in_ECX + 0x20dc);
  if (local_14 != piVar3) {
    iVar1 = *piVar3;
    iVar2 = *(int *)(in_ECX + 0x20e4);
    *piVar3 = 0;
    *(undefined4 *)(in_ECX + 0x20e0) = 0;
    *(undefined4 *)(in_ECX + 0x20e4) = 0;
    if (iVar1 != 0) {
      uVar4 = iVar2 - iVar1 & 0xfffffffc;
      iVar2 = iVar1;
      if (0xfff < uVar4) {
        iVar2 = *(int *)(iVar1 + -4);
        uVar4 = uVar4 + 0x23;
        if (0x1f < (iVar1 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar2,uVar4);
    }
  }
  return;
}

