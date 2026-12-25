/* Static decompiler output; not original source. Address 0x00738280 */

undefined4 FUN_00738280(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
  }
  param_1 = -(uint)(param_1 != 0) & param_1;
  uVar1 = 0xd;
  if (param_1 < 0xd) {
    uVar1 = param_1;
  }
  return *(undefined4 *)(in_ECX + 0x18 + uVar1 * 4);
}

