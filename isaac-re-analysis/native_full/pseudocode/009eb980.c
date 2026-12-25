/* Static decompiler output; not original source. Address 0x009eb980 */

void FUN_009eb980(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  
  param_1 = -(uint)(param_1 != 0) & param_1;
  uVar2 = 0xd;
  if (param_1 < 0xd) {
    uVar2 = param_1;
  }
  uVar3 = *(uint *)(in_ECX + 0x18 + uVar2 * 4);
  if (uVar3 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 >> 5 ^ uVar3;
  uVar3 = uVar3 << 0xf ^ uVar3;
  *(uint *)(in_ECX + uVar2 * 4 + 0x18) = uVar3 >> 0x11 ^ uVar3;
  return;
}

