/* Static decompiler output; not original source. Address 0x0090d3f0 */

void FUN_0090d3f0(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar2 = 0;
  piVar3 = (int *)(DAT_00c71678 + 0x1baa8);
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar3 >> 2 != 0) {
    do {
      iVar1 = piVar3[1];
      if (iVar1 - *piVar3 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar1 = piVar3[1];
      }
      piVar3 = (int *)*piVar3;
      if (uVar2 < (uint)(iVar1 - (int)piVar3 >> 2)) {
        piVar3 = piVar3 + uVar2;
      }
      iVar1 = *piVar3;
      uVar4 = 0;
      do {
        if (0 < *(int *)(*(int *)(iVar1 + 0x16c8) + uVar4 * 4)) {
          FUN_0092a2d0(uVar4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x2dd);
      uVar2 = uVar2 + 1;
      piVar3 = (int *)(DAT_00c71678 + 0x1baa8);
    } while (uVar2 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar3 >> 2));
  }
  FUN_0090d640(1);
  return;
}

