/* Static decompiler output; not original source. Address 0x0042f430 */

undefined4 * FUN_0042f430(undefined4 *param_1,undefined4 *param_2)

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
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint local_c;
  
  iVar1 = *in_ECX;
  iVar6 = in_ECX[1] - iVar1 >> 3;
  if (iVar6 == 0x1fffffff) {
    FUN_00415bc0();
LAB_0042f546:
    FUN_0040cee0();
    pcVar4 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar4)();
    return puVar9;
  }
  uVar7 = iVar6 + 1;
  uVar10 = in_ECX[2] - iVar1 >> 3;
  if (0x1fffffff - (uVar10 >> 1) < uVar10) {
    local_c = 0x1fffffff;
  }
  else {
    uVar10 = (uVar10 >> 1) + uVar10;
    local_c = uVar7;
    if (uVar7 <= uVar10) {
      local_c = uVar10;
    }
    if (0x1fffffff < local_c) goto LAB_0042f546;
  }
  puVar8 = (undefined4 *)FUN_0040cf00();
  puVar9 = puVar8 + ((int)param_1 - iVar1 >> 3) * 2;
  uVar2 = *param_2;
  puVar9[1] = param_2[1];
  *puVar9 = uVar2;
  puVar12 = (undefined4 *)in_ECX[1];
  puVar11 = (undefined4 *)*in_ECX;
  puVar5 = puVar8;
  if (param_1 == puVar12) {
    for (; puVar11 != puVar12; puVar11 = puVar11 + 2) {
      uVar2 = puVar11[1];
      *puVar5 = *puVar11;
      puVar5[1] = uVar2;
      puVar5 = puVar5 + 2;
    }
  }
  else {
    puVar13 = puVar8;
    puVar5 = puVar9;
    if (puVar11 != param_1) {
      do {
        uVar2 = *puVar11;
        uVar3 = puVar11[1];
        puVar11 = puVar11 + 2;
        *puVar13 = uVar2;
        puVar13[1] = uVar3;
        puVar13 = puVar13 + 2;
      } while (puVar11 != param_1);
      puVar12 = (undefined4 *)in_ECX[1];
    }
    for (; param_1 != puVar12; param_1 = param_1 + 2) {
      uVar2 = param_1[1];
      puVar5[2] = *param_1;
      puVar5[3] = uVar2;
      puVar5 = puVar5 + 2;
    }
  }
  FID_conflict__Change_array(puVar8,uVar7,local_c);
  return puVar9;
}

