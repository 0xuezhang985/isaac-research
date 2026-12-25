/* Static decompiler output; not original source. Address 0x0062d290 */

void FUN_0062d290(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(in_ECX + 0x2c) == 0x4a) {
    iVar4 = *(int *)(in_ECX + 0x30);
    iVar3 = 0;
    *(undefined4 *)(in_ECX + 0x30) = 0;
    while( true ) {
      iVar2 = (int)((ulonglong)((longlong)(iVar4 + 1) * -0x2aaaaaab) >> 0x20);
      iVar4 = iVar4 + 1 + ((iVar2 >> 1) - (iVar2 >> 0x1f)) * 0xc;
      cVar1 = FUN_007706e0(*(undefined4 *)(&DAT_00b648b0 + iVar4 * 4),0);
      if (cVar1 != '\0') break;
      iVar3 = iVar3 + 1;
      if (0xb < iVar3) {
        return;
      }
    }
    *(int *)(in_ECX + 0x30) = iVar4;
  }
  return;
}

