/* Static decompiler output; not original source. Address 0x004b6f40 */

undefined4 * FUN_004b6f40(undefined4 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *in_ECX;
  undefined8 *in_EDX;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar7 = param_1;
  if (in_ECX != in_EDX) {
    puVar6 = (undefined8 *)((int)in_ECX + 0x24);
    puVar8 = param_1 + 1;
    do {
      puVar1 = (undefined8 *)((int)puVar6 + 0x3c);
      *puVar7 = *(undefined4 *)((int)puVar6 + -0x24);
      uVar3 = *(undefined4 *)((int)puVar6 + -0x1c);
      uVar4 = *(undefined4 *)(puVar6 + -3);
      uVar5 = *(undefined4 *)((int)puVar6 + -0x14);
      puVar7 = puVar7 + 0xf;
      *puVar8 = *(undefined4 *)(puVar6 + -4);
      puVar8[1] = uVar3;
      puVar8[2] = uVar4;
      puVar8[3] = uVar5;
      uVar3 = *(undefined4 *)((int)puVar6 + -0xc);
      uVar4 = *(undefined4 *)(puVar6 + -1);
      uVar5 = *(undefined4 *)((int)puVar6 + -4);
      puVar8[4] = *(undefined4 *)(puVar6 + -2);
      puVar8[5] = uVar3;
      puVar8[6] = uVar4;
      puVar8[7] = uVar5;
      *(undefined8 *)((int)param_1 + (-0x3c - (int)in_ECX) + (int)puVar1) = *puVar6;
      *(undefined4 *)((int)param_1 + (-0x34 - (int)in_ECX) + (int)puVar1) =
           *(undefined4 *)(puVar6 + 1);
      puVar8[0xb] = *(undefined4 *)((int)puVar6 + 0xc);
      puVar8[0xc] = *(undefined4 *)(puVar6 + 2);
      *(undefined1 *)(puVar8 + 0xd) = *(undefined1 *)((int)puVar6 + 0x14);
      *(undefined1 *)((int)puVar8 + 0x35) = *(undefined1 *)((int)puVar6 + 0x15);
      puVar2 = puVar6 + 3;
      puVar6 = puVar1;
      puVar8 = puVar8 + 0xf;
    } while (puVar2 != in_EDX);
  }
  return puVar7;
}

