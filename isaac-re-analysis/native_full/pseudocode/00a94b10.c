/* Static decompiler output; not original source. Address 0x00a94b10 */

void FUN_00a94b10(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_ECX;
  undefined4 in_EDX;
  
  *(undefined4 *)(in_ECX + 0x6c) = in_EDX;
  *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0xfc) + 1;
  while (iVar3 = FUN_00a957f0(), iVar3 == 0) {
    if (*(int *)(in_ECX + 0x7c) == 0) {
      iVar3 = *(int *)(in_ECX + 0xa8);
      iVar1 = *(int *)(in_ECX + 0xa4);
      FUN_00a910c0(iVar3);
      if ((iVar1 != 0) && (iVar3 != 0)) {
        if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
          if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a94b85;
        }
        else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a94b85:
          uVar4 = FUN_00a90f30(iVar3);
          *(undefined4 *)(in_ECX + 0x108) = uVar4;
        }
        if (*(code **)(in_ECX + 0x4c) == (code *)0x0) goto LAB_00a94c6d;
        (**(code **)(in_ECX + 0x4c))();
      }
      if (*(code **)(in_ECX + 0x4c) == (code *)0x0) goto LAB_00a94c6d;
      (**(code **)(in_ECX + 0x4c))();
      *(uint *)(in_ECX + 0x60) = *(uint *)(in_ECX + 0x60) | 4;
      *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0xa4);
      *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0xa8);
    }
    if (*(int *)(in_ECX + 0x70) == 0) {
      iVar3 = *(int *)(in_ECX + 0xe0);
      if (iVar3 != 0) {
        *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)(in_ECX + 0xe4);
        *(int *)(in_ECX + 0xe4) = iVar3;
      }
      FUN_00a93480();
      uVar5 = *(int *)(in_ECX + 0x14c) + 1;
      *(uint *)(in_ECX + 0x14c) = uVar5;
      if ((*(uint *)(in_ECX + 0x148) != 0) && (*(uint *)(in_ECX + 0x148) <= uVar5)) {
        FUN_00a63db0();
      }
      return;
    }
  }
  if (*(int *)(in_ECX + 0x84) != 0) goto LAB_00a94c79;
  FUN_00a64610();
LAB_00a94c6d:
  FUN_00a64610();
LAB_00a94c79:
  FUN_00a64610();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

