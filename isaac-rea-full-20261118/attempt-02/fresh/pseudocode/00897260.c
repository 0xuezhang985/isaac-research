/* Static decompiler output; not original source. Address 0x00897260 */

void FUN_00897260(uint param_1)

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
  *(uint *)(DAT_00c7169c + 0x2a3ac) = *puVar2;
  return;
}

