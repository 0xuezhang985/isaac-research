/* Static decompiler output; not original source. Address 0x00a134e0 */

undefined4 FUN_00a134e0(byte *param_1)

{
  int in_ECX;
  
  if (param_1 != (byte *)0x0) {
    *param_1 = (byte)(*(uint *)(in_ECX + 4) >> 5) & 1;
  }
  return *(undefined4 *)(in_ECX + 0x68);
}

