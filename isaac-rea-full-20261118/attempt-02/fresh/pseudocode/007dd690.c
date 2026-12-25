/* Static decompiler output; not original source. Address 0x007dd690 */

undefined4 * FUN_007dd690(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  iVar1 = *in_ECX;
  iVar6 = in_ECX[1] - iVar1 >> 3;
  if (iVar6 == 0x1fffffff) {
    FUN_00415bc0();
LAB_007dd7f3:
    FUN_0040cee0();
    pcVar4 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar4)();
    return puVar9;
  }
  uVar7 = iVar6 + 1;
  uVar10 = in_ECX[2] - iVar1 >> 3;
  if (0x1fffffff - (uVar10 >> 1) < uVar10) {
    uVar11 = 0x1fffffff;
  }
  else {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar11 = uVar7;
    if (uVar7 <= uVar10) {
      uVar11 = uVar10;
    }
    if (0x1fffffff < uVar11) goto LAB_007dd7f3;
  }
  puVar8 = (undefined4 *)FUN_0040cf00();
  puVar9 = puVar8 + ((int)param_1 - iVar1 >> 3) * 2;
  uVar2 = param_2[1];
  *puVar9 = *param_2;
  puVar9[1] = uVar2;
  puVar12 = (undefined4 *)*in_ECX;
  puVar13 = (undefined4 *)in_ECX[1];
  puVar5 = puVar8;
  if (param_1 == puVar13) {
    for (; puVar12 != puVar13; puVar12 = puVar12 + 2) {
      uVar2 = puVar12[1];
      *puVar5 = *puVar12;
      puVar5[1] = uVar2;
      puVar5 = puVar5 + 2;
    }
  }
  else {
    puVar14 = puVar8;
    puVar5 = param_1;
    if (puVar12 != param_1) {
      do {
        uVar2 = *puVar12;
        uVar3 = puVar12[1];
        puVar12 = puVar12 + 2;
        *puVar14 = uVar2;
        puVar14[1] = uVar3;
        puVar14 = puVar14 + 2;
      } while (puVar12 != param_1);
      puVar13 = (undefined4 *)in_ECX[1];
    }
    for (; puVar5 != puVar13; puVar5 = puVar5 + 2) {
      uVar2 = puVar5[1];
      *(undefined4 *)((int)puVar9 + (8 - (int)param_1) + (int)puVar5) = *puVar5;
      *(undefined4 *)((int)puVar9 + (0xc - (int)param_1) + (int)puVar5) = uVar2;
    }
  }
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    uVar10 = in_ECX[2] - iVar1 & 0xfffffff8;
    iVar6 = iVar1;
    if (0xfff < uVar10) {
      iVar6 = *(int *)(iVar1 + -4);
      uVar10 = uVar10 + 0x23;
      if (0x1f < (iVar1 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar10);
  }
  *in_ECX = (int)puVar8;
  in_ECX[1] = (int)(puVar8 + uVar7 * 2);
  in_ECX[2] = (int)(puVar8 + uVar11 * 2);
  return puVar9;
}

