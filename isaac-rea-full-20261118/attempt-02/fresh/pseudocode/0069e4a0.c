/* Static decompiler output; not original source. Address 0x0069e4a0 */

undefined4 * FUN_0069e4a0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af9e50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar7 = *in_ECX;
  iVar8 = (in_ECX[1] - *in_ECX) / 0x38;
  if (iVar8 == 0x4924924) {
    FUN_00415bc0();
LAB_0069e6ba:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar4 = (undefined4 *)(*pcVar2)();
    return puVar4;
  }
  uVar1 = iVar8 + 1;
  uVar6 = (in_ECX[2] - *in_ECX) / 0x38;
  if (0x4924924 - (uVar6 >> 1) < uVar6) {
    uVar5 = 0x4924924;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar5 = uVar1;
    if (uVar1 <= uVar6) {
      uVar5 = uVar6;
    }
    if (0x4924924 < uVar5) goto LAB_0069e6ba;
  }
  puVar3 = (undefined4 *)FUN_0040cf00();
  local_8 = 0;
  puVar4 = puVar3 + ((param_1 - iVar7) / 0x38) * 0xe;
  *puVar4 = *param_2;
  FUN_0040cf50(param_2 + 1);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0040cf50(param_2 + 7);
  puVar4[0xd] = param_2[0xd];
  iVar7 = *in_ECX;
  puVar9 = puVar3;
  if (param_1 != in_ECX[1]) {
    FUN_006a09f0(puVar3,iVar7);
    puVar9 = puVar4 + 0xe;
  }
  FUN_006a09f0(puVar9,iVar7);
  iVar7 = *in_ECX;
  if (iVar7 != 0) {
    iVar8 = in_ECX[1];
    if (iVar7 != iVar8) {
      do {
        FUN_0040d040();
        FUN_0040d040();
        iVar7 = iVar7 + 0x38;
      } while (iVar7 != iVar8);
      iVar7 = *in_ECX;
    }
    uVar6 = ((in_ECX[2] - iVar7) / 0x38) * 0x38;
    iVar8 = iVar7;
    if (0xfff < uVar6) {
      iVar8 = *(int *)(iVar7 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar7 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar6);
  }
  *in_ECX = (int)puVar3;
  in_ECX[1] = (int)(puVar3 + uVar1 * 0xe);
  in_ECX[2] = (int)(puVar3 + uVar5 * 0xe);
  ExceptionList = local_10;
  return puVar4;
}

