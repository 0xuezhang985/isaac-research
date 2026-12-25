/* Static decompiler output; not original source. Address 0x00731360 */

int FUN_00731360(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd550;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = *in_ECX;
  iVar8 = (in_ECX[1] - *in_ECX) / 0xe0;
  if (iVar8 == 0x1249249) {
    FUN_00415bc0();
LAB_00731529:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar5 = (*pcVar2)();
    return iVar5;
  }
  uVar1 = iVar8 + 1;
  uVar7 = (in_ECX[2] - *in_ECX) / 0xe0;
  if (0x1249249 - (uVar7 >> 1) < uVar7) {
    uVar6 = 0x1249249;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar6 = uVar1;
    if (uVar1 <= uVar7) {
      uVar6 = uVar7;
    }
    if (0x1249249 < uVar6) goto LAB_00731529;
  }
  iVar3 = FUN_0040cf00();
  local_8 = 0;
  iVar4 = ((param_1 - iVar5) / 0xe0) * 0xe0 + iVar3;
  FUN_007312c0(param_2);
  iVar5 = *in_ECX;
  iVar8 = iVar3;
  if (param_1 != in_ECX[1]) {
    FUN_00732450(iVar3,iVar5);
    iVar8 = iVar4 + 0xe0;
  }
  FUN_00732450(iVar8,iVar5);
  if (*in_ECX != 0) {
    FUN_00731b00(*in_ECX);
    iVar5 = *in_ECX;
    uVar7 = ((in_ECX[2] - iVar5) / 0xe0) * 0xe0;
    iVar8 = iVar5;
    if (0xfff < uVar7) {
      iVar8 = *(int *)(iVar5 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (iVar5 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar7);
  }
  *in_ECX = iVar3;
  in_ECX[1] = uVar1 * 0xe0 + iVar3;
  in_ECX[2] = uVar6 * 0xe0 + iVar3;
  ExceptionList = local_10;
  return iVar4;
}

