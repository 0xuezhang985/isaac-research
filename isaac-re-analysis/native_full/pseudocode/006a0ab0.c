/* Static decompiler output; not original source. Address 0x006a0ab0 */

undefined4 * FUN_006a0ab0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar8 = param_1;
  if (in_ECX != in_EDX) {
    puVar7 = in_ECX + 1;
    puVar9 = param_1 + 6;
    do {
      puVar1 = puVar7 + 7;
      *puVar8 = puVar7[-1];
      puVar2 = puVar7 + 6;
      *(undefined4 *)((int)param_1 + (-0x1c - (int)in_ECX) + (int)puVar1) = 0;
      puVar9[-1] = 0;
      puVar8 = puVar8 + 7;
      *puVar9 = 0;
      uVar4 = puVar7[1];
      uVar5 = puVar7[2];
      uVar6 = puVar7[3];
      puVar3 = (undefined4 *)((int)param_1 + (-0x1c - (int)in_ECX) + (int)puVar1);
      *puVar3 = *puVar7;
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      puVar3[3] = uVar6;
      *(undefined8 *)((int)param_1 + (-0xc - (int)in_ECX) + (int)puVar1) =
           *(undefined8 *)(puVar7 + 4);
      puVar7[4] = 0;
      puVar7[5] = 0xf;
      *(undefined1 *)puVar7 = 0;
      puVar7 = puVar1;
      puVar9 = puVar9 + 7;
    } while (puVar2 != in_EDX);
  }
  return puVar8;
}

