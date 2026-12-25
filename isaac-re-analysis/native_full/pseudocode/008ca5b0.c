/* Static decompiler output; not original source. Address 0x008ca5b0 */

void FUN_008ca5b0(void)

{
  int iVar1;
  undefined1 *in_ECX;
  int iVar2;
  
  FUN_00407f10();
  iVar1 = *(int *)(in_ECX + 0x56c);
  iVar2 = *(int *)(in_ECX + 0x568);
  if (iVar2 != iVar1) {
    do {
      FUN_0040d040();
      iVar2 = iVar2 + 0x38;
    } while (iVar2 != iVar1);
    *(undefined4 *)(in_ECX + 0x56c) = *(undefined4 *)(in_ECX + 0x568);
    *in_ECX = 0;
    return;
  }
  *(int *)(in_ECX + 0x56c) = iVar2;
  *in_ECX = 0;
  return;
}

