/* Static decompiler output; not original source. Address 0x00aeb120 */

uint FUN_00aeb120(uint param_1,uint param_2)

{
  if ((param_2 & param_2 - 1) == 0) {
    return ~(param_2 - 1) & param_1;
  }
  return param_1 - param_1 % param_2;
}

