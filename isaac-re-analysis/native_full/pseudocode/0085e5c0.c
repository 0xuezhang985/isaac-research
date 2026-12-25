/* Static decompiler output; not original source. Address 0x0085e5c0 */

void FUN_0085e5c0(uint param_1,char param_2)

{
  uint *in_ECX;
  uint uVar1;
  uint uVar2;
  
  if (param_2 != '\0') {
    FUN_0060cc30(param_1);
    return;
  }
  if (0x3f < param_1) {
    param_1 = param_1 - 0x40;
    uVar1 = 1 << (param_1 & 0x1f);
    uVar2 = 0;
    if (0x1f < param_1) {
      uVar2 = uVar1;
    }
    uVar1 = uVar1 ^ uVar2;
    if (0x3f < param_1) {
      uVar2 = uVar1;
    }
    in_ECX[2] = in_ECX[2] & ~uVar1;
    in_ECX[3] = in_ECX[3] & ~uVar2;
    return;
  }
  uVar1 = 1 << (param_1 & 0x1f);
  uVar2 = 0;
  if (0x1f < param_1) {
    uVar2 = uVar1;
  }
  uVar1 = uVar1 ^ uVar2;
  if (0x3f < param_1) {
    uVar2 = uVar1;
  }
  *in_ECX = *in_ECX & ~uVar1;
  in_ECX[1] = in_ECX[1] & ~uVar2;
  return;
}

