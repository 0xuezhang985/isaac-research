/* Static decompiler output; not original source. Address 0x007d8740 */

void FUN_007d8740(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2024);
  param_2 = param_2 + iVar1;
  iVar2 = *(int *)(in_ECX + 0x2028);
  *(int *)(in_ECX + 0x2028) = param_1;
  if (4 < param_2) {
    param_2 = 4;
  }
  *(int *)(in_ECX + 0x2024) = param_2;
  if ((0 < iVar1 != 0 < param_2) || (iVar2 != param_1)) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 99;
    FUN_00763570();
  }
  return;
}

