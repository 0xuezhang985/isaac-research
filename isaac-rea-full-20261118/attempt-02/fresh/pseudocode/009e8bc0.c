/* Static decompiler output; not original source. Address 0x009e8bc0 */

void FUN_009e8bc0(uint param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  
  if (param_1 < 0x15555556) {
    iVar5 = (in_ECX[1] - *in_ECX) / 0xc;
    uVar10 = (in_ECX[2] - *in_ECX) / 0xc;
    if (0x15555555 - (uVar10 >> 1) < uVar10) {
      uVar7 = 0x15555555;
    }
    else {
      uVar10 = (uVar10 >> 1) + uVar10;
      uVar7 = param_1;
      if ((param_1 <= uVar10) && (uVar7 = uVar10, 0x15555555 < uVar10)) goto LAB_009e8d38;
    }
    puVar8 = (undefined4 *)FUN_0040cf00();
    FUN_009e86a0(puVar8 + iVar5 * 3,param_1 - iVar5,*param_2);
    puVar1 = (undefined4 *)in_ECX[1];
    puVar4 = puVar1;
    puVar12 = puVar8;
    for (puVar9 = (undefined4 *)*in_ECX; puVar9 != puVar1; puVar9 = puVar9 + 3) {
      uVar2 = puVar9[2];
      uVar3 = puVar9[1];
      puVar4 = (undefined4 *)*puVar9;
      puVar9[2] = 0;
      puVar9[1] = 0;
      *puVar9 = 0;
      *puVar12 = puVar4;
      puVar12[1] = uVar3;
      puVar12[2] = uVar2;
      puVar12 = puVar12 + 3;
    }
    FUN_009e85d0(puVar4);
    if (*in_ECX != 0) {
      FUN_009e85d0(*in_ECX);
      iVar5 = *in_ECX;
      uVar10 = ((in_ECX[2] - iVar5) / 0xc) * 0xc;
      iVar11 = iVar5;
      if (0xfff < uVar10) {
        iVar11 = *(int *)(iVar5 + -4);
        uVar10 = uVar10 + 0x23;
        if (0x1f < (iVar5 - iVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar11,uVar10);
    }
    *in_ECX = (int)puVar8;
    in_ECX[1] = (int)(puVar8 + param_1 * 3);
    in_ECX[2] = (int)(puVar8 + uVar7 * 3);
    return;
  }
  FUN_00415bc0();
LAB_009e8d38:
  FUN_0040cee0();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

