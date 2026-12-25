/* Static decompiler output; not original source. Address 0x00aadbf0 */

void FUN_00aadbf0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  uint *puVar6;
  
  if (DAT_00c7de78 == 0) {
    puVar6 = &DAT_00c7f618;
  }
  else {
    puVar6 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar3 = malloc(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
    puVar5 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *puVar6;
    *puVar6 = *puVar6 + 0x10;
    puVar5 = puVar3 + 1;
    *puVar3 = 0x10;
    puVar6[1] = puVar6[1] + (uint)(0xffffffef < uVar1);
  }
  *puVar5 = param_1;
  puVar5[1] = param_2;
  iVar2 = *(int *)(in_ECX + 8);
  puVar5[2] = 0;
  if (iVar2 == 0) {
    *(undefined4 **)(in_ECX + 8) = puVar5;
    return;
  }
  do {
    iVar4 = iVar2;
    iVar2 = *(int *)(iVar4 + 8);
  } while (iVar2 != 0);
  *(undefined4 **)(iVar4 + 8) = puVar5;
  return;
}

