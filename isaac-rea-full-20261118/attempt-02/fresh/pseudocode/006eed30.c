/* Static decompiler output; not original source. Address 0x006eed30 */

int FUN_006eed30(void)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  char local_20 [4];
  int local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af3860;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = 2;
  FUN_0041af60(local_20,5,0xffffffff,0xffffffff,0,0);
  uVar4 = 0;
  if (local_14 != 0) {
    do {
      iVar1 = *(int *)(local_1c + uVar4 * 4);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 5)) && (iVar1 != in_ECX)) &&
         (iVar5 < *(int *)(iVar1 + 0x528))) {
        iVar5 = *(int *)(iVar1 + 0x528);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_14);
  }
  *(int *)(in_ECX + 0x528) = iVar5 + 1;
  if (local_20[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_1c != 0) {
      uVar2 = *(uint *)(local_1c + -4);
      uVar4 = *puVar3;
      *puVar3 = *puVar3 - uVar2;
      puVar3[1] = puVar3[1] - (uint)(uVar4 < uVar2);
      free((void *)(local_1c + -4));
    }
  }
  ExceptionList = local_10;
  return iVar5 + 1;
}

