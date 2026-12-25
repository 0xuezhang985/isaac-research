/* Static decompiler output; not original source. Address 0x0041f9b0 */

void FUN_0041f9b0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  
  if (param_1 != param_2) {
    puVar6 = (undefined8 *)(param_3 + 0x38);
    puVar7 = param_1 + 2;
    do {
      uVar3 = puVar7[-1];
      puVar1 = (undefined8 *)((int)puVar6 + 0x44);
      *(undefined4 *)(puVar6 + -7) = puVar7[-2];
      *(undefined4 *)((int)puVar6 + -0x34) = uVar3;
      uVar3 = puVar7[1];
      *(undefined4 *)(puVar6 + -6) = *puVar7;
      *(undefined4 *)((int)puVar6 + -0x2c) = uVar3;
      *(undefined4 *)(puVar6 + -5) = puVar7[2];
      *(undefined4 *)((int)puVar6 + -0x24) = puVar7[3];
      uVar3 = puVar7[5];
      uVar4 = puVar7[6];
      uVar5 = puVar7[7];
      *(undefined4 *)(puVar6 + -4) = puVar7[4];
      *(undefined4 *)((int)puVar6 + -0x1c) = uVar3;
      *(undefined4 *)(puVar6 + -3) = uVar4;
      *(undefined4 *)((int)puVar6 + -0x14) = uVar5;
      uVar3 = puVar7[9];
      uVar4 = puVar7[10];
      uVar5 = puVar7[0xb];
      *(undefined4 *)(puVar6 + -2) = puVar7[8];
      *(undefined4 *)((int)puVar6 + -0xc) = uVar3;
      *(undefined4 *)(puVar6 + -1) = uVar4;
      *(undefined4 *)((int)puVar6 + -4) = uVar5;
      *puVar6 = *(undefined8 *)((int)param_1 + (-0x44 - param_3) + (int)puVar1);
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)((int)param_1 + (-0x3c - param_3) + (int)puVar1);
      puVar2 = puVar7 + 0xf;
      puVar6 = puVar1;
      puVar7 = puVar7 + 0x11;
    } while (puVar2 != param_2);
  }
  return;
}

