/* Static decompiler output; not original source. Address 0x00a95770 */

void FUN_00a95770(void)

{
  int in_ECX;
  undefined4 in_EDX;
  
  *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)((uint)in_EDX >> 8);
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  *(char *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) = (char)in_EDX;
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  return;
}

