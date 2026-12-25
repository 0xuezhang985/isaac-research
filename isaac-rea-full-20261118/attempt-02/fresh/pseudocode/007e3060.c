/* Static decompiler output; not original source. Address 0x007e3060 */

undefined4 * FUN_007e3060(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  undefined4 *in_EDX;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  
  puVar5 = in_ECX;
  puVar8 = param_1;
  if (in_ECX != in_EDX) {
    puVar6 = in_ECX + 6;
    puVar7 = (undefined8 *)(param_1 + 0xb);
    do {
      *puVar8 = puVar6[-6];
      *(undefined4 *)(puVar7 + -5) = 0;
      puVar8 = puVar8 + 0x18;
      *(undefined4 *)(puVar7 + -3) = 0;
      *(undefined4 *)((int)param_1 + (-0x60 - (int)in_ECX) + (int)(puVar6 + 0x18)) = 0;
      uVar2 = puVar6[-4];
      uVar3 = puVar6[-3];
      uVar4 = puVar6[-2];
      *(undefined4 *)(puVar7 + -5) = puVar6[-5];
      *(undefined4 *)((int)puVar7 + -0x24) = uVar2;
      *(undefined4 *)(puVar7 + -4) = uVar3;
      *(undefined4 *)((int)puVar7 + -0x1c) = uVar4;
      puVar7[-3] = *(undefined8 *)(puVar6 + -1);
      puVar6[-1] = 0;
      *puVar6 = 0xf;
      *(undefined1 *)(puVar6 + -5) = 0;
      *(undefined4 *)(puVar7 + -2) = 0;
      *(undefined4 *)puVar7 = 0;
      *(undefined4 *)((int)puVar7 + 4) = 0;
      uVar2 = puVar6[2];
      uVar3 = puVar6[3];
      uVar4 = puVar6[4];
      *(undefined4 *)(puVar7 + -2) = puVar6[1];
      *(undefined4 *)((int)puVar7 + -0xc) = uVar2;
      *(undefined4 *)(puVar7 + -1) = uVar3;
      *(undefined4 *)((int)puVar7 + -4) = uVar4;
      *puVar7 = *(undefined8 *)(puVar6 + 5);
      puVar6[5] = 0;
      puVar6[6] = 0xf;
      *(undefined1 *)(puVar6 + 1) = 0;
      *(undefined4 *)(puVar7 + 1) = 0;
      *(undefined4 *)(puVar7 + 3) = 0;
      *(undefined4 *)((int)puVar7 + 0x1c) = 0;
      uVar2 = puVar6[8];
      uVar3 = puVar6[9];
      uVar4 = puVar6[10];
      *(undefined4 *)(puVar7 + 1) = puVar6[7];
      *(undefined4 *)((int)puVar7 + 0xc) = uVar2;
      *(undefined4 *)(puVar7 + 2) = uVar3;
      *(undefined4 *)((int)puVar7 + 0x14) = uVar4;
      puVar7[3] = *(undefined8 *)(puVar6 + 0xb);
      puVar6[0xb] = 0;
      puVar6[0xc] = 0xf;
      *(undefined1 *)(puVar6 + 7) = 0;
      *(undefined1 *)(puVar7 + 4) = *(undefined1 *)(puVar6 + 0xd);
      *(undefined1 *)((int)puVar7 + 0x21) = *(undefined1 *)((int)puVar6 + 0x35);
      *(undefined4 *)((int)puVar7 + 0x24) = puVar6[0xe];
      *(undefined4 *)(puVar7 + 5) = puVar6[0xf];
      *(undefined4 *)((int)puVar7 + 0x2c) = puVar6[0x10];
      *(undefined4 *)(puVar7 + 6) = puVar6[0x11];
      puVar1 = puVar6 + 0x12;
      puVar5 = in_EDX;
      puVar6 = puVar6 + 0x18;
      puVar7 = puVar7 + 0xc;
    } while (puVar1 != in_EDX);
  }
  FUN_007e2e00(puVar5);
  return puVar8;
}

