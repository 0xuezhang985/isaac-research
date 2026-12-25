/* Static decompiler output; not original source. Address 0x00414520 */

void FUN_00414520(uint param_1)

{
  uint *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + 4;
  if (param_1 <= *puVar1) {
    if (0xf < (uint)in_ECX[5]) {
      in_ECX = (undefined4 *)*in_ECX;
    }
    *puVar1 = param_1;
    *(undefined1 *)((int)in_ECX + param_1) = 0;
    return;
  }
  FUN_00414870();
  return;
}

