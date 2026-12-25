/* Static decompiler output; not original source. Address 0x004d72b0 */

void FUN_004d72b0(uint param_1,char param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  uVar2 = *(uint *)(in_ECX + 4 + (param_1 >> 6) * 8);
  puVar1 = (uint *)(in_ECX + (param_1 >> 6) * 8);
  uVar3 = 1 << (param_1 & 0x1f);
  uVar4 = 0;
  if (0x1f < (param_1 & 0x3f)) {
    uVar4 = uVar3;
  }
  uVar3 = uVar3 ^ uVar4;
  if (0x3f < (param_1 & 0x3f)) {
    uVar4 = uVar3;
  }
  if (param_2 != '\0') {
    *puVar1 = *puVar1 | uVar3;
    puVar1[1] = uVar2 | uVar4;
    return;
  }
  puVar1[1] = uVar2 & ~uVar4;
  *puVar1 = *puVar1 & ~uVar3;
  return;
}

