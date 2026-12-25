/* Static decompiler output; not original source. Address 0x00a68730 */

uint FUN_00a68730(uint param_1)

{
  uint uVar1;
  int in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  uVar1 = FUN_00a159d0();
  param_1 = uVar1;
  _Find_lower_bound<>(local_10,&param_1);
  if ((*(char *)(local_8 + 0xd) == '\0') && (*(uint *)(local_8 + 0x10) <= uVar1)) {
    return CONCAT31((int3)((uint)*(int *)(in_ECX + 4) >> 8),local_8 != *(int *)(in_ECX + 4));
  }
  return *(uint *)(in_ECX + 4) & 0xffffff00;
}

