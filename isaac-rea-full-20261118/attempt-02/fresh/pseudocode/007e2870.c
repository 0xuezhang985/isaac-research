/* Static decompiler output; not original source. Address 0x007e2870 */

void FUN_007e2870(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_EDX;
  
  in_EDX[4] = 0;
  in_EDX[5] = 0;
  *in_EDX = 0;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *in_EDX = *param_1;
  in_EDX[1] = uVar1;
  in_EDX[2] = uVar2;
  in_EDX[3] = uVar3;
  *(undefined8 *)(in_EDX + 4) = *(undefined8 *)(param_1 + 4);
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  in_EDX[10] = 0;
  in_EDX[0xb] = 0;
  in_EDX[6] = 0;
  uVar1 = param_1[7];
  uVar2 = param_1[8];
  uVar3 = param_1[9];
  in_EDX[6] = param_1[6];
  in_EDX[7] = uVar1;
  in_EDX[8] = uVar2;
  in_EDX[9] = uVar3;
  *(undefined8 *)(in_EDX + 10) = *(undefined8 *)(param_1 + 10);
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  in_EDX[0xc] = param_1[0xc];
  return;
}

