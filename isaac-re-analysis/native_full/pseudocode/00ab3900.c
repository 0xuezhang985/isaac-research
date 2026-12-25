/* Static decompiler output; not original source. Address 0x00ab3900 */

int FUN_00ab3900(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar3 = param_1[1];
  if ((char)param_1[4] == '\0') {
    iVar4 = param_1[0x12];
  }
  else {
    iVar4 = param_1[0x30];
  }
  if (iVar4 < 0xd) {
    uVar7 = (8 < iVar4) + 1;
  }
  else {
    uVar7 = 2;
  }
  if (1000000000 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 9;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = (int)(0x10 / (ulonglong)uVar7);
  uVar6 = (param_3 - 1) + iVar1 & -iVar1;
  uVar2 = (uint)(0x3b9ac9f4 / (ulonglong)(uVar7 * uVar6));
  if (uVar2 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x48;
    (**(code **)*param_1)(param_1);
  }
  uVar8 = param_4;
  if ((int)uVar2 < (int)param_4) {
    uVar8 = uVar2;
  }
  *(uint *)(iVar3 + 0x50) = uVar8;
  iVar3 = param_4 * 4;
  if (iVar4 < 9) {
    iVar3 = FUN_00ab3690(param_1,param_2,iVar3);
    uVar2 = 0;
    if (param_4 != 0) {
      do {
        uVar5 = param_4 - uVar2;
        if (uVar8 < param_4 - uVar2) {
          uVar5 = uVar8;
        }
        uVar8 = uVar5;
        iVar4 = FUN_00ab3810(param_1,param_2,uVar7 * uVar8 * uVar6);
        for (uVar5 = uVar8; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(int *)(iVar3 + uVar2 * 4) = iVar4;
          uVar2 = uVar2 + 1;
          iVar4 = iVar4 + uVar6;
        }
      } while (uVar2 < param_4);
      return iVar3;
    }
  }
  else if (iVar4 < 0xd) {
    iVar3 = FUN_00ab3690(param_1,param_2,iVar3);
    uVar2 = 0;
    if (param_4 != 0) {
      do {
        uVar5 = param_4 - uVar2;
        if (uVar8 < param_4 - uVar2) {
          uVar5 = uVar8;
        }
        uVar8 = uVar5;
        iVar4 = FUN_00ab3810(param_1,param_2,uVar7 * uVar8 * uVar6);
        if (uVar8 != 0) {
          uVar5 = uVar8;
          do {
            *(int *)(iVar3 + uVar2 * 4) = iVar4;
            uVar2 = uVar2 + 1;
            iVar4 = iVar4 + uVar6 * 2;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      } while (uVar2 < param_4);
      return iVar3;
    }
  }
  else {
    iVar3 = FUN_00ab3690(param_1,param_2,iVar3);
    uVar2 = 0;
    if (param_4 != 0) {
      do {
        uVar5 = param_4 - uVar2;
        if (uVar8 < param_4 - uVar2) {
          uVar5 = uVar8;
        }
        uVar8 = uVar5;
        iVar4 = FUN_00ab3810(param_1,param_2,uVar7 * uVar8 * uVar6);
        if (uVar8 != 0) {
          uVar5 = uVar8;
          do {
            *(int *)(iVar3 + uVar2 * 4) = iVar4;
            uVar2 = uVar2 + 1;
            iVar4 = iVar4 + uVar6 * 2;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      } while (uVar2 < param_4);
    }
  }
  return iVar3;
}

