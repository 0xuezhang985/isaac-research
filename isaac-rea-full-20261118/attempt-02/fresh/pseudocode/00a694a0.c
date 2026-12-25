/* Static decompiler output; not original source. Address 0x00a694a0 */

void FUN_00a694a0(uint param_1,int param_2)

{
  int in_ECX;
  uint uVar1;
  
  if (param_2 != 0) {
    if (param_2 == 1) {
      uVar1 = *(uint *)(in_ECX + 0x18);
      param_1 = param_1 + uVar1;
      goto LAB_00a694d9;
    }
    if (param_2 == 2) {
      uVar1 = *(uint *)(in_ECX + 0x18);
      param_1 = *(int *)(*(int *)(in_ECX + 0xc) + 0x10) + uVar1 + param_1;
      goto LAB_00a694d9;
    }
  }
  uVar1 = *(uint *)(in_ECX + 0x18);
LAB_00a694d9:
  if (param_1 < uVar1) {
    FUN_00a68c50();
    uVar1 = *(uint *)(in_ECX + 0x18);
  }
  FUN_00a69090(param_1 - uVar1);
  return;
}

