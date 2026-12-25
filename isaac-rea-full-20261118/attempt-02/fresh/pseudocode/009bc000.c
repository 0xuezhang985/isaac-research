/* Static decompiler output; not original source. Address 0x009bc000 */

void FUN_009bc000(void)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  char local_20 [4];
  int local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e96d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = in_ECX[1];
  uVar4 = 0;
  iVar5 = *in_ECX;
  if (iVar2 - iVar5 >> 2 != 0) {
    do {
      if (iVar2 - iVar5 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n",uVar1);
      }
      FUN_007a8350();
      iVar2 = in_ECX[1];
      uVar4 = uVar4 + 1;
      iVar5 = *in_ECX;
    } while (uVar4 < (uint)(iVar2 - iVar5 >> 2));
  }
  FUN_0041af60(local_20,3,0xffffffff,0xffffffff,1,0);
  local_8 = 0;
  uVar1 = 0;
  if (local_14 != 0) {
    do {
      FUN_0062c8a0();
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_14);
  }
  if (local_20[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_1c != 0) {
      uVar4 = *(uint *)(local_1c + -4);
      uVar1 = *puVar3;
      *puVar3 = *puVar3 - uVar4;
      puVar3[1] = puVar3[1] - (uint)(uVar1 < uVar4);
      free((void *)(local_1c + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

