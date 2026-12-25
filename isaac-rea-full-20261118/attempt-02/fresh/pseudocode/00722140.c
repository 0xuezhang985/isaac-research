/* Static decompiler output; not original source. Address 0x00722140 */

void FUN_00722140(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar5 = param_2 + 7;
  puVar7 = *(undefined4 **)(in_ECX + 4);
  puVar6 = param_2;
  if (puVar5 != puVar7) {
    do {
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar6 = *puVar5;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(puVar5 + 4);
      puVar1 = puVar5 + 6;
      puVar5 = puVar5 + 7;
      puVar6[6] = *puVar1;
      puVar6 = puVar6 + 7;
    } while (puVar5 != puVar7);
    puVar7 = *(undefined4 **)(in_ECX + 4);
  }
  *(undefined4 **)(in_ECX + 4) = puVar7 + -7;
  *param_1 = param_2;
  return;
}

