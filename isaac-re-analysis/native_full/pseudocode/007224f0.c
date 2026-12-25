/* Static decompiler output; not original source. Address 0x007224f0 */

void FUN_007224f0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 != param_2) {
    param_3 = param_3 - (int)param_1;
    do {
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      uVar4 = param_1[3];
      puVar1 = (undefined4 *)(param_3 + (int)param_1);
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      *(undefined8 *)(param_3 + 0x10 + (int)param_1) = *(undefined8 *)(param_1 + 4);
      *(undefined4 *)(param_3 + 0x18 + (int)param_1) = param_1[6];
      param_1 = param_1 + 7;
    } while (param_1 != param_2);
  }
  return;
}

