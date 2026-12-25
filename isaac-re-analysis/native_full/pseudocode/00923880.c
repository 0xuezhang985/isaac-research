/* Static decompiler output; not original source. Address 0x00923880 */

void FUN_00923880(void)

{
  int iVar1;
  code *pcVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  do {
    if (iVar3 == 0) goto LAB_00923900;
    iVar6 = *(int *)(in_ECX + 8);
    uVar4 = *(uint *)(in_ECX + 0xc);
    iVar5 = *(int *)(in_ECX + 4);
    iVar1 = *(int *)(iVar5 + (iVar6 - 1U & uVar4) * 4);
    pcVar2 = *(code **)(iVar1 + 0x1c);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*(undefined4 *)(iVar1 + 0x20));
      iVar3 = *(int *)(in_ECX + 0x10);
      uVar4 = *(uint *)(in_ECX + 0xc);
      iVar6 = *(int *)(in_ECX + 8);
      iVar5 = *(int *)(in_ECX + 4);
    }
    iVar3 = *(int *)(iVar5 + (iVar3 + (uVar4 - 1) & iVar6 - 1U) * 4);
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    FUN_0040d040();
    iVar3 = *(int *)(in_ECX + 0x10) + -1;
    *(int *)(in_ECX + 0x10) = iVar3;
  } while (iVar3 != 0);
  *(undefined4 *)(in_ECX + 0xc) = 0;
LAB_00923900:
  if (*(int *)(in_ECX + 0x48) != 0) {
    *(undefined1 *)(in_ECX + 0x58) = 0;
  }
  FUN_00407f10();
  return;
}

