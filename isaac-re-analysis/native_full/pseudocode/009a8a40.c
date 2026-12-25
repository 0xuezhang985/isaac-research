/* Static decompiler output; not original source. Address 0x009a8a40 */

void FUN_009a8a40(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int local_ec [53];
  int *local_18;
  int local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  local_8 = in_ECX + 0x59a4;
  piVar5 = (int *)(in_ECX + 0x5b84);
  local_10 = 2;
  local_14 = 2;
  do {
    uVar8 = local_10;
    iVar3 = local_14;
    piVar7 = piVar5;
    if (((*piVar5 != 0) && (local_c = piVar5, iVar1 = FUN_0084bf30(*piVar5), iVar1 < 0)) &&
       (*piVar5 = 0, uVar8 < 2)) {
      local_18 = piVar5;
      iVar1 = 2 - uVar8;
      do {
        piVar7 = piVar5;
        piVar6 = local_ec;
        for (iVar3 = 0x33; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar6 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar6 = piVar6 + 1;
        }
        piVar7 = piVar5 + 0x33;
        piVar6 = piVar5;
        for (iVar3 = 0x33; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar6 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar6 = piVar6 + 1;
        }
        piVar7 = piVar5 + 0x33;
        piVar5 = piVar5 + 0x33;
        piVar6 = local_ec;
        for (iVar3 = 0x33; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        iVar1 = iVar1 + -1;
        piVar7 = local_c;
        uVar8 = local_10;
        iVar3 = local_14;
      } while (iVar1 != 0);
    }
    piVar5 = piVar7 + -0x33;
    local_10 = uVar8 - 1;
    local_14 = iVar3 + -1;
  } while (local_14 != 0);
  uVar8 = 0;
  piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2 != 0) {
    local_14 = 0;
    local_c = piVar5;
    do {
      iVar3 = piVar7[1];
      if (iVar3 - *piVar7 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar3 = piVar7[1];
      }
      puVar4 = (undefined4 *)*piVar7;
      if (uVar8 < (uint)(iVar3 - (int)puVar4 >> 2)) {
        puVar4 = puVar4 + uVar8;
      }
      uVar9 = 0xffffffff;
      uVar2 = FUN_0084bf30(*puVar4);
      FUN_0084ca00(uVar2,uVar9,puVar4);
      uVar8 = uVar8 + 1;
      piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
    } while (uVar8 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2));
  }
  return;
}

