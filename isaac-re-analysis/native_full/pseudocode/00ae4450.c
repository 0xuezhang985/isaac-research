/* Static decompiler output; not original source. Address 0x00ae4450 */

uint FUN_00ae4450(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 & 0x800000) == 0) {
    return 0;
  }
  uVar1 = (param_1 & 0x400000 | 0x80000) >> 0x13;
  uVar2 = uVar1 | 2;
  if (-1 < (int)param_1) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 4;
  if ((param_1 & 0x40000000) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x400;
  if ((param_2 & 0x40) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 0x800;
  if ((param_2 & 0x800) == 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}

