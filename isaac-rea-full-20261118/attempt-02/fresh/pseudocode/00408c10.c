/* Static decompiler output; not original source. Address 0x00408c10 */

void FUN_00408c10(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  float in_XMM2_Da;
  
  iVar4 = *(int *)(in_ECX + 4);
  if (((iVar4 == 0) || (param_1 < 0)) || (*(int *)(iVar4 + 0x24) <= param_1)) {
    FUN_00a112c0(0x10,"id out of bounds\n");
    iVar4 = *(int *)(in_ECX + 4);
  }
  iVar1 = *(int *)(in_ECX + 0xc);
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  iVar4 = param_1 * 0x10 + *(int *)(iVar4 + 0x20);
  if (-1 < iVar2) {
    iVar3 = iVar2 * 0x54;
    do {
      iVar2 = iVar2 + 1;
      if (*(int *)(iVar4 + 0xc) <= iVar2) {
        return;
      }
      if (in_XMM2_Da < (float)*(int *)(*(int *)(iVar4 + 8) + 0x50 + iVar3)) {
        return;
      }
      iVar3 = iVar3 + 0x54;
      *(int *)(iVar1 + param_1 * 4) = iVar2;
    } while (-1 < iVar2);
  }
  return;
}

