/* Static decompiler output; not original source. Address 0x004cf5b0 */

void FUN_004cf5b0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint *in_EDX;
  uint *puVar3;
  char local_24 [4];
  int local_20;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1690;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0041af60(local_24,0x328,0xffffffff,0xffffffff,0,0);
  uVar2 = 0;
  *in_EDX = local_18;
  *param_1 = 0;
  if (local_18 != 0) {
    do {
      if (*(int *)(*(int *)(local_20 + uVar2 * 4) + 0x3bc) == in_ECX) {
        *param_1 = *param_1 + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_18);
  }
  if (local_24[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_20 != 0) {
      uVar1 = *(uint *)(local_20 + -4);
      uVar2 = *puVar3;
      *puVar3 = *puVar3 - uVar1;
      puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
      free((void *)(local_20 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

