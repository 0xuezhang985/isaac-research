/* Static decompiler output; not original source. Address 0x00a5f630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a5f630(void)

{
  int in_ECX;
  
  if ((DAT_00c79a7c & 1) != 0) {
    DAT_00c79a7c = DAT_00c79a7c | 2;
    (**(code **)(DAT_00c79aa8 + 0xc))();
    FUN_00a2a8d0();
    DAT_00c79a7c = DAT_00c79a7c & 0xfc;
  }
  FUN_00a2a8d0();
  FUN_00a1d6b0(FUN_00a732b0);
  FUN_00a2a8d0();
  _DAT_00c79a54 = _DAT_00c79a54 & 0xfffffffe;
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  return;
}

