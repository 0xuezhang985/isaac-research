/* Static decompiler output; not original source. Address 0x00856650 */

int FUN_00856650(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  int extraout_ECX;
  uint uVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b03480;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = *in_ECX;
  iVar8 = (in_ECX[1] - *in_ECX) / 0x68;
  if (iVar8 != 0x2762762) {
    uVar1 = iVar8 + 1;
    uVar7 = (in_ECX[2] - *in_ECX) / 0x68;
    if (0x2762762 - (uVar7 >> 1) < uVar7) {
      uVar5 = 0x2762762;
    }
    else {
      uVar7 = (uVar7 >> 1) + uVar7;
      uVar5 = uVar1;
      if (uVar1 <= uVar7) {
        uVar5 = uVar7;
      }
      if (0x2762762 < uVar5) goto LAB_0085682e;
    }
    iVar3 = FUN_0040cf00();
    local_8 = 0;
    iVar6 = ((param_1 - iVar4) / 0x68) * 0x68 + iVar3;
    FUN_008568a0(param_2);
    iVar4 = in_ECX[1];
    iVar8 = *in_ECX;
    if (param_1 == iVar4) {
      for (; iVar8 != iVar4; iVar8 = iVar8 + 0x68) {
        FUN_00856e10(iVar8);
        param_1 = extraout_ECX;
      }
      FUN_00856840(param_1);
    }
    else {
      FUN_00856960(iVar8,param_1,iVar3);
      FUN_00856960(param_1,in_ECX[1],iVar6 + 0x68);
    }
    if (*in_ECX != 0) {
      FUN_00856840(*in_ECX);
      iVar4 = *in_ECX;
      uVar7 = ((in_ECX[2] - iVar4) / 0x68) * 0x68;
      iVar8 = iVar4;
      if (0xfff < uVar7) {
        iVar8 = *(int *)(iVar4 + -4);
        uVar7 = uVar7 + 0x23;
        if (0x1f < (iVar4 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar8,uVar7);
    }
    *in_ECX = iVar3;
    in_ECX[1] = uVar1 * 0x68 + iVar3;
    in_ECX[2] = uVar5 * 0x68 + iVar3;
    ExceptionList = local_10;
    return iVar6;
  }
  FUN_00415bc0();
LAB_0085682e:
  FUN_0040cee0();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

