/* Static decompiler output; not original source. Address 0x00a89ba0 */

void FUN_00a89ba0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  
  puVar2 = DAT_00c7de54;
  if (DAT_00c7de54[1] == 0) {
    if (DAT_00c7de78 == 0) {
      puVar6 = &DAT_00c7f618;
    }
    else {
      puVar6 = (uint *)(DAT_00c7de78 + 0x30);
    }
    puVar3 = malloc(0x4df44);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00a23200(0x7fcb9dd6);
      puVar5 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *puVar6;
      *puVar6 = *puVar6 + 0x4df44;
      puVar5 = puVar3 + 1;
      *puVar3 = 0x4df44;
      puVar6[1] = puVar6[1] + (uint)(0xfffb20bb < uVar1);
    }
    puVar2[1] = puVar5;
  }
  FUN_00a89a60();
  *(undefined1 *)(puVar2 + 2) = 0;
  FUN_00aef15c(*puVar2,0x810);
  if (DAT_00c7de78 == 0) {
    puVar6 = &DAT_00c7f618;
  }
  else {
    puVar6 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar3 = malloc(0x814);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar1 = *puVar6;
    *puVar6 = *puVar6 + 0x814;
    *puVar3 = 0x814;
    puVar6[1] = puVar6[1] + (uint)(0xfffff7eb < uVar1);
    if (puVar3 != (undefined4 *)0xfffffffc) {
      uVar4 = FUN_00aa93e0(0);
      *puVar2 = uVar4;
      return;
    }
  }
  *puVar2 = 0;
  return;
}

