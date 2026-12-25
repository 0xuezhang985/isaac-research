/* Static decompiler output; not original source. Address 0x004217a0 */

undefined4 FUN_004217a0(uint param_1)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((int)param_1 < 1) {
    param_1 = 0;
  }
  uVar3 = 0x34;
  if ((int)param_1 < 0x34) {
    uVar3 = param_1;
  }
  uVar2 = 1 << (uVar3 & 0x1f);
  uVar1 = 0;
  if (0x1f < (uVar3 & 0x3f)) {
    uVar1 = uVar2;
  }
  uVar2 = uVar2 ^ uVar1;
  if (0x3f < (uVar3 & 0x3f)) {
    uVar1 = uVar2;
  }
  if ((uVar2 & *(uint *)(in_ECX + 0x26548 + (uVar3 >> 6) * 8)) != 0 ||
      (uVar1 & *(uint *)(in_ECX + 0x2654c + (uVar3 >> 6) * 8)) != 0) {
    return 1;
  }
  return 0;
}

