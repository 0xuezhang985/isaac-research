/* Static decompiler output; not original source. Address 0x0067ed90 */

undefined4 * FUN_0067ed90(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  
  iVar3 = *in_ECX;
  iVar7 = (in_ECX[1] - iVar3) / 0x18;
  if (iVar7 == 0xaaaaaaa) {
    FUN_00415bc0();
LAB_0067ef43:
    FUN_0040cee0();
    pcVar6 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar6)();
    return puVar9;
  }
  uVar1 = iVar7 + 1;
  uVar11 = (in_ECX[2] - iVar3) / 0x18;
  if (0xaaaaaaa - (uVar11 >> 1) < uVar11) {
    uVar10 = 0xaaaaaaa;
  }
  else {
    uVar11 = (uVar11 >> 1) + uVar11;
    uVar10 = uVar1;
    if (uVar1 <= uVar11) {
      uVar10 = uVar11;
    }
    if (0xaaaaaaa < uVar10) goto LAB_0067ef43;
  }
  iVar7 = FUN_0040cf00();
  puVar9 = (undefined4 *)(iVar7 + (((int)param_1 - iVar3) / 0x18) * 0x18);
  uVar4 = *param_2;
  puVar9[1] = param_2[1];
  *puVar9 = uVar4;
  uVar4 = param_2[2];
  puVar9[3] = param_2[3];
  puVar9[2] = uVar4;
  puVar9[4] = param_2[4];
  puVar9[5] = param_2[5];
  puVar8 = (undefined4 *)*in_ECX;
  puVar5 = (undefined4 *)in_ECX[1];
  if (param_1 == puVar5) {
    if (puVar8 != puVar5) {
      puVar12 = (undefined4 *)(iVar7 + 0x10);
      do {
        uVar4 = puVar8[1];
        puVar12[-4] = *puVar8;
        puVar12[-3] = uVar4;
        uVar4 = puVar8[3];
        puVar12[-2] = puVar8[2];
        puVar12[-1] = uVar4;
        *puVar12 = puVar8[4];
        puVar2 = puVar8 + 5;
        puVar8 = puVar8 + 6;
        puVar12[1] = *puVar2;
        puVar12 = puVar12 + 6;
      } while (puVar8 != puVar5);
    }
  }
  else {
    FUN_0067ef50(puVar8,param_1,iVar7);
    FUN_0067ef50(param_1,in_ECX[1],puVar9 + 6);
  }
  iVar3 = *in_ECX;
  if (iVar3 != 0) {
    uVar11 = ((in_ECX[2] - iVar3) / 0x18) * 0x18;
    iVar13 = iVar3;
    if (0xfff < uVar11) {
      iVar13 = *(int *)(iVar3 + -4);
      uVar11 = uVar11 + 0x23;
      if (0x1f < (iVar3 - iVar13) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar13,uVar11);
  }
  *in_ECX = iVar7;
  in_ECX[1] = iVar7 + uVar1 * 0x18;
  in_ECX[2] = uVar10 * 0x18 + iVar7;
  return puVar9;
}

