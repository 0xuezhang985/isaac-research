/* Static decompiler output; not original source. Address 0x00417430 */

int FUN_00417430(uint param_1,uint param_2)

{
  uint3 uVar1;
  int in_ECX;
  
  param_2 = *(uint *)(in_ECX + 0x16c) & param_2;
  uVar1 = (uint3)(param_2 >> 8);
  if ((param_1 & *(uint *)(in_ECX + 0x168)) != 0 || param_2 != 0) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

