/* Static decompiler output; not original source. Address 0x00420020 */

undefined4 * FUN_00420020(int param_1,int param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar7 = param_3;
  if (param_1 != param_2) {
    puVar6 = (undefined8 *)(param_1 + 0x38);
    puVar8 = param_3 + 2;
    do {
      uVar3 = *(undefined4 *)(puVar6 + -7);
      puVar1 = (undefined8 *)((int)puVar6 + 0x44);
      puVar7[1] = *(undefined4 *)((int)puVar6 + -0x34);
      *puVar7 = uVar3;
      puVar7 = puVar7 + 0x11;
      uVar3 = *(undefined4 *)(puVar6 + -6);
      puVar8[1] = *(undefined4 *)((int)puVar6 + -0x2c);
      *puVar8 = uVar3;
      puVar8[2] = *(undefined4 *)(puVar6 + -5);
      puVar8[3] = *(undefined4 *)((int)puVar6 + -0x24);
      uVar3 = *(undefined4 *)((int)puVar6 + -0x1c);
      uVar4 = *(undefined4 *)(puVar6 + -3);
      uVar5 = *(undefined4 *)((int)puVar6 + -0x14);
      puVar8[4] = *(undefined4 *)(puVar6 + -4);
      puVar8[5] = uVar3;
      puVar8[6] = uVar4;
      puVar8[7] = uVar5;
      uVar3 = *(undefined4 *)((int)puVar6 + -0xc);
      uVar4 = *(undefined4 *)(puVar6 + -1);
      uVar5 = *(undefined4 *)((int)puVar6 + -4);
      puVar8[8] = *(undefined4 *)(puVar6 + -2);
      puVar8[9] = uVar3;
      puVar8[10] = uVar4;
      puVar8[0xb] = uVar5;
      *(undefined8 *)((int)param_3 + (-0x44 - param_1) + (int)puVar1) = *puVar6;
      *(undefined4 *)((int)param_3 + (-0x3c - param_1) + (int)puVar1) = *(undefined4 *)(puVar6 + 1);
      iVar2 = (int)puVar6 + 0xc;
      puVar6 = puVar1;
      puVar8 = puVar8 + 0x11;
    } while (iVar2 != param_2);
  }
  return puVar7;
}

