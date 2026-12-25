/* Static decompiler output; not original source. Address 0x00aede10 */

uint FUN_00aede10(uint param_1)

{
  if (*(uint *)(param_1 + 0x18) < 0x80000000) {
    return *(uint *)(param_1 + 0x18);
  }
  FUN_00aeb3f0(param_1 - 1 & 0xffc00000,param_1,&param_1);
  return param_1;
}

