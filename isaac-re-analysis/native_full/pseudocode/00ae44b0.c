/* Static decompiler output; not original source. Address 0x00ae44b0 */

uint FUN_00ae44b0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 & 0x800000) == 0) {
    return 0;
  }
  uVar1 = (-(uint)((param_1 & 0x2000000) != 0) & 0x18) + 1;
  uVar2 = uVar1 | 0x20;
  if ((param_1 & 0x4000000) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 0x40;
  if ((param_2 & 1) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x80;
  if ((param_2 & 0x100) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 0x100;
  if ((param_2 & 0x80000) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x200;
  if ((param_2 & 0x100000) == 0) {
    uVar2 = uVar1;
  }
  return uVar2;
}

