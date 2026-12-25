/* Static decompiler output; not original source. Address 0x00901310 */

undefined4 * FUN_00901310(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *in_ECX;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  
  puVar12 = param_1;
  iVar1 = *in_ECX;
  uVar16 = (int)param_1 - iVar1;
  iVar8 = in_ECX[1] - iVar1 >> 4;
  if (iVar8 == 0xfffffff) {
    FUN_00415bc0();
LAB_00901401:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar12 = (undefined4 *)(*pcVar2)();
    return puVar12;
  }
  uVar9 = iVar8 + 1;
  uVar13 = in_ECX[2] - iVar1 >> 4;
  if (0xfffffff - (uVar13 >> 1) < uVar13) {
    param_1 = (undefined4 *)0xfffffff;
  }
  else {
    uVar13 = (uVar13 >> 1) + uVar13;
    param_1 = (undefined4 *)uVar9;
    if (uVar9 <= uVar13) {
      param_1 = (undefined4 *)uVar13;
    }
    if (0xfffffff < param_1) goto LAB_00901401;
  }
  puVar10 = (undefined4 *)FUN_0040cf00();
  puVar17 = (undefined4 *)((uVar16 & 0xfffffff0) + (int)puVar10);
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *puVar17 = *param_2;
  puVar17[1] = uVar3;
  puVar17[2] = uVar4;
  puVar17[3] = uVar5;
  puVar15 = (undefined4 *)in_ECX[1];
  puVar14 = (undefined4 *)*in_ECX;
  puVar7 = puVar10;
  if (puVar12 == puVar15) {
    for (; puVar14 != puVar15; puVar14 = puVar14 + 4) {
      uVar3 = puVar14[1];
      uVar4 = puVar14[2];
      uVar5 = puVar14[3];
      *puVar7 = *puVar14;
      puVar7[1] = uVar3;
      puVar7[2] = uVar4;
      puVar7[3] = uVar5;
      puVar7 = puVar7 + 4;
    }
  }
  else {
    puVar11 = puVar10;
    puVar7 = puVar17;
    if (puVar14 != puVar12) {
      do {
        uVar3 = *puVar14;
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar6 = puVar14[3];
        puVar14 = puVar14 + 4;
        *puVar11 = uVar3;
        puVar11[1] = uVar4;
        puVar11[2] = uVar5;
        puVar11[3] = uVar6;
        puVar11 = puVar11 + 4;
      } while (puVar14 != puVar12);
      puVar15 = (undefined4 *)in_ECX[1];
    }
    for (; puVar12 != puVar15; puVar12 = puVar12 + 4) {
      uVar3 = puVar12[1];
      uVar4 = puVar12[2];
      uVar5 = puVar12[3];
      puVar7[4] = *puVar12;
      puVar7[5] = uVar3;
      puVar7[6] = uVar4;
      puVar7[7] = uVar5;
      puVar7 = puVar7 + 4;
    }
  }
  FUN_007de290(puVar10,uVar9,param_1);
  return puVar17;
}

