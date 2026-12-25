/* Static decompiler output; not original source. Address 0x008cb3a0 */

void FUN_008cb3a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_EDX;
  
  uVar1 = param_1[1];
  *in_EDX = *param_1;
  in_EDX[1] = uVar1;
  in_EDX[2] = 0;
  in_EDX[6] = 0;
  in_EDX[7] = 0;
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  in_EDX[2] = param_1[2];
  in_EDX[3] = uVar1;
  in_EDX[4] = uVar2;
  in_EDX[5] = uVar3;
  *(undefined8 *)(in_EDX + 6) = *(undefined8 *)(param_1 + 6);
  param_1[6] = 0;
  param_1[7] = 0xf;
  *(undefined1 *)(param_1 + 2) = 0;
  in_EDX[8] = param_1[8];
  in_EDX[9] = param_1[9];
  in_EDX[10] = param_1[10];
  in_EDX[0xb] = param_1[0xb];
  in_EDX[0xc] = param_1[0xc];
  in_EDX[0xd] = param_1[0xd];
  return;
}

