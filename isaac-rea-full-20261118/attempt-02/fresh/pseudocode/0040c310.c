/* Static decompiler output; not original source. Address 0x0040c310 */

void FUN_0040c310(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX != param_1) {
    puVar1 = param_1 + 4;
    if (0xf < (uint)param_1[5]) {
      param_1 = (undefined4 *)*param_1;
    }
    FUN_0040ccd0(param_1,*puVar1);
  }
  return;
}

