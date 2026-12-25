/* Static decompiler output; not original source. Address 0x00930ee0 */

void FUN_00930ee0(char param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  
  if (((param_1 == '\0') && (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)))
     && (iVar3 = FUN_009be080(0x2b1,DAT_00c71678 + 0x1baa8,1), iVar3 != 0)) {
    uVar7 = 0;
    iVar3 = *(int *)(DAT_00c71678 + 0x18300);
    if (*(int *)(iVar3 + 0x1264) != 0) {
      do {
        iVar6 = DAT_00c71678;
        iVar1 = *(int *)(*(int *)(iVar3 + 0x125c) + uVar7 * 4);
        if ((*(int *)(iVar1 + 0x28) == 5) && (*(int *)(iVar1 + 0x2c) == 100)) {
          piVar5 = *(int **)(DAT_00c71678 + 0x1baa8);
          if (*(int *)(DAT_00c71678 + 0x1baac) - (int)piVar5 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            piVar5 = *(int **)(iVar6 + 0x1baa8);
          }
          iVar1 = *piVar5;
          iVar6 = *(int *)(iVar1 + 0x1774);
          if ((int)(iVar6 - *(int *)(iVar1 + 6000) & 0xfffffff0U) < 0x2b11) {
            FUN_00a112c0(0x10,"Collectible ID out of bounds!\n");
            iVar6 = *(int *)(iVar1 + 0x1774);
          }
          uVar4 = (iVar6 - *(int *)(iVar1 + 6000) >> 4) - 1;
          uVar8 = 0x2b1;
          if (uVar4 < 0x2b1) {
            uVar8 = uVar4;
          }
          puVar9 = (uint *)(uVar8 * 0x10 + *(int *)(iVar1 + 6000));
          uVar4 = *puVar9;
          if (uVar4 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar4 = *puVar9;
            if (uVar4 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar4 = uVar4 >> ((byte)puVar9[1] & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)puVar9[2] & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)puVar9[3] & 0x1f) ^ uVar4;
          *puVar9 = uVar4;
          uVar4 = uVar4 % 0xd;
          if (uVar4 != 0) {
            do {
              FUN_006edfa0(1);
              uVar4 = uVar4 - 1;
            } while (0 < (int)uVar4);
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar3 + 0x1264));
    }
  }
  return;
}

