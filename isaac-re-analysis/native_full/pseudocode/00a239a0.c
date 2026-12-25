/* Static decompiler output; not original source. Address 0x00a239a0 */

uint FUN_00a239a0(void)

{
  byte *pbVar1;
  int in_ECX;
  
  pbVar1 = *(byte **)(in_ECX + 4);
  if (pbVar1 != (byte *)0x0) {
    return CONCAT31((int3)((uint)pbVar1 >> 8),*pbVar1 >> 1) & 0xffffff01;
  }
  return 0;
}

