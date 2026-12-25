/* Static decompiler output; not original source. Address 0x00aec850 */

int * FUN_00aec850(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  
  uVar2 = (int)param_1 - 1U & 0xffc00000;
  bVar4 = *(int *)(uVar2 + 100) != 0;
  if (*(int *)(uVar2 + 0x60) != 1) {
    iVar1 = *param_1;
    piVar3 = param_1 + iVar1 * 0xc;
    if (((piVar3 < (int *)(*(int *)(uVar2 + 0x68) * 0x30 + 0x6c + uVar2)) && (piVar3[6] == 0)) &&
       (iVar1 = iVar1 + *piVar3, bVar4)) {
      FUN_00aec930(piVar3,param_2);
    }
    if ((((int *)(uVar2 + 0x6c) < param_1) &&
        (piVar3 = (int *)((int)param_1 + (-0x30 - param_1[-0xb])), piVar3[6] == 0)) &&
       (iVar1 = iVar1 + *piVar3, param_1 = piVar3, bVar4)) {
      FUN_00aec930(piVar3,param_2);
    }
    FUN_00aec650(uVar2,(int)((int)param_1 + (-0x6c - ((int)param_1 - 1U & 0xffc00000))) / 0x30,iVar1
                 ,param_2);
    return param_1;
  }
  param_1[6] = 0;
  return param_1;
}

