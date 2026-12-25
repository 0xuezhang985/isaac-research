/* Static decompiler output; not original source. Address 0x0069f110 */

undefined4 * FUN_0069f110(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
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
  puStack_c = &LAB_00af9f70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar7 = *in_ECX;
  iVar2 = (in_ECX[1] - *in_ECX) / 0x24;
  if (iVar2 == 0x71c71c7) {
    FUN_00415bc0();
LAB_0069f2f2:
    FUN_0040cee0();
    pcVar1 = (code *)swi(3);
    puVar4 = (undefined4 *)(*pcVar1)();
    return puVar4;
  }
  uVar6 = (in_ECX[2] - *in_ECX) / 0x24;
  if (0x71c71c7 - (uVar6 >> 1) < uVar6) {
    uVar5 = 0x71c71c7;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar5 = iVar2 + 1U;
    if (iVar2 + 1U <= uVar6) {
      uVar5 = uVar6;
    }
    if (0x71c71c7 < uVar5) goto LAB_0069f2f2;
  }
  puVar3 = (undefined4 *)FUN_0040cf00();
  local_8 = 0;
  puVar4 = puVar3 + ((param_1 - iVar7) / 0x24) * 9;
  *puVar4 = *param_2;
  puVar4[1] = param_2[1];
  puVar4[2] = param_2[2];
  FUN_0040cf50(param_2 + 3);
  iVar7 = *in_ECX;
  puVar9 = puVar3;
  if (param_1 != in_ECX[1]) {
    FUN_006a0b30(puVar3,iVar7);
    puVar9 = puVar4 + 9;
  }
  FUN_006a0b30(puVar9,iVar7);
  iVar7 = *in_ECX;
  if (iVar7 != 0) {
    iVar8 = in_ECX[1];
    if (iVar7 != iVar8) {
      do {
        FUN_0040d040();
        iVar7 = iVar7 + 0x24;
      } while (iVar7 != iVar8);
      iVar7 = *in_ECX;
    }
    uVar6 = ((in_ECX[2] - iVar7) / 0x24) * 0x24;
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
  in_ECX[1] = (int)(puVar3 + (iVar2 + 1) * 9);
  in_ECX[2] = (int)(puVar3 + uVar5 * 9);
  ExceptionList = local_10;
  return puVar4;
}

