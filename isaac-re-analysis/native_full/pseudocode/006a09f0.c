/* Static decompiler output; not original source. Address 0x006a09f0 */

undefined4 * FUN_006a09f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  
  puVar7 = param_1;
  if (in_ECX != in_EDX) {
    puVar5 = in_ECX + 6;
    puVar6 = (undefined8 *)(param_1 + 0xb);
    do {
      *puVar7 = puVar5[-6];
      *(undefined4 *)(puVar6 + -5) = 0;
      puVar7 = puVar7 + 0xe;
      *(undefined4 *)(puVar6 + -3) = 0;
      *(undefined4 *)((int)param_1 + (-0x38 - (int)in_ECX) + (int)(puVar5 + 0xe)) = 0;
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
      *(undefined4 *)(puVar6 + -2) = 0;
      *(undefined4 *)puVar6 = 0;
      *(undefined4 *)((int)puVar6 + 4) = 0;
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
      *(undefined4 *)(puVar6 + 1) = puVar5[7];
      puVar1 = puVar5 + 8;
      puVar5 = puVar5 + 0xe;
      puVar6 = puVar6 + 7;
    } while (puVar1 != in_EDX);
  }
  return puVar7;
}

