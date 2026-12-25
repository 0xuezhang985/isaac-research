/* Static decompiler output; not original source. Address 0x0094e720 */

void FUN_0094e720(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  if (0x1fffffff < param_1) {
LAB_0094e7f0:
    FUN_00415bc0();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar10 = in_ECX[1] - *in_ECX >> 3;
  uVar6 = in_ECX[2] - *in_ECX >> 3;
  if (0x1fffffff - (uVar6 >> 1) < uVar6) {
    uVar8 = 0x1fffffff;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar8 = param_1;
    if ((param_1 <= uVar6) && (uVar8 = uVar6, 0x1fffffff < uVar6)) {
      FUN_0040cee0();
      goto LAB_0094e7f0;
    }
  }
  puVar5 = (undefined4 *)FUN_0040cf00();
  puVar2 = puVar5 + iVar10 * 2;
  for (iVar9 = param_1 - iVar10; iVar9 != 0; iVar9 = iVar9 + -1) {
    uVar1 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = uVar1;
    puVar2 = puVar2 + 2;
  }
  puVar2 = (undefined4 *)in_ECX[1];
  puVar4 = puVar5;
  for (puVar7 = (undefined4 *)*in_ECX; puVar7 != puVar2; puVar7 = puVar7 + 2) {
    uVar1 = puVar7[1];
    *puVar4 = *puVar7;
    puVar4[1] = uVar1;
    puVar4 = puVar4 + 2;
  }
  FID_conflict__Change_array(puVar5,param_1,uVar8);
  return;
}

