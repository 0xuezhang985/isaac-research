/* Static decompiler output; not original source. Address 0x0069efc0 */

undefined4 * FUN_0069efc0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *in_ECX;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  iVar1 = *in_ECX;
  iVar4 = in_ECX[1] - iVar1 >> 2;
  if (iVar4 == 0x3fffffff) {
    FUN_00415bc0();
LAB_0069f0fc:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar7 = (undefined4 *)(*pcVar3)();
    return puVar7;
  }
  uVar5 = iVar4 + 1;
  uVar8 = in_ECX[2] - iVar1 >> 2;
  if (0x3fffffff - (uVar8 >> 1) < uVar8) {
    uVar9 = 0x3fffffff;
  }
  else {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar9 = uVar5;
    if (uVar5 <= uVar8) {
      uVar9 = uVar8;
    }
    if (0x3fffffff < uVar9) goto LAB_0069f0fc;
  }
  puVar6 = (undefined4 *)FUN_0040cf00();
  puVar7 = puVar6 + ((int)param_1 - iVar1 >> 2);
  *puVar7 = *param_2;
  puVar12 = (undefined4 *)in_ECX[1];
  puVar10 = (undefined4 *)*in_ECX;
  puVar11 = puVar6;
  if (param_1 == puVar12) {
    for (; puVar10 != puVar12; puVar10 = puVar10 + 1) {
      *puVar11 = *puVar10;
      puVar11 = puVar11 + 1;
    }
  }
  else {
    if (puVar10 != param_1) {
      do {
        uVar2 = *puVar10;
        puVar10 = puVar10 + 1;
        *puVar11 = uVar2;
        puVar11 = puVar11 + 1;
      } while (puVar10 != param_1);
      puVar12 = (undefined4 *)in_ECX[1];
    }
    if (param_1 != puVar12) {
      puVar10 = param_1;
      do {
        *(undefined4 *)((int)puVar7 + (4 - (int)param_1) + (int)puVar10) = *puVar10;
        puVar10 = puVar10 + 1;
      } while (puVar10 != puVar12);
    }
  }
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    uVar8 = in_ECX[2] - iVar1 & 0xfffffffc;
    iVar4 = iVar1;
    if (0xfff < uVar8) {
      iVar4 = *(int *)(iVar1 + -4);
      uVar8 = uVar8 + 0x23;
      if (0x1f < (iVar1 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar8);
  }
  *in_ECX = (int)puVar6;
  in_ECX[1] = (int)(puVar6 + uVar5);
  in_ECX[2] = (int)(puVar6 + uVar9);
  return puVar7;
}

