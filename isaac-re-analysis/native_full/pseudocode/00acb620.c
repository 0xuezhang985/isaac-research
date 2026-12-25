/* Static decompiler output; not original source. Address 0x00acb620 */

void FUN_00acb620(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int in_stack_00000014;
  int *in_stack_00000018;
  int in_stack_0000001c;
  
  iVar1 = *(int *)(param_1 + 0x19c);
  iVar4 = *(int *)(iVar1 + 0x20);
  if (iVar4 == 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      (param_1,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x1c),
                       *(undefined4 *)(iVar1 + 0x18),0);
    iVar4 = *(int *)(iVar1 + 0x20);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  uVar3 = *(int *)(iVar1 + 0x18) - iVar4;
  uVar5 = in_stack_0000001c - *in_stack_00000018;
  if (uVar3 <= uVar5) {
    uVar5 = uVar3;
  }
  uVar3 = *(int *)(param_1 + 0x60) - *(int *)(iVar1 + 0x1c);
  if (uVar5 <= uVar3) {
    uVar3 = uVar5;
  }
  (**(code **)(*(int *)(param_1 + 0x1b8) + 4))
            (param_1,*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x20) * 4,
             in_stack_00000014 + *in_stack_00000018 * 4,uVar3);
  *in_stack_00000018 = *in_stack_00000018 + uVar3;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + uVar3;
  if (*(uint *)(iVar1 + 0x18) <= *(uint *)(iVar1 + 0x20)) {
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + *(uint *)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  return;
}

