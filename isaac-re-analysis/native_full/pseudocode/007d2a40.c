/* Static decompiler output; not original source. Address 0x007d2a40 */

void FUN_007d2a40(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x13c0);
  while ((iVar4 == 0x28 && (iVar2 = *(int *)(in_ECX + 0x1e68), iVar2 != 0))) {
    iVar4 = *(int *)(iVar2 + 0x13c0);
    in_ECX = iVar2;
  }
  param_1 = *(int *)(in_ECX + 0x1da0) + param_1;
  iVar2 = FUN_007cae60(1);
  iVar4 = 0;
  if (0 < param_1) {
    iVar4 = param_1;
  }
  iVar3 = iVar2 / 2;
  if (iVar4 < iVar2 / 2) {
    iVar3 = iVar4;
  }
  *(int *)(in_ECX + 0x1da0) = iVar3;
  FUN_007588a0(0,0);
  cVar1 = FUN_007706e0(0x2b6,0);
  if (cVar1 != '\0') {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 1;
    FUN_00763570();
  }
  return;
}

