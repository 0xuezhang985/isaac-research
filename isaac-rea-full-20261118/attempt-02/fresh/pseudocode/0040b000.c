/* Static decompiler output; not original source. Address 0x0040b000 */

uint FUN_0040b000(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (0xf < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  if (*(int *)(in_ECX + 0x34) == 0) {
    return (uint)param_1 & 0xffffff00;
  }
  uVar1 = FUN_0040add0(param_1);
  return uVar1;
}

