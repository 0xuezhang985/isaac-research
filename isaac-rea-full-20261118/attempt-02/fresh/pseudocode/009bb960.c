/* Static decompiler output; not original source. Address 0x009bb960 */

void FUN_009bb960(void)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar1 = in_ECX[1];
  iVar3 = *in_ECX;
  if (iVar1 - iVar3 >> 2 != 0) {
    do {
      if (iVar1 - iVar3 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
      }
      FUN_007a4ba0(0);
      iVar1 = in_ECX[1];
      uVar2 = uVar2 + 1;
      iVar3 = *in_ECX;
    } while (uVar2 < (uint)(iVar1 - iVar3 >> 2));
  }
  uVar2 = 0;
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  if (*(int *)(iVar1 + 0x1264) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(iVar1 + 0x125c) + uVar2 * 4);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x28) == 3)) {
        FUN_0062b360();
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(iVar1 + 0x1264));
    *(undefined4 *)(DAT_00c71678 + 0x676b0) = 0;
    return;
  }
  *(undefined4 *)(DAT_00c71678 + 0x676b0) = 0;
  return;
}

