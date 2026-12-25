/* Static decompiler output; not original source. Address 0x007584b0 */

void FUN_007584b0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  piVar1 = (int *)(DAT_00c71678 + 0x1baa8);
  iVar5 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar1 >> 2 != 0) {
    do {
      iVar3 = piVar1[1];
      if (iVar3 - *piVar1 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar3 = piVar1[1];
        iVar5 = DAT_00c71678;
      }
      piVar1 = (int *)*piVar1;
      if (uVar4 < (uint)(iVar3 - (int)piVar1 >> 2)) {
        piVar1 = piVar1 + uVar4;
      }
      iVar3 = *piVar1;
      iVar2 = *(int *)(iVar3 + 0x3bc);
      if ((iVar2 == 0) || (*(int *)(iVar2 + 0x28) != 1)) {
        if (*(int *)(iVar3 + 0x2c) == 1) {
          piVar1 = *(int **)(iVar5 + 0x1baa8);
          if (*(int *)(iVar5 + 0x1baac) - (int)piVar1 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            piVar1 = *(int **)(iVar5 + 0x1baa8);
            iVar5 = DAT_00c71678;
          }
          iVar2 = *piVar1;
        }
        else {
          iVar2 = 0;
        }
      }
      if (iVar2 == in_ECX) {
        *(undefined1 *)(iVar3 + 0x131c) = 1;
      }
      piVar1 = (int *)(iVar5 + 0x1baa8);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(iVar5 + 0x1baac) - *piVar1 >> 2));
  }
  return;
}

