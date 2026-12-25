/* Static decompiler output; not original source. Address 0x00ace840 */

void FUN_00ace840(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  
  if (*param_2 < 2) {
    iVar1 = 0;
    uVar2 = 1;
  }
  else {
    FUN_00ab6ee0(param_3,1,1);
    iVar1 = *param_2 + -1;
    uVar2 = 4;
  }
  FUN_00ab6ee0(param_3,iVar1,uVar2);
  if (param_2[0x121] < 1) {
    FUN_00ab6ee0(param_3,0,1);
  }
  else {
    FUN_00ab6ee0(param_3,1,1);
    FUN_00ab6ee0(param_3,param_2[0x121] + -1,8);
    local_8 = 0;
    if (0 < param_2[0x121]) {
      piVar4 = param_2 + 0x222;
      do {
        iVar1 = 0;
        uVar3 = *(int *)(param_1 + 4) - 1;
        if (*(int *)(param_1 + 4) == 0) {
          uVar3 = 0;
        }
        for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
          iVar1 = iVar1 + 1;
        }
        FUN_00ab6ee0(param_3,piVar4[-0x100],iVar1);
        iVar1 = 0;
        uVar3 = *(int *)(param_1 + 4) - 1;
        if (*(int *)(param_1 + 4) == 0) {
          uVar3 = 0;
        }
        for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
          iVar1 = iVar1 + 1;
        }
        FUN_00ab6ee0(param_3,*piVar4,iVar1);
        local_8 = local_8 + 1;
        piVar4 = piVar4 + 1;
      } while (local_8 < param_2[0x121]);
    }
  }
  FUN_00ab6ee0(param_3,0,2);
  iVar1 = *param_2;
  if ((1 < iVar1) && (iVar5 = 0, piVar4 = param_2, 0 < *(int *)(param_1 + 4))) {
    do {
      FUN_00ab6ee0(param_3,piVar4[1],4);
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < *(int *)(param_1 + 4));
    iVar1 = *param_2;
  }
  iVar5 = 0;
  if (0 < iVar1) {
    piVar4 = param_2 + 0x111;
    do {
      FUN_00ab6ee0(param_3,0,8);
      FUN_00ab6ee0(param_3,piVar4[-0x10],8);
      FUN_00ab6ee0(param_3,*piVar4,8);
      piVar4 = piVar4 + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *param_2);
  }
  return;
}

