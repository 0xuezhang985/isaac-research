/* Static decompiler output; not original source. Address 0x009014c0 */

undefined4 FUN_009014c0(uint param_1)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1 << (param_1 & 0x1f);
  uVar1 = 0;
  if (0x1f < param_1) {
    uVar1 = uVar2;
  }
  uVar2 = uVar2 ^ uVar1;
  if (0x3f < param_1) {
    uVar1 = uVar2;
  }
  if ((uVar2 & *(uint *)(in_ECX + 0x388)) != 0 || (uVar1 & *(uint *)(in_ECX + 0x38c)) != 0) {
    return 1;
  }
  return 0;
}

