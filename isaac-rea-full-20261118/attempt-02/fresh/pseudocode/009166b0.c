/* Static decompiler output; not original source. Address 0x009166b0 */

void FUN_009166b0(uint param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *in_ECX;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  if (0xfffffff < param_1) {
LAB_00916760:
    FUN_00415bc0();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar10 = in_ECX[1] - *in_ECX >> 4;
  uVar9 = in_ECX[2] - *in_ECX >> 4;
  if (0xfffffff - (uVar9 >> 1) < uVar9) {
    uVar11 = 0xfffffff;
  }
  else {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar11 = param_1;
    if ((param_1 <= uVar9) && (uVar11 = uVar9, 0xfffffff < uVar9)) {
      FUN_0040cee0();
      goto LAB_00916760;
    }
  }
  puVar7 = (undefined4 *)FUN_0040cf00();
  FUN_00916670(puVar7 + iVar10 * 4,param_1 - iVar10,*param_2);
  puVar1 = (undefined4 *)in_ECX[1];
  puVar6 = puVar7;
  for (puVar8 = (undefined4 *)*in_ECX; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    uVar3 = puVar8[1];
    uVar4 = puVar8[2];
    uVar5 = puVar8[3];
    *puVar6 = *puVar8;
    puVar6[1] = uVar3;
    puVar6[2] = uVar4;
    puVar6[3] = uVar5;
    puVar6 = puVar6 + 4;
  }
  FUN_007de290(puVar7,param_1,uVar11);
  return;
}

