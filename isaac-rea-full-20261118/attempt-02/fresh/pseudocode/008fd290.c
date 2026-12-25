/* Static decompiler output; not original source. Address 0x008fd290 */

void FUN_008fd290(uint param_1,undefined4 *param_2,code *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int in_EDX;
  int iVar4;
  
  iVar3 = (int)(param_1 - 1) >> 1;
  iVar1 = in_EDX;
  while (iVar1 < iVar3) {
    iVar4 = iVar1 * 2 + 2;
    cVar2 = (*param_3)(*(undefined4 *)(in_ECX + iVar4 * 4),*(undefined4 *)(in_ECX + 4 + iVar1 * 8));
    if (cVar2 != '\0') {
      iVar4 = iVar1 * 2 + 1;
    }
    *(undefined4 *)(in_ECX + iVar1 * 4) = *(undefined4 *)(in_ECX + iVar4 * 4);
    iVar1 = iVar4;
  }
  if ((iVar1 == iVar3) && ((param_1 & 1) == 0)) {
    *(undefined4 *)(in_ECX + iVar1 * 4) = *(undefined4 *)(in_ECX + -4 + param_1 * 4);
    iVar1 = param_1 - 1;
  }
  while (in_EDX < iVar1) {
    iVar3 = iVar1 + -1 >> 1;
    cVar2 = (*param_3)(*(undefined4 *)(in_ECX + iVar3 * 4),*param_2);
    if (cVar2 == '\0') break;
    *(undefined4 *)(in_ECX + iVar1 * 4) = *(undefined4 *)(in_ECX + iVar3 * 4);
    iVar1 = iVar3;
  }
  *(undefined4 *)(in_ECX + iVar1 * 4) = *param_2;
  return;
}

