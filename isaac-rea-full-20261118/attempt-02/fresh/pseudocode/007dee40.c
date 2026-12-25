/* Static decompiler output; not original source. Address 0x007dee40 */

void FUN_007dee40(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *extraout_EDX;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  
  uVar2 = ((int)param_2 - param_1) / 0x34;
  iVar6 = *in_ECX;
  if (uVar2 <= (uint)((in_ECX[1] - iVar6) / 0x34)) {
    FUN_007df0b0(iVar6);
    in_ECX[1] = uVar2 * 0x34 + iVar6;
    return;
  }
  uVar7 = (in_ECX[2] - iVar6) / 0x34;
  if (uVar2 <= uVar7) {
LAB_007def49:
    FUN_007df0b0(iVar6);
    puVar8 = (undefined4 *)in_ECX[1];
    for (puVar9 = extraout_EDX; puVar9 != param_2; puVar9 = puVar9 + 0xd) {
      uVar3 = puVar9[1];
      uVar4 = puVar9[2];
      uVar5 = puVar9[3];
      *puVar8 = *puVar9;
      puVar8[1] = uVar3;
      puVar8[2] = uVar4;
      puVar8[3] = uVar5;
      uVar3 = puVar9[5];
      uVar4 = puVar9[6];
      uVar5 = puVar9[7];
      puVar8[4] = puVar9[4];
      puVar8[5] = uVar3;
      puVar8[6] = uVar4;
      puVar8[7] = uVar5;
      uVar3 = puVar9[9];
      uVar4 = puVar9[10];
      uVar5 = puVar9[0xb];
      puVar8[8] = puVar9[8];
      puVar8[9] = uVar3;
      puVar8[10] = uVar4;
      puVar8[0xb] = uVar5;
      puVar8[0xc] = puVar9[0xc];
      puVar8 = puVar8 + 0xd;
    }
    in_ECX[1] = (int)puVar8;
    return;
  }
  if (uVar2 < 0x4ec4ec5) {
    if (0x4ec4ec4 - (uVar7 >> 1) < uVar7) {
      uVar10 = 0x4ec4ec4;
    }
    else {
      uVar10 = (uVar7 >> 1) + uVar7;
      if (uVar10 < uVar2) {
        uVar10 = uVar2;
      }
    }
    if (iVar6 != 0) {
      uVar7 = uVar7 * 0x34;
      iVar11 = iVar6;
      if (0xfff < uVar7) {
        iVar11 = *(int *)(iVar6 + -4);
        uVar7 = uVar7 + 0x23;
        if (0x1f < (iVar6 - iVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar11,uVar7);
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    if (uVar10 < 0x4ec4ec5) {
      iVar6 = FUN_0040cf00();
      *in_ECX = iVar6;
      in_ECX[1] = iVar6;
      in_ECX[2] = uVar10 * 0x34 + iVar6;
      goto LAB_007def49;
    }
  }
  else {
    FUN_00415bc0();
  }
  FUN_0040cee0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

