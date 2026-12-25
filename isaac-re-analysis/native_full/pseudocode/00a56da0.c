/* Static decompiler output; not original source. Address 0x00a56da0 */

undefined1 * FUN_00a56da0(undefined1 *param_1)

{
  undefined2 *puVar1;
  undefined1 *in_ECX;
  undefined1 *in_EDX;
  
  if (in_ECX == in_EDX) {
    return param_1;
  }
  do {
    *param_1 = *in_ECX;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(in_ECX + 4);
    puVar1 = (undefined2 *)(in_ECX + 8);
    in_ECX = in_ECX + 0xc;
    *(undefined2 *)(param_1 + 8) = *puVar1;
    param_1 = param_1 + 0xc;
  } while (in_ECX != in_EDX);
  return param_1;
}

