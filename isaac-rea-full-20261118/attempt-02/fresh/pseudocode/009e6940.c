/* Static decompiler output; not original source. Address 0x009e6940 */

char * FUN_009e6940(int param_1,int param_2,char param_3)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar3 = *(int *)(in_ECX + 0x44) - *(int *)(in_ECX + 0x40);
  pcVar2 = (char *)(iVar3 * 0x2aaaaaab);
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0xc + iVar1;
  uVar4 = iVar3 - iVar1;
  if (iVar3 != iVar1) {
    pcVar2 = (char *)(*(int *)(in_ECX + 0x40) + 8);
    while (((*(int *)(pcVar2 + -8) != param_1 || (*(int *)(pcVar2 + -4) != param_2)) ||
           (*pcVar2 != param_3))) {
      uVar5 = uVar5 + 1;
      pcVar2 = pcVar2 + 0xc;
      if (uVar4 <= uVar5) {
        return pcVar2;
      }
    }
    if (uVar4 == 1) {
      return pcVar2;
    }
  }
  return pcVar2;
}

