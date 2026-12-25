/* Static decompiler output; not original source. Address 0x00ab5b30 */

void FUN_00ab5b30(void)

{
  code *pcVar1;
  void *pvVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*(int *)(in_ECX + 0xc0) < 9) {
    pvVar2 = (void *)(*(code *)**(undefined4 **)(in_ECX + 4))();
    *(int *)(in_ECX + 0x124) = (int)pvVar2 + 0x100;
    memset(pvVar2,0,0x100);
    iVar3 = 0;
    do {
      *(char *)(iVar3 + (int)pvVar2 + 0x100) = (char)iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x100);
    memset((void *)((int)pvVar2 + 0x200),0xff,0x180);
    memset((void *)((int)pvVar2 + 0x380),0,0x180);
    puVar4 = *(undefined4 **)(in_ECX + 0x124);
    puVar5 = (undefined4 *)((int)pvVar2 + 0x500);
    for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    return;
  }
  pcVar1 = (code *)**(undefined4 **)(in_ECX + 4);
  if (*(int *)(in_ECX + 0xc0) < 0xd) {
    pvVar2 = (void *)(*pcVar1)();
    *(int *)(in_ECX + 0x124) = (int)pvVar2 + 0x2000;
    memset(pvVar2,0,0x2000);
    iVar3 = 0;
    do {
      *(short *)((int)pvVar2 + 0x2000 + iVar3 * 2) = (short)iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x1000);
    puVar4 = (undefined4 *)((int)pvVar2 + 0x4000);
    for (iVar3 = 0xc00; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0xfff0fff;
      puVar4 = puVar4 + 1;
    }
    memset((void *)((int)pvVar2 + 0x7000),0,0x3000);
    memcpy((void *)((int)pvVar2 + 0xa000),*(void **)(in_ECX + 0x124),0x1000);
    return;
  }
  pvVar2 = (void *)(*pcVar1)();
  *(int *)(in_ECX + 0x124) = (int)pvVar2 + 0x20000;
  memset(pvVar2,0,0x20000);
  iVar3 = 0;
  do {
    *(short *)((int)pvVar2 + 0x20000 + iVar3 * 2) = (short)iVar3;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10000);
  puVar4 = (undefined4 *)((int)pvVar2 + 0x40000);
  for (iVar3 = 0xc000; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  memset((void *)((int)pvVar2 + 0x70000),0,0x30000);
  memcpy((void *)((int)pvVar2 + 0xa0000),*(void **)(in_ECX + 0x124),0x10000);
  return;
}

