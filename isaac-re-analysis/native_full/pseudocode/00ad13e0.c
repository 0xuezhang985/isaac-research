/* Static decompiler output; not original source. Address 0x00ad13e0 */

void FUN_00ad13e0(int *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  local_10 = 0;
  iVar3 = param_1[0xd2];
  FUN_00ab6ee0(param_2,*param_1,5);
  local_c = (int *)0x0;
  local_14 = -1;
  iVar6 = local_14;
  piVar4 = param_1;
  if (0 < *param_1) {
    do {
      piVar4 = piVar4 + 1;
      FUN_00ab6ee0(param_2,*piVar4,4);
      local_14 = *piVar4;
      if (*piVar4 <= iVar6) {
        local_14 = iVar6;
      }
      local_c = (int *)((int)local_c + 1);
      iVar6 = local_14;
    } while ((int)local_c < *param_1);
  }
  local_14 = local_14 + 1;
  if (0 < local_14) {
    local_c = param_1 + 0x50;
    piVar4 = param_1 + 0x30;
    do {
      FUN_00ab6ee0(param_2,piVar4[-0x10] + -1,3);
      FUN_00ab6ee0(param_2,*piVar4,2);
      bVar1 = 0;
      if (*piVar4 != 0) {
        FUN_00ab6ee0(param_2,piVar4[0x10],8);
        bVar1 = (byte)*piVar4;
      }
      iVar6 = 0;
      piVar5 = local_c;
      if (0 < 1 << (bVar1 & 0x1f)) {
        do {
          FUN_00ab6ee0(param_2,*piVar5 + 1,8);
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < 1 << ((byte)*piVar4 & 0x1f));
      }
      local_c = local_c + 8;
      piVar4 = piVar4 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  FUN_00ab6ee0(param_2,param_1[0xd0] + -1,2);
  iVar6 = 0;
  if ((iVar3 == 0) || (uVar2 = iVar3 - 1, uVar2 == 0)) {
    FUN_00ab6ee0(param_2,0,4);
    local_8 = 0;
    if ((iVar3 == 0) || (local_8 = 0, iVar3 == 1)) goto LAB_00ad1550;
  }
  else {
    do {
      iVar6 = iVar6 + 1;
      uVar2 = uVar2 >> 1;
    } while (uVar2 != 0);
    FUN_00ab6ee0(param_2,iVar6,4);
  }
  uVar2 = iVar3 - 1;
  local_8 = 0;
  do {
    local_8 = local_8 + 1;
    uVar2 = uVar2 >> 1;
  } while (uVar2 != 0);
LAB_00ad1550:
  iVar3 = 0;
  local_14 = 0;
  piVar4 = param_1;
  if (0 < *param_1) {
    do {
      local_10 = local_10 + param_1[piVar4[1] + 0x20];
      if (iVar3 < local_10) {
        iVar6 = local_10 - iVar3;
        piVar5 = param_1 + iVar3 + 0xd3;
        iVar3 = iVar3 + iVar6;
        do {
          FUN_00ab6ee0(param_2,*piVar5,local_8);
          piVar5 = piVar5 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      local_14 = local_14 + 1;
      piVar4 = piVar4 + 1;
    } while (local_14 < *param_1);
  }
  return;
}

