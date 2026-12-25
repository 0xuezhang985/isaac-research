/* Static decompiler output; not original source. Address 0x008ca0a0 */

void FUN_008ca0a0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void **ppvVar4;
  int iVar5;
  int *in_ECX;
  int *in_EDX;
  uint *puVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1360;
  ppvVar4 = &local_10;
  local_10 = ExceptionList;
  iVar5 = DAT_00c7de78;
  for (; ExceptionList = ppvVar4, in_ECX != in_EDX; in_ECX = in_ECX + 2) {
    iVar2 = *in_ECX;
    puVar6 = (uint *)(iVar5 + 0x30);
    if (iVar5 == 0) {
      puVar6 = &DAT_00c7f618;
    }
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar2 + -4);
      uVar1 = *puVar6;
      *puVar6 = *puVar6 - uVar3;
      puVar6[1] = puVar6[1] - (uint)(uVar1 < uVar3);
      free((void *)(iVar2 + -4));
      iVar5 = DAT_00c7de78;
    }
    ppvVar4 = ExceptionList;
  }
  ExceptionList = local_10;
  return;
}

