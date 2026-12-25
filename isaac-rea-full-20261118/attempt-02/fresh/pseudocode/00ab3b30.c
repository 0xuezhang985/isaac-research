/* Static decompiler output; not original source. Address 0x00ab3b30 */

int FUN_00ab3b30(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = param_1[1];
  uVar1 = (uint)(0x3b9ac9f4 / (ulonglong)(uint)(param_3 * 0x80));
  if (uVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x48;
    (**(code **)*param_1)(param_1);
  }
  uVar5 = param_4;
  if ((int)uVar1 < (int)param_4) {
    uVar5 = uVar1;
  }
  *(uint *)(iVar2 + 0x50) = uVar5;
  iVar2 = FUN_00ab3690(param_1,param_2,param_4 * 4);
  uVar1 = 0;
  if (param_4 != 0) {
    do {
      uVar3 = param_4 - uVar1;
      if (uVar5 < param_4 - uVar1) {
        uVar3 = uVar5;
      }
      iVar4 = FUN_00ab3810(param_1,param_2,uVar3 * param_3 * 0x80);
      for (uVar5 = uVar3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(int *)(iVar2 + uVar1 * 4) = iVar4;
        uVar1 = uVar1 + 1;
        iVar4 = iVar4 + param_3 * 0x80;
      }
      uVar5 = uVar3;
    } while (uVar1 < param_4);
  }
  return iVar2;
}

