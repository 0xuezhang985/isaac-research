/* Static decompiler output; not original source. Address 0x006be840 */

int * FUN_006be840(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined8 local_48;
  undefined4 local_40;
  char local_3c [4];
  int local_38;
  uint local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa865;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (in_ECX[10] != 0x35) {
    ExceptionList = &local_10;
    if ((((in_ECX[0x5a] & 0x100U) != 0) &&
        (*(char *)(*(int *)(DAT_00c71678 + 0x18300) + 0x72a1) == '\0')) &&
       ((cVar1 = FUN_006ac710(0xf,in_ECX[8]), cVar1 != '\0' || (in_ECX[0xf1] == 0)))) {
      iVar3 = FUN_00707370(0);
      piVar5 = in_ECX + 0xf1;
      if (in_ECX[0xf1] != 0) {
        local_20 = piVar5;
        FUN_004cf210(&local_20);
      }
      *piVar5 = iVar3;
      if (iVar3 != 0) {
        FUN_004cdcf0(piVar5);
      }
    }
    piVar5 = in_ECX + 0xf1;
    if ((int *)in_ECX[0xf1] != (int *)0x0) {
      ExceptionList = local_10;
      return (int *)in_ECX[0xf1];
    }
    if ((in_ECX[10] == 0xd5) || (in_ECX[0x2e1] < 0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    local_1c = (int *)CONCAT31(local_1c._1_3_,1);
    if ((in_ECX[0x5a] & 0x20000000U) == 0) {
      local_1c = (int *)((uint)local_1c._1_3_ << 8);
    }
    piVar7 = (int *)FUN_007069a0(local_1c,uVar4,0,uVar2);
    if (piVar7 == (int *)0x0) {
      piVar5 = (int *)FUN_00417870(0);
      ExceptionList = local_10;
      return piVar5;
    }
    cVar1 = FUN_006ac530();
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return piVar7;
    }
    cVar1 = FUN_00417430(0,0x100000);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return piVar7;
    }
    if (*piVar5 != 0) {
      local_20 = piVar5;
      FUN_004cf210(&local_20);
    }
    *piVar5 = (int)piVar7;
    FUN_004cdcf0(piVar5);
    ExceptionList = local_10;
    return piVar7;
  }
  local_1c = in_ECX + 0xf1;
  local_2c = (int *)in_ECX[0xf1];
  if (local_2c != (int *)0x0) {
    return local_2c;
  }
  piVar7 = (int *)0x0;
  local_28 = (int *)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  local_24 = local_2c;
  local_18 = local_2c;
  FUN_0041af60(local_3c,0x35,0xffffffff,0xffffffff,0,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  piVar5 = (int *)(DAT_00c71678 + 0x1baa8);
  local_14 = 0;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar5 >> 2 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    do {
      iVar3 = piVar5[1];
      if (iVar3 - *piVar5 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar3 = piVar5[1];
      }
      piVar5 = (int *)*piVar5;
      if (local_14 < (uint)(iVar3 - (int)piVar5 >> 2)) {
        piVar5 = piVar5 + local_14;
      }
      local_20 = (int *)*piVar5;
      if (in_ECX[0x3c7] == -1) {
        uVar2 = 0;
        if (local_30 != 0) {
          do {
            piVar5 = *(int **)(local_38 + uVar2 * 4);
            if ((piVar5 != in_ECX) && ((int *)piVar5[0xf1] == local_20)) goto LAB_006be971;
            uVar2 = uVar2 + 1;
          } while (uVar2 < local_30);
        }
LAB_006be94c:
        if (piVar7 == local_18) {
          FUN_0042c920(piVar7,&local_20);
          local_18 = local_24;
          piVar7 = local_28;
        }
        else {
          *piVar7 = (int)local_20;
          local_28 = piVar7 + 1;
          piVar7 = local_28;
        }
      }
      else if (local_20[0x586] == in_ECX[0x3c7]) goto LAB_006be94c;
LAB_006be971:
      piVar6 = local_2c;
      piVar5 = (int *)(DAT_00c71678 + 0x1baa8);
      local_14 = local_14 + 1;
    } while (local_14 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar5 >> 2));
    if (local_2c != piVar7) {
      local_4c = in_ECX[0xfb];
      local_48 = 0x700000002;
      local_40 = 7;
      iVar3 = FUN_007e9020((int)piVar7 - (int)local_2c >> 2);
      iVar3 = piVar6[iVar3];
      goto LAB_006bea36;
    }
  }
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = DAT_00c7b640;
  local_60 = DAT_00c7b644;
  local_5c = DAT_00c7b640;
  local_58 = DAT_00c7b644;
  local_54 = 0;
  local_50 = 0;
  (**(code **)(*in_ECX + 0x24))(&local_74);
  iVar3 = FUN_00417870(0);
LAB_006bea36:
  piVar5 = local_1c;
  if (*local_1c != 0) {
    local_20 = local_1c;
    FUN_004cf210(&local_20);
  }
  *piVar5 = iVar3;
  if (iVar3 != 0) {
    FUN_004cdcf0(piVar5);
  }
  piVar5 = (int *)*piVar5;
  uVar2 = local_8 >> 8;
  local_8 = local_8 & 0xffffff00;
  if (local_3c[0] == '\0') {
    local_8 = CONCAT31((int3)uVar2,2);
    FUN_00a648b0(0,0);
  }
  if (piVar6 == (int *)0x0) {
    ExceptionList = local_10;
    return piVar5;
  }
  uVar2 = (int)local_18 - (int)piVar6 & 0xfffffffc;
  piVar7 = piVar6;
  if (0xfff < uVar2) {
    piVar7 = (int *)piVar6[-1];
    uVar2 = uVar2 + 0x23;
    if (0x1f < (uint)((int)piVar6 + (-4 - (int)piVar7))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_00aef15c(piVar7,uVar2);
  ExceptionList = local_10;
  return piVar5;
}

