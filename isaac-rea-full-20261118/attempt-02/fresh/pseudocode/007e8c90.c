/* Static decompiler output; not original source. Address 0x007e8c90 */

undefined4 * FUN_007e8c90(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar6 = param_1;
  if (in_ECX != in_EDX) {
    puVar5 = in_ECX + 3;
    do {
      *puVar6 = puVar5[-3];
      puVar6[1] = puVar5[-2];
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      uVar4 = puVar5[-1];
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5[-1] = 0;
      *(undefined4 *)((int)param_1 + (-0x14 - (int)in_ECX) + (int)(puVar5 + 5)) = uVar2;
      puVar1 = puVar5 + 2;
      puVar6[2] = uVar4;
      puVar6[4] = uVar3;
      puVar6 = puVar6 + 5;
      puVar5 = puVar5 + 5;
    } while (puVar1 != in_EDX);
  }
  return puVar6;
}

