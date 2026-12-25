/* Static decompiler output; not original source. Address 0x00a153a0 */

undefined4 * FUN_00a153a0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *in_ECX;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  
  iVar10 = *in_ECX;
  iVar11 = (in_ECX[1] - *in_ECX) / 0x18;
  if (iVar11 == 0xaaaaaaa) {
    FUN_00415bc0();
LAB_00a15547:
    FUN_0040cee0();
    pcVar5 = (code *)swi(3);
    puVar8 = (undefined4 *)(*pcVar5)();
    return puVar8;
  }
  uVar1 = iVar11 + 1;
  uVar7 = (in_ECX[2] - *in_ECX) / 0x18;
  if (0xaaaaaaa - (uVar7 >> 1) < uVar7) {
    uVar9 = 0xaaaaaaa;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar9 = uVar1;
    if (uVar1 <= uVar7) {
      uVar9 = uVar7;
    }
    if (0xaaaaaaa < uVar9) goto LAB_00a15547;
  }
  puVar6 = (undefined4 *)FUN_0040cf00();
  puVar8 = puVar6 + ((param_1 - iVar10) / 0x18) * 6;
  *puVar8 = *param_2;
  puVar8[1] = param_2[1];
  puVar8[2] = param_2[2];
  uVar2 = param_2[5];
  uVar3 = param_2[4];
  uVar4 = param_2[3];
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[3] = 0;
  puVar8[3] = uVar4;
  puVar8[4] = uVar3;
  puVar8[5] = uVar2;
  iVar10 = *in_ECX;
  puVar12 = puVar6;
  if (param_1 != in_ECX[1]) {
    FUN_00915eb0(puVar6,iVar10);
    puVar12 = puVar8 + 6;
  }
  FUN_00915eb0(puVar12,iVar10);
  iVar10 = *in_ECX;
  if (iVar10 != 0) {
    iVar11 = in_ECX[1];
    if (iVar10 != iVar11) {
      do {
        FID_conflict__Tidy();
        iVar10 = iVar10 + 0x18;
      } while (iVar10 != iVar11);
      iVar10 = *in_ECX;
    }
    uVar7 = ((in_ECX[2] - iVar10) / 0x18) * 0x18;
    iVar11 = iVar10;
    if (0xfff < uVar7) {
      iVar11 = *(int *)(iVar10 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (iVar10 - iVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar11,uVar7);
  }
  *in_ECX = (int)puVar6;
  in_ECX[1] = (int)(puVar6 + uVar1 * 6);
  in_ECX[2] = (int)(puVar6 + uVar9 * 6);
  return puVar8;
}

