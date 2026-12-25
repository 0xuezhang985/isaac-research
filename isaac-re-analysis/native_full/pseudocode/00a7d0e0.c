/* Static decompiler output; not original source. Address 0x00a7d0e0 */

void FUN_00a7d0e0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  
  puVar4 = *(undefined8 **)
            (*(int *)(in_ECX + 0x18) + (*(int *)(in_ECX + 0x1c) - 1U & *(uint *)(in_ECX + 0x20)) * 4
            );
  uVar3 = *puVar4;
  uVar5 = *(undefined4 *)(puVar4 + 1);
  piVar1 = (int *)(in_ECX + 0x24);
  *piVar1 = *piVar1 + -1;
  iVar2 = *piVar1;
  *param_1 = uVar3;
  *(undefined4 *)(param_1 + 1) = uVar5;
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    return;
  }
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
  return;
}

