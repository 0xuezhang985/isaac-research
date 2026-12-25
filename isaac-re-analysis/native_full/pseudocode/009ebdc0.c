/* Static decompiler output; not original source. Address 0x009ebdc0 */

void FUN_009ebdc0(undefined4 param_1,undefined1 *param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0fcd5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = (int)DAT_00c798cc - (int)DAT_00c798c4 >> 3;
  iVar7 = (int)DAT_00c798c8 - (int)DAT_00c798c4 >> 3;
  if (0x1fffffff - (uVar4 >> 1) < uVar4) {
    uVar4 = 0x1fffffff;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    if (uVar4 < 0x50) {
      uVar4 = 0x50;
    }
    else if (0x1fffffff < uVar4) {
      FUN_0040cee0();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  piVar2 = (int *)FUN_0040cf00();
  local_8 = 0;
  FUN_009ebc30(piVar2 + iVar7 * 2,0x50 - iVar7,*param_2);
  piVar3 = DAT_00c798c8;
  uVar5 = extraout_ECX;
  piVar8 = piVar2;
  for (piVar9 = DAT_00c798c4; local_8._0_1_ = 1, piVar9 != piVar3; piVar9 = piVar9 + 2) {
    *piVar8 = 0;
    piVar8[1] = 0;
    iVar7 = FUN_00a0f4c0(0x14);
    *(int *)iVar7 = iVar7;
    *(int *)(iVar7 + 4) = iVar7;
    *(int *)(iVar7 + 8) = iVar7;
    *(undefined2 *)(iVar7 + 0xc) = 0x101;
    *piVar8 = iVar7;
    local_8._0_1_ = 2;
    FUN_00709280(piVar9,piVar3);
    piVar8 = piVar8 + 2;
    uVar5 = extraout_ECX_00;
  }
  FUN_009ebbf0(uVar5);
  if (DAT_00c798c4 != (int *)0x0) {
    FUN_009ebbf0(DAT_00c798c4);
    uVar6 = (int)DAT_00c798cc - (int)DAT_00c798c4 & 0xfffffff8;
    piVar3 = DAT_00c798c4;
    if (0xfff < uVar6) {
      piVar3 = (int *)DAT_00c798c4[-1];
      uVar6 = uVar6 + 0x23;
      if (0x1f < (uint)((int)DAT_00c798c4 + (-4 - (int)piVar3))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar3,uVar6);
  }
  DAT_00c798c4 = piVar2;
  DAT_00c798c8 = piVar2 + 0xa0;
  DAT_00c798cc = piVar2 + uVar4 * 2;
  ExceptionList = local_10;
  return;
}

