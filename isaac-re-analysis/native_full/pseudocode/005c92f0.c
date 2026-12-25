/* Static decompiler output; not original source. Address 0x005c92f0 */

int FUN_005c92f0(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  int iVar4;
  char local_20 [4];
  int local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af5df0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0041af60(local_20,3,0xde,0xffffffff,0,0);
  uVar2 = 0;
  if (local_14 != 0) {
    do {
      iVar4 = *(int *)(local_1c + uVar2 * 4);
      if (*(int *)(iVar4 + 0x410) == in_ECX) goto LAB_005c9362;
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_14);
  }
  iVar4 = 0;
LAB_005c9362:
  if (local_20[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_1c != 0) {
      uVar1 = *(uint *)(local_1c + -4);
      uVar2 = *puVar3;
      *puVar3 = *puVar3 - uVar1;
      puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
      free((void *)(local_1c + -4));
    }
  }
  ExceptionList = local_10;
  return iVar4;
}

