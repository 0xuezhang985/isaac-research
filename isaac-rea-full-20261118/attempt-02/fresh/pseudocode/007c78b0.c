/* Static decompiler output; not original source. Address 0x007c78b0 */

void FUN_007c78b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18b0) < 8) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 1;
    *(int *)(in_ECX + 0x18b0) = *(int *)(in_ECX + 0x18b0) + 1;
    FUN_00763570();
  }
  *(undefined4 *)(in_ECX + 0x18b4) = 0;
  return;
}

