/* Static decompiler output; not original source. Address 0x009c31a0 */

undefined4 * FUN_009c31a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = param_1;
  if (in_ECX != in_EDX) {
    puVar3 = in_ECX + 6;
    puVar4 = param_1 + 7;
    do {
      *puVar5 = puVar3[-6];
      puVar5 = puVar5 + 0xc;
      puVar4[-6] = puVar3[-5];
      puVar4[-5] = puVar3[-4];
      puVar4[-4] = puVar3[-3];
      puVar4[-3] = puVar3[-2];
      puVar4[-2] = puVar3[-1];
      *(undefined4 *)((int)param_1 + (-0x30 - (int)in_ECX) + (int)(puVar3 + 0xc)) = *puVar3;
      *puVar4 = puVar3[1];
      puVar4[1] = puVar3[2];
      uVar2 = puVar3[3];
      puVar4[3] = puVar3[4];
      puVar4[2] = uVar2;
      puVar4[4] = puVar3[5];
      puVar1 = puVar3 + 6;
      puVar3 = puVar3 + 0xc;
      puVar4 = puVar4 + 0xc;
    } while (puVar1 != in_EDX);
  }
  return puVar5;
}

