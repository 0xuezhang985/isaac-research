/* Static decompiler output; not original source. Address 0x00923d30 */

void FUN_00923d30(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(in_ECX + 8);
  uVar4 = *(uint *)(in_ECX + 0xc);
  iVar6 = *(int *)(in_ECX + 4);
  iVar2 = *(int *)(iVar6 + (iVar5 - 1U & uVar4) * 4);
  pcVar3 = *(code **)(iVar2 + 0x1c);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(*(undefined4 *)(iVar2 + 0x20));
    uVar4 = *(uint *)(in_ECX + 0xc);
    iVar5 = *(int *)(in_ECX + 8);
    iVar6 = *(int *)(in_ECX + 4);
  }
  iVar5 = *(int *)(iVar6 + (uVar4 + *(int *)(in_ECX + 0x10) + -1 & iVar5 - 1U) * 4);
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  *(undefined4 *)(iVar5 + 0x20) = 0;
  FUN_0040d040();
  piVar1 = (int *)(in_ECX + 0x10);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  return;
}

