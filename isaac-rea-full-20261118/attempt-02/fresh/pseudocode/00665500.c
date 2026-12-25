/* Static decompiler output; not original source. Address 0x00665500 */

void FUN_00665500(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x540) = param_1;
  if (*(int *)(in_ECX + 0x2c) == 0xf) {
    uVar4 = *(uint *)(DAT_00c71678 + 0x26550);
    uVar1 = *(uint *)(DAT_00c71678 + 0xc);
    uVar2 = FUN_006f9400();
    uVar3 = FUN_006f95a0();
    uVar4 = CONCAT31((uint3)(~uVar3 >> 0xe),
                     (byte)(~uVar3 >> 6) & (byte)((uVar2 | uVar4 | uVar1) >> 6)) & 0xffffff01;
    FUN_006e1e90(*(undefined4 *)(in_ECX + 0x540),*(undefined4 *)(in_ECX + 0x3dc),uVar4);
    FUN_0040c000(uVar4);
    return;
  }
  if (*(int *)(in_ECX + 0x2c) == 0x10) {
    uVar4 = *(uint *)(DAT_00c71678 + 0x26550);
    uVar1 = *(uint *)(DAT_00c71678 + 0xc);
    uVar2 = FUN_006f9400();
    uVar3 = FUN_006f95a0();
    uVar4 = CONCAT31((uint3)(~uVar3 >> 0xe),
                     (byte)(~uVar3 >> 6) & (byte)((uVar2 | uVar4 | uVar1) >> 6)) & 0xffffff01;
    FUN_006e1e90(*(undefined4 *)(in_ECX + 0x540),*(undefined4 *)(in_ECX + 0x3dc),uVar4);
    FUN_0040c000(uVar4);
  }
  return;
}

