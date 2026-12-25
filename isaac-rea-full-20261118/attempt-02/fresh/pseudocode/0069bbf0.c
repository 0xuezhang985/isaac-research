/* Static decompiler output; not original source. Address 0x0069bbf0 */

void FUN_0069bbf0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  int local_1c [3];
  int local_10;
  int *local_c;
  int local_8;
  
  iVar1 = *in_ECX;
  local_c = in_ECX;
  FUN_0069ec00(in_ECX,*(undefined4 *)(iVar1 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  in_ECX[1] = 0;
  iVar1 = in_ECX[3];
  iVar5 = in_ECX[2];
  if (iVar5 != iVar1) {
    do {
      FUN_0069b7b0();
      iVar5 = iVar5 + 0x148;
    } while (iVar5 != iVar1);
    iVar5 = in_ECX[2];
  }
  piVar3 = in_ECX + 2;
  in_ECX[3] = iVar5;
  if (local_1c != piVar3) {
    iVar1 = *piVar3;
    local_10 = in_ECX[4];
    *piVar3 = 0;
    in_ECX[3] = 0;
    in_ECX[4] = 0;
    local_8 = iVar5;
    iVar2 = iVar1;
    if (iVar1 != 0) {
      for (; iVar2 != iVar5; iVar2 = iVar2 + 0x148) {
        FUN_0069b7b0();
        in_ECX = local_c;
      }
      uVar4 = ((local_10 - iVar1) / 0x148) * 0x148;
      iVar5 = iVar1;
      if (0xfff < uVar4) {
        iVar5 = *(int *)(iVar1 + -4);
        uVar4 = uVar4 + 0x23;
        if (0x1f < (iVar1 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar5,uVar4);
    }
  }
  FUN_0069d780();
  iVar1 = in_ECX[0xc];
  iVar5 = in_ECX[0xb];
  if (iVar5 != iVar1) {
    do {
      FUN_0040d040();
      iVar5 = iVar5 + 0x18;
    } while (iVar5 != iVar1);
    iVar5 = in_ECX[0xb];
  }
  in_ECX[0xc] = iVar5;
  in_ECX[0xf] = in_ECX[0xe];
  in_ECX[0x12] = in_ECX[0x11];
  return;
}

