/* Static decompiler output; not original source. Address 0x006fe2f0 */

void FUN_006fe2f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = *(int *)(in_ECX + 0x1baac);
  iVar2 = *(int *)(in_ECX + 0x1baa8);
  if (iVar1 - iVar2 >> 2 != 0) {
    do {
      if (iVar1 - iVar2 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
      }
      FUN_007a6680(0);
      iVar1 = *(int *)(in_ECX + 0x1baac);
      uVar3 = uVar3 + 1;
      iVar2 = *(int *)(in_ECX + 0x1baa8);
    } while (uVar3 < (uint)(iVar1 - iVar2 >> 2));
  }
  FUN_0073fc80(param_1,param_2);
  FUN_00802980();
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  FUN_006eef60();
  iVar1 = FUN_007ebe20(*(undefined4 *)(iVar1 + 0x1bb0));
  *(int *)(in_ECX + 0x1ad90) = iVar1;
  if (iVar1 == -1) {
    *(undefined4 *)(in_ECX + 0x1ad90) = 0;
  }
  return;
}

