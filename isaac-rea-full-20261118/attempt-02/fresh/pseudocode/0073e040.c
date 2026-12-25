/* Static decompiler output; not original source. Address 0x0073e040 */

void FUN_0073e040(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x182cc)) {
    iVar1 = in_ECX + 0x14;
    do {
      FUN_0073dae0(iVar1);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xb8;
    } while (iVar2 < *(int *)(in_ECX + 0x182cc));
  }
  iVar2 = in_ECX + 0x16c7c;
  iVar1 = 0x14;
  do {
    FUN_0073dae0(iVar2);
    iVar2 = iVar2 + 0xb8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

