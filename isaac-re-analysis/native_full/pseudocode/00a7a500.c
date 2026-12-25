/* Static decompiler output; not original source. Address 0x00a7a500 */

void thunk_FUN_00a7aa70(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *in_ECX;
  uint *puVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b124e0;
  pvStack_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &pvStack_10;
  piVar6 = (int *)((int)in_ECX + 0x1c);
  iVar8 = 0x10;
  do {
    iVar2 = *piVar6;
    if (iVar2 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar5 = &DAT_00c7f618;
      }
      else {
        puVar5 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar3 = *(uint *)(iVar2 + -4);
      uVar1 = *puVar5;
      *puVar5 = *puVar5 - uVar3;
      puVar5[1] = puVar5[1] - (uint)(uVar1 < uVar3);
      free((void *)(iVar2 + -4));
      *piVar6 = 0;
    }
    piVar6 = piVar6 + 0x81a;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  memset(in_ECX,0,0x2069c);
  iVar8 = *(int *)((int)in_ECX + 0x2069c);
  pcVar7 = free_exref;
  if (iVar8 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar3 = *(uint *)(iVar8 + -4);
    uVar1 = *puVar5;
    *puVar5 = *puVar5 - uVar3;
    pcVar7 = free_exref;
    puVar5[1] = puVar5[1] - (uint)(uVar1 < uVar3);
    free((void *)(iVar8 + -4));
    *(undefined4 *)((int)in_ECX + 0x2069c) = 0;
  }
  iVar8 = *(int *)((int)in_ECX + 0x206a0);
  if (iVar8 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar3 = *(uint *)(iVar8 + -4);
    uVar1 = *puVar5;
    *puVar5 = *puVar5 - uVar3;
    puVar5[1] = puVar5[1] - (uint)(uVar1 < uVar3);
    (*pcVar7)(iVar8 + -4,uVar4);
    *(undefined4 *)((int)in_ECX + 0x206a0) = 0;
  }
  ExceptionList = pvStack_10;
  return;
}

