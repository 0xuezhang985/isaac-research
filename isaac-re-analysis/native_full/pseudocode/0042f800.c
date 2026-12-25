/* Static decompiler output; not original source. Address 0x0042f800 */

undefined4 * FUN_0042f800(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1;
  if (in_ECX != in_EDX) {
    puVar2 = in_ECX + 2;
    do {
      *puVar3 = puVar2[-2];
      puVar3[1] = puVar2[-1];
      *(undefined4 *)((int)param_1 + (-0x14 - (int)in_ECX) + (int)(puVar2 + 5)) = *puVar2;
      puVar3[3] = puVar2[1];
      puVar3[4] = puVar2[2];
      puVar1 = puVar2 + 3;
      puVar3 = puVar3 + 5;
      puVar2 = puVar2 + 5;
    } while (puVar1 != in_EDX);
  }
  return puVar3;
}

