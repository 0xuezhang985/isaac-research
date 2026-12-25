/* Static decompiler output; not original source. Address 0x00915e30 */

undefined4 * FUN_00915e30(undefined4 *param_1)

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
    puVar5 = in_ECX + 6;
    do {
      *puVar6 = puVar5[-6];
      uVar2 = puVar5[-4];
      puVar6[3] = puVar5[-3];
      puVar6[2] = uVar2;
      puVar6[4] = puVar5[-2];
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      uVar4 = puVar5[-1];
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5[-1] = 0;
      *(undefined4 *)((int)param_1 + (-0x20 - (int)in_ECX) + (int)(puVar5 + 8)) = uVar2;
      puVar1 = puVar5 + 2;
      puVar6[5] = uVar4;
      puVar6[7] = uVar3;
      puVar6 = puVar6 + 8;
      puVar5 = puVar5 + 8;
    } while (puVar1 != in_EDX);
  }
  return puVar6;
}

