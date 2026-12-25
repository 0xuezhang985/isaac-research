/* Static decompiler output; not original source. Address 0x00840f70 */

void FUN_00840f70(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint *puVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = 0;
  do {
    iVar2 = *(int *)(in_ECX + iVar5 * 4);
    if (iVar2 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar4 = &DAT_00c7f618;
      }
      else {
        puVar4 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar3 = *(uint *)(iVar2 + -4);
      uVar1 = *puVar4;
      *puVar4 = *puVar4 - uVar3;
      puVar4[1] = puVar4[1] - (uint)(uVar1 < uVar3);
      free((void *)(iVar2 + -4));
      *(undefined4 *)(in_ECX + iVar5 * 4) = 0;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  ExceptionList = local_10;
  return;
}

