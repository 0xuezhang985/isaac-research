/* Static decompiler output; not original source. Address 0x007cbc60 */

void FUN_007cbc60(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1d90);
  param_1 = param_1 + iVar1;
  if (4 < param_1) {
    param_1 = 4;
  }
  *(int *)(in_ECX + 0x1d90) = param_1;
  if (0 < iVar1 != 0 < param_1) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 99;
    FUN_00763570();
  }
  return;
}

