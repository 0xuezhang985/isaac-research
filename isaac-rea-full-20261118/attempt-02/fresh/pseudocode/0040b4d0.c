/* Static decompiler output; not original source. Address 0x0040b4d0 */

int FUN_0040b4d0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if ((param_1 < 0) || ((int)in_ECX[0x22] <= param_1)) {
    puVar1 = in_ECX;
    if (0xf < (uint)in_ECX[5]) {
      puVar1 = (undefined4 *)*in_ECX;
    }
    FUN_00a112c0(0x10,"%s: No null with Id %d\n",puVar1,param_1);
  }
  return in_ECX[0x21] + param_1 * 0x18;
}

