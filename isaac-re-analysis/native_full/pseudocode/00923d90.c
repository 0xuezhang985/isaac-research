/* Static decompiler output; not original source. Address 0x00923d90 */

void FUN_00923d90(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  uint uVar4;
  
  iVar3 = in_ECX[4];
  do {
    if (iVar3 == 0) goto LAB_00923ddd;
    iVar3 = *(int *)(in_ECX[1] + (iVar3 + in_ECX[3] + -1 & in_ECX[2] - 1) * 4);
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    FUN_0040d040();
    iVar3 = in_ECX[4] + -1;
    in_ECX[4] = iVar3;
  } while (iVar3 != 0);
  in_ECX[3] = 0;
LAB_00923ddd:
  iVar3 = in_ECX[2];
  while (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    iVar2 = *(int *)(in_ECX[1] + iVar3 * 4);
    if (iVar2 != 0) {
      FUN_00aef15c(iVar2,0x24);
    }
  }
  iVar3 = in_ECX[1];
  if (iVar3 != 0) {
    uVar4 = in_ECX[2] * 4;
    iVar2 = iVar3;
    if (0xfff < uVar4) {
      iVar2 = *(int *)(iVar3 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (iVar3 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar4);
  }
  uVar1 = *in_ECX;
  in_ECX[2] = 0;
  in_ECX[1] = 0;
  *in_ECX = 0;
  FUN_00aef15c(uVar1,8);
  return;
}

