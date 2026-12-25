/* Static decompiler output; not original source. Address 0x00a56d60 */

undefined1 * FUN_00a56d60(undefined1 *param_1)

{
  undefined2 *puVar1;
  undefined2 *in_ECX;
  undefined2 *in_EDX;
  undefined2 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = param_1;
  if (in_ECX != in_EDX) {
    puVar2 = in_ECX + 4;
    do {
      *puVar3 = *(undefined1 *)(puVar2 + -4);
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar2 + -2);
      puVar3 = puVar3 + 0xc;
      *(undefined2 *)(param_1 + (-0xc - (int)in_ECX) + (int)(puVar2 + 6)) = *puVar2;
      puVar1 = puVar2 + 2;
      puVar2 = puVar2 + 6;
    } while (puVar1 != in_EDX);
  }
  return puVar3;
}

