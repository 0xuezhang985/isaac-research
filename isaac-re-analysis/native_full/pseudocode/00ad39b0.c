/* Static decompiler output; not original source. Address 0x00ad39b0 */

void FUN_00ad39b0(int param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int in_ECX;
  int in_EDX;
  undefined1 *puVar4;
  int iVar5;
  uint local_8;
  
  puVar3 = *(undefined1 **)(in_ECX + 0x10);
  puVar4 = *(undefined1 **)(in_ECX + 4);
  local_8 = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    iVar5 = *(int *)(in_ECX + 0x14);
    do {
      puVar1 = puVar4 + iVar5;
      if (puVar4 != puVar1) {
        do {
          uVar2 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar3[2] = uVar2;
          puVar3[1] = uVar2;
          *puVar3 = uVar2;
          puVar3 = puVar3 + param_1;
        } while (puVar4 != puVar1);
        iVar5 = *(int *)(in_ECX + 0x14);
      }
      local_8 = local_8 + 1;
      puVar4 = puVar4 + (*(int *)(in_ECX + 0x20) - iVar5);
      puVar3 = puVar3 + (in_EDX - iVar5 * param_1);
    } while (local_8 < *(uint *)(in_ECX + 0x18));
  }
  return;
}

