/* Static decompiler output; not original source. Address 0x007abdf0 */

void FUN_007abdf0(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(*(int *)(in_ECX + 0x16d4) + 0x28);
  *piVar1 = *piVar1 + 1;
  *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x200;
  FUN_00763570();
  FUN_007abd30();
  return;
}

