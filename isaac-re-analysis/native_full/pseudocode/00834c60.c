/* Static decompiler output; not original source. Address 0x00834c60 */

undefined8 * FUN_00834c60(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int *in_ECX;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  
  iVar3 = *in_ECX;
  iVar5 = (in_ECX[1] - *in_ECX) / 0xc;
  if (iVar5 == 0x15555555) {
    FUN_00415bc0();
LAB_00834db9:
    FUN_0040cee0();
    pcVar4 = (code *)swi(3);
    puVar9 = (undefined8 *)(*pcVar4)();
    return puVar9;
  }
  uVar1 = iVar5 + 1;
  uVar2 = (in_ECX[2] - *in_ECX) / 0xc;
  if (0x15555555 - (uVar2 >> 1) < uVar2) {
    uVar11 = 0x15555555;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar11 = uVar1;
    if (uVar1 <= uVar2) {
      uVar11 = uVar2;
    }
    if (0x15555555 < uVar11) goto LAB_00834db9;
  }
  puVar7 = (undefined8 *)FUN_0040cf00();
  puVar9 = (undefined8 *)((int)puVar7 + (((int)param_1 - iVar3) / 0xc) * 0xc);
  *puVar9 = *param_2;
  *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(param_2 + 1);
  puVar12 = (undefined8 *)in_ECX[1];
  puVar8 = (undefined8 *)*in_ECX;
  puVar6 = puVar7;
  if (param_1 == puVar12) {
    for (; puVar8 != puVar12; puVar8 = (undefined8 *)((int)puVar8 + 0xc)) {
      *puVar6 = *puVar8;
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar8 + 1);
      puVar6 = (undefined8 *)((int)puVar6 + 0xc);
    }
  }
  else {
    puVar10 = puVar7;
    puVar6 = puVar9;
    if (puVar8 != param_1) {
      do {
        *puVar10 = *puVar8;
        puVar12 = puVar8 + 1;
        puVar8 = (undefined8 *)((int)puVar8 + 0xc);
        *(undefined4 *)(puVar10 + 1) = *(undefined4 *)puVar12;
        puVar10 = (undefined8 *)((int)puVar10 + 0xc);
      } while (puVar8 != param_1);
      puVar12 = (undefined8 *)in_ECX[1];
    }
    for (; param_1 != puVar12; param_1 = (undefined8 *)((int)param_1 + 0xc)) {
      *(undefined8 *)((int)puVar6 + 0xc) = *param_1;
      *(undefined4 *)((int)puVar6 + 0x14) = *(undefined4 *)(param_1 + 1);
      puVar6 = (undefined8 *)((int)puVar6 + 0xc);
    }
  }
  FUN_00834fa0(puVar7,uVar1,uVar11);
  return puVar9;
}

