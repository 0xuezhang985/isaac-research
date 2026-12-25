/* Static decompiler output; not original source. Address 0x00456750 */

uint FUN_00456750(int param_1)

{
  uint uVar1;
  int in_ECX;
  undefined1 local_10 [8];
  uint local_8;
  
  FUN_004288a0(local_10,&param_1);
  if ((*(char *)(local_8 + 0xd) == '\0') && (*(int *)(local_8 + 0x10) <= param_1)) {
    uVar1 = *(uint *)(in_ECX + 0x54);
    return CONCAT31((int3)(uVar1 >> 8),local_8 != uVar1);
  }
  return *(uint *)(in_ECX + 0x54) & 0xffffff00;
}

