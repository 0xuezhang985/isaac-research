/* Static decompiler output; not original source. Address 0x00a28f10 */

void FUN_00a28f10(void)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x2c) & 1) != 0) {
    *(byte *)(in_ECX + 0x2c) = *(byte *)(in_ECX + 0x2c) | 2;
    (**(code **)(*(int *)(in_ECX + 0x58) + 0xc))();
    FUN_00a2a8d0();
    *(byte *)(in_ECX + 0x2c) = *(byte *)(in_ECX + 0x2c) & 0xfc;
  }
  FUN_00a2a8d0();
  FUN_00a1d6b0(FUN_00a732b0);
  FUN_00a2a8d0();
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  return;
}

