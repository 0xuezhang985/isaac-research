/* Static decompiler output; not original source. Address 0x0084bc30 */

undefined4 * FUN_0084bc30(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *in_ECX;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02ead;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *in_ECX;
  iVar10 = (in_ECX[1] - *in_ECX) / 0xc;
  if (iVar10 == 0x15555555) {
    FUN_00415bc0();
LAB_0084be56:
    FUN_0040cee0();
    pcVar4 = (code *)swi(3);
    puVar6 = (undefined4 *)(*pcVar4)();
    return puVar6;
  }
  uVar1 = iVar10 + 1;
  uVar7 = (in_ECX[2] - *in_ECX) / 0xc;
  if (0x15555555 - (uVar7 >> 1) < uVar7) {
    local_20 = 0x15555555;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    local_20 = uVar1;
    if (uVar1 <= uVar7) {
      local_20 = uVar7;
    }
    if (0x15555555 < local_20) goto LAB_0084be56;
  }
  puVar5 = (undefined4 *)FUN_0040cf00();
  local_8 = 0;
  puVar6 = puVar5 + (((int)param_1 - iVar2) / 0xc) * 3;
  *puVar6 = *param_2;
  FUN_0040c550(param_2 + 1);
  puVar3 = (undefined4 *)in_ECX[1];
  puVar9 = (undefined4 *)*in_ECX;
  if (param_1 == puVar3) {
    local_8 = CONCAT31(local_8._1_3_,1);
    puVar8 = puVar5;
    for (; puVar9 != puVar3; puVar9 = puVar9 + 3) {
      *puVar8 = *puVar9;
      FUN_0040c550(puVar9 + 1);
      puVar8 = puVar8 + 3;
    }
    FUN_00709380(puVar3);
  }
  else {
    FUN_0084be60(puVar9,param_1,puVar5);
    FUN_0084be60(param_1,in_ECX[1],puVar6 + 3);
  }
  if (*in_ECX != 0) {
    FUN_00709380(*in_ECX);
    iVar2 = *in_ECX;
    uVar7 = ((in_ECX[2] - iVar2) / 0xc) * 0xc;
    iVar10 = iVar2;
    if (0xfff < uVar7) {
      iVar10 = *(int *)(iVar2 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (iVar2 - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar10,uVar7);
  }
  *in_ECX = (int)puVar5;
  in_ECX[1] = (int)(puVar5 + uVar1 * 3);
  in_ECX[2] = (int)(puVar5 + local_20 * 3);
  ExceptionList = local_10;
  return puVar6;
}

