/* Static decompiler output; not original source. Address 0x006a1350 */

undefined4 * FUN_006a1350(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (in_ECX != in_EDX) {
    puVar3 = param_1 + 1;
    puVar2 = in_ECX + 1;
    do {
      *param_1 = puVar2[-1];
      if (puVar3 != puVar2) {
        puVar1 = puVar2;
        if (0xf < (uint)puVar2[5]) {
          puVar1 = (undefined4 *)*puVar2;
        }
        FUN_0040ccd0(puVar1,puVar2[4]);
      }
      param_1 = param_1 + 7;
      puVar3 = puVar3 + 7;
      puVar1 = puVar2 + 6;
      puVar2 = puVar2 + 7;
    } while (puVar1 != in_EDX);
    return param_1;
  }
  return param_1;
}

