/* Static decompiler output; not original source. Address 0x009f1d90 */

undefined4 * FUN_009f1d90(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  iVar12 = *in_ECX;
  iVar6 = in_ECX[1] - iVar12 >> 4;
  if (iVar6 == 0xfffffff) {
    FUN_00415bc0();
LAB_009f1ee4:
    FUN_0040cee0();
    pcVar5 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar5)();
    return puVar9;
  }
  uVar1 = iVar6 + 1;
  uVar10 = in_ECX[2] - iVar12 >> 4;
  if (0xfffffff - (uVar10 >> 1) < uVar10) {
    uVar11 = 0xfffffff;
  }
  else {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar11 = uVar1;
    if (uVar1 <= uVar10) {
      uVar11 = uVar10;
    }
    if (0xfffffff < uVar11) goto LAB_009f1ee4;
  }
  puVar7 = (undefined4 *)FUN_0040cf00();
  puVar8 = (undefined4 *)((int)puVar7 + (param_1 - iVar12 & 0xfffffff0U));
  uVar2 = param_2[2];
  uVar3 = param_2[1];
  uVar4 = *param_2;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  *puVar8 = uVar4;
  puVar8[1] = uVar3;
  puVar8[2] = uVar2;
  puVar8[3] = param_2[3];
  iVar12 = *in_ECX;
  puVar9 = puVar7;
  if (param_1 != in_ECX[1]) {
    FUN_009f2410(puVar7,iVar12);
    puVar9 = puVar8 + 4;
  }
  FUN_009f2410(puVar9,iVar12);
  iVar12 = *in_ECX;
  if (iVar12 != 0) {
    iVar6 = in_ECX[1];
    if (iVar12 != iVar6) {
      do {
        FUN_009f1cb0();
        iVar12 = iVar12 + 0x10;
      } while (iVar12 != iVar6);
      iVar12 = *in_ECX;
    }
    uVar10 = in_ECX[2] - iVar12 & 0xfffffff0;
    iVar6 = iVar12;
    if (0xfff < uVar10) {
      iVar6 = *(int *)(iVar12 + -4);
      uVar10 = uVar10 + 0x23;
      if (0x1f < (iVar12 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar10);
  }
  *in_ECX = (int)puVar7;
  in_ECX[1] = (int)(puVar7 + uVar1 * 4);
  in_ECX[2] = (int)(puVar7 + uVar11 * 4);
  return puVar8;
}

