/* Static decompiler output; not original source. Address 0x00aa7fb0 */

int FUN_00aa7fb0(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int in_EDX;
  int iVar3;
  undefined1 local_c [8];
  
  param_2 = param_2 / in_EDX;
  iVar3 = 0;
  if (0 < param_2) {
    do {
      iVar2 = *(int *)(in_ECX + 0x5f4) - *(int *)(in_ECX + 0x5f0);
      iVar1 = param_2 - iVar3;
      if (iVar2 + iVar3 < param_2) {
        iVar1 = iVar2;
      }
      iVar2 = *(int *)(in_ECX + 0x5f0);
      if (iVar1 != 0) {
        FUN_00aa7e80(*(undefined4 *)(in_ECX + 4),in_ECX + 0x330,iVar2,iVar1);
        iVar2 = *(int *)(in_ECX + 0x5f0);
      }
      iVar3 = iVar3 + iVar1;
      *(int *)(in_ECX + 0x5f0) = iVar1 + iVar2;
    } while (((iVar3 != param_2) && (iVar1 = FUN_00aa7670(local_c), iVar1 != 0)) &&
            (iVar3 < param_2));
    return iVar3;
  }
  return 0;
}

