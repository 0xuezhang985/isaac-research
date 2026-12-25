/* Static decompiler output; not original source. Address 0x009f5780 */

void FUN_009f5780(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  char *pcVar4;
  int iVar5;
  
  iVar2 = *(int *)(in_ECX + 4);
  if ((((iVar2 == 0) || (iVar5 = iVar2, *(int *)(iVar2 + 0x28) != 1)) && (iVar5 = 0, iVar2 != 0)) &&
     (*(int *)(iVar2 + 0x28) == 3)) {
    *(int *)(iVar2 + 0xd58) = param_1;
  }
  else if (iVar5 != 0) {
    *(int *)(iVar5 + 0x1628) = param_1;
    if (param_1 != -1) {
      pcVar3 = (&PTR_s_HeadLeft_00b60b30)[param_1];
      pcVar4 = pcVar3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_0040ccd0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
      return;
    }
  }
  return;
}

