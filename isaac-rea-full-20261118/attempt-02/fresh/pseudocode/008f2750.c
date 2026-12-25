/* Static decompiler output; not original source. Address 0x008f2750 */

void FUN_008f2750(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_EDX;
  
  *in_EDX = *param_1;
  uVar1 = param_1[2];
  in_EDX[1] = param_1[1];
  in_EDX[2] = uVar1;
  in_EDX[3] = param_1[3];
  in_EDX[4] = 0;
  in_EDX[8] = 0;
  in_EDX[9] = 0;
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  in_EDX[4] = param_1[4];
  in_EDX[5] = uVar1;
  in_EDX[6] = uVar2;
  in_EDX[7] = uVar3;
  *(undefined8 *)(in_EDX + 8) = *(undefined8 *)(param_1 + 8);
  param_1[8] = 0;
  param_1[9] = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

