/* Static decompiler output; not original source. Address 0x0069fc00 */

undefined4 * FUN_0069fc00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  
  if (param_1 != param_2) {
    iVar7 = (int)param_3 - (int)param_1;
    puVar5 = param_1 + 0x10;
    puVar6 = (undefined8 *)(param_3 + 0x15);
    do {
      uVar2 = puVar5[-0xf];
      uVar3 = puVar5[-0xe];
      uVar4 = puVar5[-0xd];
      *param_3 = puVar5[-0x10];
      param_3[1] = uVar2;
      param_3[2] = uVar3;
      param_3[3] = uVar4;
      param_3 = param_3 + 0x1f;
      uVar2 = puVar5[-0xb];
      uVar3 = puVar5[-10];
      uVar4 = puVar5[-9];
      *(undefined4 *)((int)puVar6 + -0x44) = puVar5[-0xc];
      *(undefined4 *)(puVar6 + -8) = uVar2;
      *(undefined4 *)((int)puVar6 + -0x3c) = uVar3;
      *(undefined4 *)(puVar6 + -7) = uVar4;
      *(undefined8 *)((int)puVar6 + -0x34) = *(undefined8 *)(puVar5 + -8);
      *(undefined4 *)((int)puVar6 + -0x2c) = puVar5[-6];
      *(undefined4 *)(puVar6 + -3) = 0;
      *(undefined4 *)(iVar7 + (int)puVar5) = 0;
      *(undefined4 *)(puVar6 + -5) = 0;
      uVar2 = puVar5[-4];
      uVar3 = puVar5[-3];
      uVar4 = puVar5[-2];
      *(undefined4 *)(puVar6 + -5) = puVar5[-5];
      *(undefined4 *)((int)puVar6 + -0x24) = uVar2;
      *(undefined4 *)(puVar6 + -4) = uVar3;
      *(undefined4 *)((int)puVar6 + -0x1c) = uVar4;
      puVar6[-3] = *(undefined8 *)(puVar5 + -1);
      puVar5[-1] = 0;
      *puVar5 = 0xf;
      *(undefined1 *)(puVar5 + -5) = 0;
      *(undefined4 *)puVar6 = 0;
      *(undefined4 *)((int)puVar6 + 4) = 0;
      *(undefined4 *)(puVar6 + -2) = 0;
      uVar2 = puVar5[2];
      uVar3 = puVar5[3];
      uVar4 = puVar5[4];
      *(undefined4 *)(puVar6 + -2) = puVar5[1];
      *(undefined4 *)((int)puVar6 + -0xc) = uVar2;
      *(undefined4 *)(puVar6 + -1) = uVar3;
      *(undefined4 *)((int)puVar6 + -4) = uVar4;
      *puVar6 = *(undefined8 *)(puVar5 + 5);
      puVar5[5] = 0;
      puVar5[6] = 0xf;
      *(undefined1 *)(puVar5 + 1) = 0;
      *(undefined4 *)(puVar6 + 3) = 0;
      *(undefined4 *)((int)puVar6 + 0x1c) = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      uVar2 = puVar5[8];
      uVar3 = puVar5[9];
      uVar4 = puVar5[10];
      *(undefined4 *)(puVar6 + 1) = puVar5[7];
      *(undefined4 *)((int)puVar6 + 0xc) = uVar2;
      *(undefined4 *)(puVar6 + 2) = uVar3;
      *(undefined4 *)((int)puVar6 + 0x14) = uVar4;
      puVar6[3] = *(undefined8 *)(puVar5 + 0xb);
      puVar5[0xb] = 0;
      puVar5[0xc] = 0xf;
      *(undefined1 *)(puVar5 + 7) = 0;
      *(undefined4 *)(puVar6 + 4) = puVar5[0xd];
      in_ECX = puVar5 + 0x1f;
      *(undefined4 *)((int)puVar6 + 0x24) = puVar5[0xe];
      puVar1 = puVar5 + 0xf;
      puVar5 = in_ECX;
      puVar6 = (undefined8 *)((int)puVar6 + 0x7c);
    } while (puVar1 != param_2);
  }
  FUN_0069f4e0(in_ECX);
  return param_3;
}

