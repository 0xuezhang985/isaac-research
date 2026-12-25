/* Static decompiler output; not original source. Address 0x00acfc30 */

void FUN_00acfc30(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int local_8;
  
  iVar6 = 0;
  FUN_00ab6ee0(param_2,*param_1,0x18);
  FUN_00ab6ee0(param_2,param_1[1],0x18);
  FUN_00ab6ee0(param_2,param_1[2] + -1,0x18);
  FUN_00ab6ee0(param_2,param_1[3] + -1,6);
  FUN_00ab6ee0(param_2,param_1[5],8);
  local_8 = 0;
  if (0 < (int)param_1[3]) {
    puVar5 = param_1 + 6;
    do {
      uVar4 = *puVar5;
      iVar3 = 0;
      uVar1 = uVar4;
      if (uVar4 == 0) {
LAB_00acfccc:
        uVar2 = 4;
      }
      else {
        do {
          iVar3 = iVar3 + 1;
          uVar1 = uVar1 >> 1;
        } while (uVar1 != 0);
        if (iVar3 < 4) goto LAB_00acfccc;
        FUN_00ab6ee0(param_2,uVar4,3);
        FUN_00ab6ee0(param_2,1,1);
        uVar4 = (int)*puVar5 >> 3;
        uVar2 = 5;
      }
      FUN_00ab6ee0(param_2,uVar4,uVar2);
      iVar3 = 0;
      for (uVar4 = *puVar5; uVar4 != 0; uVar4 = uVar4 >> 1) {
        iVar3 = iVar3 + (uVar4 & 1);
      }
      iVar6 = iVar6 + iVar3;
      local_8 = local_8 + 1;
      puVar5 = puVar5 + 1;
    } while (local_8 < (int)param_1[3]);
    if (0 < iVar6) {
      param_1 = param_1 + 0x46;
      do {
        FUN_00ab6ee0(param_2,*param_1,8);
        param_1 = param_1 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}

