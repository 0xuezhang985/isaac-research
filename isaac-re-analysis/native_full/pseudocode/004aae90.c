/* Static decompiler output; not original source. Address 0x004aae90 */

void FUN_004aae90(char param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 4) + 0x44);
  uVar2 = uVar1 | 1;
  if (param_1 == '\0') {
    uVar2 = uVar1 & 0xfffffffe;
  }
  *(uint *)(*(int *)(in_ECX + 4) + 0x44) = uVar2;
  return;
}

