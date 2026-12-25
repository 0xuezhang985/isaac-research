/* Static decompiler output; not original source. Address 0x0085e0c0 */

undefined4 FUN_0085e0c0(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(int *)(in_ECX + 0xc) - 1;
  param_1 = -(uint)(param_1 != 0) & param_1;
  if (param_1 < uVar1) {
    uVar1 = param_1;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 4) + uVar1 * 4);
}

