/* Static decompiler output; not original source. Address 0x0041d230 */

void FUN_0041d230(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *in_ECX;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (0x18f9c18 < param_1) {
    FUN_00415bc0();
LAB_0041d389:
    FUN_0040cee0();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar8 = (in_ECX[1] - *in_ECX) / 0xa4;
  uVar6 = (in_ECX[2] - *in_ECX) / 0xa4;
  if (0x18f9c18 - (uVar6 >> 1) < uVar6) {
    uVar2 = 0x18f9c18;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar2 = param_1;
    if ((param_1 <= uVar6) && (uVar2 = uVar6, 0x18f9c18 < uVar6)) goto LAB_0041d389;
  }
  puVar3 = (undefined4 *)FUN_0040cf00();
  iVar7 = param_1 - iVar8;
  if (iVar7 != 0) {
    puVar4 = puVar3 + iVar8 * 0x29 + 0x28;
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 0x29;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  puVar4 = (undefined4 *)*in_ECX;
  puVar10 = (undefined4 *)in_ECX[1];
  puVar5 = puVar3;
  if (puVar4 != puVar10) {
    do {
      puVar9 = puVar4 + 0x29;
      puVar11 = puVar5;
      for (iVar8 = 0x29; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar11 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar11 = puVar11 + 1;
      }
      puVar5 = puVar5 + 0x29;
      puVar4 = puVar9;
    } while (puVar9 != puVar10);
    puVar4 = (undefined4 *)*in_ECX;
  }
  if (puVar4 != (undefined4 *)0x0) {
    uVar6 = ((in_ECX[2] - (int)puVar4) / 0xa4) * 0xa4;
    puVar10 = puVar4;
    if (0xfff < uVar6) {
      puVar10 = (undefined4 *)puVar4[-1];
      uVar6 = uVar6 + 0x23;
      if (0x1f < (uint)((int)puVar4 + (-4 - (int)puVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar10,uVar6);
  }
  *in_ECX = (int)puVar3;
  in_ECX[1] = (int)(puVar3 + param_1 * 0x29);
  in_ECX[2] = (int)(puVar3 + uVar2 * 0x29);
  return;
}

