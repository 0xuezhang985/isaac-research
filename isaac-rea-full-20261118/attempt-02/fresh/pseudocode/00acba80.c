/* Static decompiler output; not original source. Address 0x00acba80 */

void FUN_00acba80(int *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  iVar1 = param_1[0x6b];
  if ((((6 < param_1[0x5c] - 1U) || (param_1[0x5d] != 0)) || (param_1[0x5e] != 0)) ||
     ((param_1[0x5f] < 0 || (param_1[0x30] <= param_1[0x5f])))) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[0x5c];
    *(int *)(*param_1 + 0x1c) = param_1[0x5d];
    *(int *)(*param_1 + 0x20) = param_1[0x5e];
    *(int *)(*param_1 + 0x24) = param_1[0x5f];
    (**(code **)*param_1)(param_1);
  }
  iVar2 = 0;
  if (0 < param_1[9]) {
    puVar4 = (undefined4 *)(iVar1 + 0x54);
    do {
      *puVar4 = FUN_00acb930;
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[9]);
  }
  pcVar3 = FUN_00acba20;
  if (param_1[0x5f] == 0) {
    pcVar3 = FUN_00acba50;
  }
  *(code **)(iVar1 + 0x7c) = pcVar3;
  return;
}

