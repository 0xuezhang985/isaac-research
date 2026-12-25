/* Static decompiler output; not original source. Address 0x009baaa0 */

uint FUN_009baaa0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  if (param_1 < 0) {
    FUN_00a112c0(8,
                 "PlayerManager::GetPlayerSlotFromController() recieved invalid controllerID (%d) \n"
                 ,param_1);
  }
  else {
    bVar9 = false;
    if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
      iVar2 = FUN_0090b010(param_1);
      if (iVar2 == 0) {
        FUN_00a112c0(8,
                     "PlayerManager::GetPlayerSlotFromController() could not find NetInputDevice with controllerID(%d) \n"
                     ,param_1);
        return 0xffffffff;
      }
      cVar1 = (**(code **)(*(int *)(iVar2 + 0x370) + 0x14))();
      bVar9 = cVar1 == '\0';
    }
    piVar3 = (int *)(in_ECX + 0xc);
    uVar7 = 0;
    do {
      iVar2 = *piVar3;
      if (iVar2 == param_1) {
        return uVar7;
      }
      piVar4 = *(int **)(DAT_00c7169c + 0x4b3d8);
      if ((piVar4 != *(int **)(DAT_00c7169c + 0x4b3dc)) && (!bVar9)) {
        if (iVar2 < 0) {
LAB_009babda:
          *(int *)(in_ECX + 0xc + uVar7 * 0x14) = param_1;
          *(undefined4 *)(in_ECX + 0x14 + uVar7 * 0x14) = 0xffffffff;
          return uVar7;
        }
        uVar5 = 0;
        uVar8 = (int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar4 >> 2;
        if (uVar8 != 0) {
          do {
            if (*(int *)(*piVar4 + 0xc) == iVar2) {
              cVar1 = (**(code **)(*(int *)(*piVar4 + 0x370) + 0x14))();
              if (cVar1 == '\0') {
                if (uVar7 < 3) {
                  iVar2 = 3 - uVar7;
                  puVar6 = (undefined4 *)(in_ECX + 0x48);
                  do {
                    *puVar6 = puVar6[-5];
                    puVar6[1] = puVar6[-4];
                    puVar6[2] = puVar6[-3];
                    puVar6[3] = puVar6[-2];
                    puVar6[4] = puVar6[-1];
                    iVar2 = iVar2 + -1;
                    puVar6 = puVar6 + -5;
                  } while (iVar2 != 0);
                }
                goto LAB_009babda;
              }
              break;
            }
            uVar5 = uVar5 + 1;
            piVar4 = piVar4 + 1;
          } while (uVar5 < uVar8);
        }
      }
      if (*piVar3 < 0) goto LAB_009babda;
      uVar7 = uVar7 + 1;
      piVar3 = piVar3 + 5;
    } while (uVar7 < 4);
  }
  return 0xffffffff;
}

