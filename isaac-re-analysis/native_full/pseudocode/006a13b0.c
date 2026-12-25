/* Static decompiler output; not original source. Address 0x006a13b0 */

uint * FUN_006a13b0(uint *param_1)

{
  uint *puVar1;
  uint *in_ECX;
  uint *in_EDX;
  uint *puVar2;
  uint *puVar3;
  
  if (in_ECX != in_EDX) {
    puVar3 = param_1 + 3;
    puVar2 = in_ECX + 8;
    do {
      *param_1 = puVar2[-8];
      puVar3[-2] = puVar2[-7];
      puVar3[-1] = puVar2[-6];
      if (puVar3 != puVar2 + -5) {
        puVar1 = puVar2 + -5;
        if (0xf < *puVar2) {
          puVar1 = (uint *)*puVar1;
        }
        FUN_0040ccd0(puVar1,puVar2[-1]);
      }
      param_1 = param_1 + 9;
      puVar3 = puVar3 + 9;
      puVar1 = puVar2 + 1;
      puVar2 = puVar2 + 9;
    } while (puVar1 != in_EDX);
    return param_1;
  }
  return param_1;
}

