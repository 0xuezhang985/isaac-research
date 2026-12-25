/* Static decompiler output; not original source. Address 0x009983f0 */

undefined4 * FUN_009983f0(undefined4 *param_1)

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
    puVar5 = in_ECX + 8;
    do {
      *puVar6 = puVar5[-8];
      puVar6[1] = puVar5[-7];
      puVar6[2] = puVar5[-6];
      puVar6[3] = puVar5[-5];
      puVar6[4] = puVar5[-4];
      puVar6[5] = puVar5[-3];
      puVar6[6] = puVar5[-2];
      uVar2 = *puVar5;
      uVar3 = puVar5[-1];
      uVar4 = puVar5[1];
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5[-1] = 0;
      *(undefined4 *)((int)param_1 + (-0x2c - (int)in_ECX) + (int)(puVar5 + 0xb)) = uVar2;
      puVar6[7] = uVar3;
      puVar6[9] = uVar4;
      *(undefined1 *)(puVar6 + 10) = *(undefined1 *)(puVar5 + 2);
      *(undefined1 *)((int)puVar6 + 0x29) = *(undefined1 *)((int)puVar5 + 9);
      puVar1 = puVar5 + 3;
      puVar6 = puVar6 + 0xb;
      puVar5 = puVar5 + 0xb;
    } while (puVar1 != in_EDX);
  }
  return puVar6;
}

