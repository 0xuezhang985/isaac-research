/* Static decompiler output; not original source. Address 0x00ae85d0 */

uint FUN_00ae85d0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = DAT_00bf8228;
  if (0x7ffff < param_1) {
    if (param_1 < 0x200000) {
      return param_1 + 0xffff & 0xffff0000;
    }
    if (param_1 < 0x800000) {
      return param_1 + 0x3ffff & 0xfffc0000;
    }
    if (param_1 < 0x2000000) {
      return param_1 + 0xfffff & 0xfff00000;
    }
    uVar2 = 0x400000;
  }
  if (param_1 < ~uVar2) {
    uVar1 = uVar2 - 1;
    param_1 = uVar1 + param_1;
    if ((uVar1 & uVar2) == 0) {
      return ~uVar1 & param_1;
    }
    param_1 = param_1 - param_1 % uVar2;
  }
  return param_1;
}

