/* Static decompiler output; not original source. Address 0x008fc7e0 */

undefined4 * FUN_008fc7e0(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b07e6b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar9 = *in_ECX;
  iVar2 = (in_ECX[1] - *in_ECX) / 0x50;
  if (iVar2 == 0x3333333) {
    FUN_00415bc0();
LAB_008fc9e0:
    FUN_0040cee0();
    pcVar1 = (code *)swi(3);
    puVar4 = (undefined4 *)(*pcVar1)();
    return puVar4;
  }
  uVar6 = (in_ECX[2] - *in_ECX) / 0x50;
  if (0x3333333 - (uVar6 >> 1) < uVar6) {
    uVar5 = 0x3333333;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar5 = iVar2 + 1U;
    if (iVar2 + 1U <= uVar6) {
      uVar5 = uVar6;
    }
    if (0x3333333 < uVar5) goto LAB_008fc9e0;
  }
  puVar3 = (undefined4 *)FUN_0040cf00();
  puVar7 = puVar3 + ((param_1 - iVar9) / 0x50) * 0x14;
  local_8 = 0;
  *puVar7 = *param_2;
  FUN_0040cf50(param_2 + 1);
  local_8._0_1_ = 1;
  FUN_0040cf50(param_2 + 7);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_0040cf50(param_2 + 0xd);
  *(undefined1 *)(puVar7 + 0x13) = *(undefined1 *)(param_2 + 0x13);
  iVar9 = *in_ECX;
  puVar4 = puVar3;
  if (param_1 != in_ECX[1]) {
    FUN_008fcf20(puVar3,iVar9);
    puVar4 = puVar7 + 0x14;
  }
  FUN_008fcf20(puVar4,iVar9);
  if (*in_ECX != 0) {
    FUN_008fcc50(*in_ECX);
    iVar9 = *in_ECX;
    uVar6 = ((in_ECX[2] - iVar9) / 0x50) * 0x50;
    iVar8 = iVar9;
    if (0xfff < uVar6) {
      iVar8 = *(int *)(iVar9 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar9 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar6);
  }
  *in_ECX = (int)puVar3;
  in_ECX[1] = (int)(puVar3 + (iVar2 + 1) * 0x14);
  in_ECX[2] = (int)(puVar3 + uVar5 * 0x14);
  ExceptionList = local_10;
  return puVar7;
}

