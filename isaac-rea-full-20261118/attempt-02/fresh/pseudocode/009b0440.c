/* Static decompiler output; not original source. Address 0x009b0440 */

int FUN_009b0440(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  
  iVar1 = *param_1;
  iVar5 = 0;
  iVar2 = param_1[1];
  piVar6 = &DAT_00c5d3e0;
  do {
    if (((((uint)(iVar1 + *piVar6) < 0xd) && ((uint)(piVar6[1] + iVar2) < 0xd)) &&
        (iVar3 = (piVar6[1] + iVar2) * 0xd + iVar1 + *piVar6, -1 < iVar3)) &&
       ((iVar3 = *(int *)(in_ECX + 0x14 + iVar3 * 4), -1 < iVar3 &&
        (iVar4 = FUN_009afd70(), iVar3 != *(int *)(in_ECX + 0x14 + iVar4 * 4))))) {
      iVar5 = iVar5 + 1;
    }
    piVar6 = piVar6 + 2;
  } while ((int)piVar6 < 0xc5d400);
  return iVar5;
}

