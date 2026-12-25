/* Static decompiler output; not original source. Address 0x008970e0 */

void FUN_008970e0(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint local_c [2];
  
  local_c[1] = 1;
  puVar1 = local_c + 1;
  if (param_1 != 0) {
    puVar1 = &param_1;
  }
  puVar2 = local_c;
  if (*puVar1 < 100) {
    puVar2 = puVar1;
  }
  *(uint *)(DAT_00c7169c + 0x2a3a8) = *puVar2;
  return;
}

