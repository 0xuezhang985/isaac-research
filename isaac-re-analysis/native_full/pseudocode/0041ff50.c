/* Static decompiler output; not original source. Address 0x0041ff50 */

void FUN_0041ff50(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if (param_1 != param_2) {
    param_1 = param_1 - (int)param_3;
    puVar5 = param_3 + 7;
    do {
      puVar5[-1] = 0;
      puVar5[-6] = 0;
      *param_3 = 0;
      puVar5[-4] = 0;
      puVar5[-5] = 0;
      puVar5[-2] = 0;
      puVar5[-3] = 0;
      *puVar5 = 0;
      puVar5[-1] = DAT_00c7b640;
      uVar3 = DAT_00c7b644;
      uVar2 = puVar5[-1];
      *puVar5 = DAT_00c7b644;
      puVar5[-3] = uVar2;
      puVar5[-2] = uVar3;
      puVar5[-5] = uVar2;
      puVar5[-4] = uVar3;
      *param_3 = uVar2;
      puVar5[-6] = uVar3;
      puVar1 = (undefined4 *)(param_1 + (int)param_3);
      uVar2 = puVar1[1];
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
      *param_3 = *puVar1;
      param_3[1] = uVar2;
      param_3[2] = uVar3;
      param_3[3] = uVar4;
      puVar1 = (undefined4 *)(param_1 + 0x10 + (int)param_3);
      uVar2 = puVar1[1];
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
      param_3[4] = *puVar1;
      param_3[5] = uVar2;
      param_3[6] = uVar3;
      param_3[7] = uVar4;
      param_3[8] = *(undefined4 *)(param_1 + 0x20 + (int)param_3);
      param_3 = param_3 + 9;
      puVar5 = puVar5 + 9;
    } while (param_1 + (int)param_3 != param_2);
  }
  return;
}

