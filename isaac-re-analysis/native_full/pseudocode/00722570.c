/* Static decompiler output; not original source. Address 0x00722570 */

void FUN_00722570(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *in_ECX;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  
  puVar7 = (undefined4 *)*in_ECX;
  puVar11 = (undefined4 *)in_ECX[1];
  uVar2 = ((int)param_2 - (int)param_1) / 0x1c;
  uVar8 = ((int)puVar11 - (int)puVar7) / 0x1c;
  if (uVar2 <= uVar8) {
    puVar11 = puVar7;
    for (; param_1 != param_2; param_1 = param_1 + 7) {
      uVar4 = param_1[1];
      uVar5 = param_1[2];
      uVar6 = param_1[3];
      *puVar11 = *param_1;
      puVar11[1] = uVar4;
      puVar11[2] = uVar5;
      puVar11[3] = uVar6;
      *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(param_1 + 4);
      puVar11[6] = param_1[6];
      puVar11 = puVar11 + 7;
    }
    in_ECX[1] = (int)(puVar7 + uVar2 * 7);
    return;
  }
  uVar3 = (in_ECX[2] - (int)puVar7) / 0x1c;
  if (uVar3 < uVar2) {
    if (uVar2 < 0x924924a) {
      if (0x9249249 - (uVar3 >> 1) < uVar3) {
        uVar8 = 0x9249249;
      }
      else {
        uVar8 = (uVar3 >> 1) + uVar3;
        if (uVar8 < uVar2) {
          uVar8 = uVar2;
        }
      }
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0069dd40(puVar7,uVar3);
        *in_ECX = 0;
        in_ECX[1] = 0;
        in_ECX[2] = 0;
      }
      if (uVar8 < 0x924924a) {
        puVar7 = (undefined4 *)FUN_0040cf00();
        *in_ECX = (int)puVar7;
        in_ECX[1] = (int)puVar7;
        in_ECX[2] = (int)(puVar7 + uVar8 * 7);
        uVar8 = 0;
        puVar11 = puVar7;
        goto LAB_00722676;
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
LAB_00722676:
  puVar9 = param_1 + uVar8 * 7;
  if (param_1 != puVar9) {
    iVar10 = (int)puVar7 - (int)param_1;
    do {
      uVar4 = param_1[1];
      uVar5 = param_1[2];
      uVar6 = param_1[3];
      puVar7 = (undefined4 *)(iVar10 + (int)param_1);
      *puVar7 = *param_1;
      puVar7[1] = uVar4;
      puVar7[2] = uVar5;
      puVar7[3] = uVar6;
      *(undefined8 *)(iVar10 + 0x10 + (int)param_1) = *(undefined8 *)(param_1 + 4);
      *(undefined4 *)(iVar10 + 0x18 + (int)param_1) = param_1[6];
      param_1 = param_1 + 7;
    } while (param_1 != puVar9);
    puVar11 = (undefined4 *)in_ECX[1];
  }
  for (; puVar9 != param_2; puVar9 = puVar9 + 7) {
    uVar4 = puVar9[1];
    uVar5 = puVar9[2];
    uVar6 = puVar9[3];
    *puVar11 = *puVar9;
    puVar11[1] = uVar4;
    puVar11[2] = uVar5;
    puVar11[3] = uVar6;
    *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(puVar9 + 4);
    puVar11[6] = puVar9[6];
    puVar11 = puVar11 + 7;
  }
  in_ECX[1] = (int)puVar11;
  return;
}

