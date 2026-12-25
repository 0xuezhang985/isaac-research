/* Static decompiler output; not original source. Address 0x00ae8aa0 */

uint FUN_00ae8aa0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2 - 1;
  uVar2 = param_1 + uVar1;
  if ((param_2 & uVar1) == 0) {
    return ~uVar1 & uVar2;
  }
  return uVar2 - uVar2 % param_2;
}

