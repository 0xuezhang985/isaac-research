/* Static decompiler output; not original source. Address 0x009979e0 */

undefined4 * FUN_009979e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d6a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *in_ECX;
  iVar3 = (in_ECX[1] - *in_ECX) / 0x14;
  if (iVar3 == 0xccccccc) {
    FUN_00415bc0();
LAB_00997bc8:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar5 = (undefined4 *)(*pcVar2)();
    return puVar5;
  }
  uVar7 = (in_ECX[2] - *in_ECX) / 0x14;
  if (0xccccccc - (uVar7 >> 1) < uVar7) {
    uVar6 = 0xccccccc;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar6 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar7) {
      uVar6 = uVar7;
    }
    if (0xccccccc < uVar6) goto LAB_00997bc8;
  }
  iVar4 = FUN_0040cf00();
  local_8 = 0;
  puVar5 = (undefined4 *)(iVar4 + ((param_1 - iVar1) / 0x14) * 0x14);
  *puVar5 = *param_2;
  puVar5[1] = param_2[1];
  puVar5[2] = param_2[2];
  FUN_0040c550(param_2 + 3);
  if (param_1 == in_ECX[1]) {
    FUN_00998490(iVar4);
  }
  else {
    FUN_00998030(*in_ECX,param_1,iVar4);
    FUN_00998030(param_1,in_ECX[1],puVar5 + 5);
  }
  if (*in_ECX != 0) {
    FUN_00997e70(*in_ECX);
    iVar1 = *in_ECX;
    uVar7 = ((in_ECX[2] - iVar1) / 0x14) * 0x14;
    iVar8 = iVar1;
    if (0xfff < uVar7) {
      iVar8 = *(int *)(iVar1 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (iVar1 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar7);
  }
  *in_ECX = iVar4;
  in_ECX[1] = iVar4 + (iVar3 + 1) * 0x14;
  in_ECX[2] = uVar6 * 0x14 + iVar4;
  ExceptionList = local_10;
  return puVar5;
}

