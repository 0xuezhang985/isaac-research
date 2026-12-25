/* Static decompiler output; not original source. Address 0x004530e0 */

void FUN_004530e0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  
  iVar2 = *(int *)(in_ECX + 0x3c0);
  while (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x188) = 0;
    if (*(int *)(iVar2 + 0x3fc) == 2) {
      *(undefined4 *)(iVar2 + 0x33c) = *(undefined4 *)(in_ECX + 0x33c);
      *(undefined4 *)(iVar2 + 0x340) = *(undefined4 *)(in_ECX + 0x340);
      *(undefined4 *)(iVar2 + 0x358) = 0xc2ca0000;
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 0x3c0) + 0x3c0);
    bVar3 = iVar1 != iVar2;
    iVar2 = 0;
    if (bVar3) {
      iVar2 = iVar1;
    }
  }
  return;
}

