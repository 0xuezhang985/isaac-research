/* Static decompiler output; not original source. Address 0x008c5b30 */

undefined4 * FUN_008c5b30(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (in_ECX != in_EDX) {
    puVar2 = in_ECX + 5;
    puVar3 = param_1 + 5;
    do {
      *param_1 = puVar2[-5];
      param_1 = param_1 + 6;
      puVar3[-4] = puVar2[-4];
      puVar3[-3] = puVar2[-3];
      puVar3[-2] = puVar2[-2];
      puVar3[-1] = puVar2[-1];
      *puVar3 = *puVar2;
      puVar1 = puVar2 + 1;
      puVar2 = puVar2 + 6;
      puVar3 = puVar3 + 6;
    } while (puVar1 != in_EDX);
    return param_1;
  }
  return param_1;
}

