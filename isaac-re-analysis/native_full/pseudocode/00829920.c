/* Static decompiler output; not original source. Address 0x00829920 */

void FUN_00829920(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  uVar1 = param_1[6];
  uVar2 = param_1[7];
  uVar3 = param_1[8];
  in_ECX[5] = param_1[5];
  in_ECX[6] = uVar1;
  in_ECX[7] = uVar2;
  in_ECX[8] = uVar3;
  *(undefined8 *)(in_ECX + 9) = *(undefined8 *)(param_1 + 9);
  param_1[9] = 0;
  param_1[10] = 0xf;
  *(undefined1 *)(param_1 + 5) = 0;
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  *(undefined2 *)(in_ECX + 0x11) = *(undefined2 *)(param_1 + 0x11);
  *(undefined1 *)((int)in_ECX + 0x46) = *(undefined1 *)((int)param_1 + 0x46);
  *(undefined1 *)((int)in_ECX + 0x47) = *(undefined1 *)((int)param_1 + 0x47);
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  uVar1 = param_1[0x15];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = uVar1;
  in_ECX[0x16] = param_1[0x16];
  return;
}

