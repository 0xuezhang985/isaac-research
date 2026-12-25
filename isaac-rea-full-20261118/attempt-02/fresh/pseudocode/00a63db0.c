/* Static decompiler output; not original source. Address 0x00a63db0 */

void FUN_00a63db0(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (*(uint *)(in_ECX + 200) <= *(uint *)(in_ECX + 0xdc)) {
    return;
  }
  while (iVar3 = FUN_00a957f0(), iVar3 == 0) {
    iVar3 = *(int *)(in_ECX + 0x7c);
    if (iVar3 != 0) {
      if (*(int *)(in_ECX + 0xa8) != iVar3) {
        FUN_00a91030(*(undefined4 *)(in_ECX + 0xa4),*(int *)(in_ECX + 0xa8) - iVar3);
        *(uint *)(in_ECX + 0x60) = *(uint *)(in_ECX + 0x60) | 4;
        *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0xa4);
        *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0xa8);
      }
      *(undefined4 *)(in_ECX + 0x14c) = 0;
      if (*(code **)(in_ECX + 0x144) == (code *)0x0) {
        return;
      }
      (**(code **)(in_ECX + 0x144))();
      return;
    }
    iVar3 = *(int *)(in_ECX + 0xa8);
    iVar1 = *(int *)(in_ECX + 0xa4);
    FUN_00a910c0(iVar3);
    if ((iVar1 != 0) && (iVar3 != 0)) {
      if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
        if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a63e32;
      }
      else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a63e32:
        uVar4 = FUN_00a90f30(iVar3);
        *(undefined4 *)(in_ECX + 0x108) = uVar4;
      }
      if (*(code **)(in_ECX + 0x4c) == (code *)0x0) goto LAB_00a63f1e;
      (**(code **)(in_ECX + 0x4c))();
    }
    if (*(code **)(in_ECX + 0x4c) == (code *)0x0) goto LAB_00a63f1e;
    (**(code **)(in_ECX + 0x4c))();
    *(uint *)(in_ECX + 0x60) = *(uint *)(in_ECX + 0x60) | 4;
    *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0xa4);
    *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0xa8);
  }
  if (*(int *)(in_ECX + 0x84) == 0) {
    FUN_00a64610();
LAB_00a63f1e:
    FUN_00a64610();
  }
  FUN_00a64610();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

