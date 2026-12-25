/* Static decompiler output; not original source. Address 0x007de3a0 */

void FUN_007de3a0(undefined4 *param_1,undefined4 *param_2,int param_3)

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
      uVar2 = param_1[5];
      uVar3 = param_1[6];
      uVar4 = param_1[7];
      puVar1 = (undefined4 *)(param_3 + 0x10 + (int)param_1);
      *puVar1 = param_1[4];
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      uVar2 = param_1[9];
      uVar3 = param_1[10];
      uVar4 = param_1[0xb];
      puVar1 = (undefined4 *)(param_3 + 0x20 + (int)param_1);
      *puVar1 = param_1[8];
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      *(undefined4 *)(param_3 + 0x30 + (int)param_1) = param_1[0xc];
      param_1 = param_1 + 0xd;
    } while (param_1 != param_2);
  }
  return;
}

