/* Static decompiler output; not original source. Address 0x00ad1110 */

undefined4
FUN_00ad1110(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int *param_5,int param_6,
            undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_14;
  int local_10;
  int local_8;
  
  iVar7 = *(int *)(param_2 + 0x24) / 2;
  local_14 = FUN_00aaca80();
  if (0 < param_6) {
    param_4 = param_4 - (int)param_5;
    local_8 = local_14 - (int)param_5;
    iVar3 = 0;
    iVar6 = param_6;
    do {
      iVar2 = *(int *)(param_4 + (int)param_5);
      local_10 = iVar3 + 1;
      if (*param_5 == 0) {
        local_10 = iVar3;
      }
      iVar3 = 0;
      if (0 < iVar7) {
        puVar5 = (undefined4 *)(local_8 + (int)param_5);
        do {
          iVar1 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          *puVar5 = *(undefined4 *)(iVar2 + iVar1);
          puVar5 = puVar5 + param_6;
        } while (iVar3 < iVar7);
      }
      param_5 = param_5 + 1;
      iVar6 = iVar6 + -1;
      iVar3 = local_10;
    } while (iVar6 != 0);
    if (local_10 != 0) {
      uVar4 = FUN_00ad05b0(&local_14,1,param_7,local_10);
      return uVar4;
    }
  }
  return 0;
}

