/* Static decompiler output; not original source. Address 0x00759b90 */

void FUN_00759b90(void)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x1384) < 3) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x200;
    *(short *)(in_ECX + 0x1384) = *(short *)(in_ECX + 0x1384) + 1;
    FUN_00763570();
    return;
  }
  return;
}

