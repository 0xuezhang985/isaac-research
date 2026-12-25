/* Static decompiler output; not original source. Address 0x00a51760 */

undefined4 FUN_00a51760(void)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    (**(code **)(*(int *)(in_ECX + 0x10) + 4))();
    (**(code **)(*(int *)(in_ECX + 0x24) + 4))();
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 1;
  }
  return 1;
}

