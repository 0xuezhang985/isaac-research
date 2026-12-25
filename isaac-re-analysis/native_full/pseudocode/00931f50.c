/* Static decompiler output; not original source. Address 0x00931f50 */

void FUN_00931f50(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *(undefined4 *)(param_2 + 8);
  uVar2 = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[4] = uVar1;
  *param_1 = uVar1;
  param_1[3] = uVar2;
  param_1[1] = uVar2;
  param_1[6] = uVar3;
  param_1[2] = uVar3;
  param_1[7] = uVar4;
  param_1[5] = uVar4;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}

