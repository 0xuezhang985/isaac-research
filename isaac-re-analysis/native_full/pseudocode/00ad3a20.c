/* Static decompiler output; not original source. Address 0x00ad3a20 */

void FUN_00ad3a20(uint param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar3 = param_1;
  param_1 = 0;
  puVar4 = *(undefined1 **)(iVar3 + 4);
  puVar5 = *(undefined1 **)(iVar3 + 0x10);
  if (*(int *)(iVar3 + 0x18) != 0) {
    iVar6 = *(int *)(iVar3 + 0x14);
    do {
      puVar1 = puVar4 + iVar6;
      if (puVar4 != puVar1) {
        do {
          uVar2 = *puVar4;
          puVar4 = puVar4 + 1;
          *puVar5 = uVar2;
          puVar5 = puVar5 + 1;
        } while (puVar4 != puVar1);
        iVar6 = *(int *)(iVar3 + 0x14);
      }
      param_1 = param_1 + 1;
      puVar4 = puVar4 + (*(int *)(iVar3 + 0x20) - iVar6);
    } while (param_1 < *(uint *)(iVar3 + 0x18));
  }
  return;
}

