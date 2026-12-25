/* Static decompiler output; not original source. Address 0x00adff50 */

uint FUN_00adff50(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint local_14 [4];
  
  iVar2 = 0;
  do {
    uVar1 = FUN_00ae25e0(param_1,8);
    local_14[iVar2] = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return ((local_14[3] << 8 | local_14[2]) << 8 | local_14[1]) << 8 | local_14[0];
}

