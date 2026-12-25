/* Static decompiler output; not original source. Address 0x00997800 */

int FUN_00997800(int param_1,undefined4 param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d680;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar8 = *in_ECX;
  iVar4 = (in_ECX[1] - iVar8) / 0x2c;
  if (iVar4 == 0x5d1745d) {
    FUN_00415bc0();
LAB_009979cc:
    FUN_0040cee0();
    pcVar1 = (code *)swi(3);
    iVar8 = (*pcVar1)();
    return iVar8;
  }
  uVar2 = iVar4 + 1;
  uVar7 = (in_ECX[2] - iVar8) / 0x2c;
  if (0x5d1745d - (uVar7 >> 1) < uVar7) {
    uVar5 = 0x5d1745d;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar5 = uVar2;
    if (uVar2 <= uVar7) {
      uVar5 = uVar7;
    }
    if (0x5d1745d < uVar5) goto LAB_009979cc;
  }
  iVar3 = FUN_0040cf00();
  local_8 = 0;
  iVar6 = ((param_1 - iVar8) / 0x2c) * 0x2c + iVar3;
  FUN_00997700(param_2);
  iVar8 = *in_ECX;
  iVar4 = iVar3;
  if (param_1 != in_ECX[1]) {
    FUN_009983f0(iVar3,iVar8);
    iVar4 = iVar6 + 0x2c;
  }
  FUN_009983f0(iVar4,iVar8);
  iVar8 = *in_ECX;
  if (iVar8 != 0) {
    iVar4 = in_ECX[1];
    if (iVar8 != iVar4) {
      do {
        FUN_009975c0();
        iVar8 = iVar8 + 0x2c;
      } while (iVar8 != iVar4);
      iVar8 = *in_ECX;
    }
    uVar7 = ((in_ECX[2] - iVar8) / 0x2c) * 0x2c;
    iVar4 = iVar8;
    if (0xfff < uVar7) {
      iVar4 = *(int *)(iVar8 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (iVar8 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar7);
  }
  *in_ECX = iVar3;
  in_ECX[1] = uVar2 * 0x2c + iVar3;
  in_ECX[2] = uVar5 * 0x2c + iVar3;
  ExceptionList = local_10;
  return iVar6;
}

