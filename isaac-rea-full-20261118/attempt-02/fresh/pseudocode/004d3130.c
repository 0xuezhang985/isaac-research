/* Static decompiler output; not original source. Address 0x004d3130 */

void FUN_004d3130(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3840;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  *(undefined2 *)(in_ECX + 8) = *(undefined2 *)(param_1 + 8);
  *(undefined1 *)((int)in_ECX + 0x22) = *(undefined1 *)((int)param_1 + 0x22);
  *(undefined1 *)((int)in_ECX + 0x23) = *(undefined1 *)((int)param_1 + 0x23);
  in_ECX[9] = param_1[9];
  uVar1 = param_1[0xb];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = uVar1;
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  uVar1 = param_1[0x13];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = uVar1;
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  *(undefined1 *)(in_ECX + 0x18) = *(undefined1 *)(param_1 + 0x18);
  FUN_004d7250(param_1 + 0x19);
  local_8 = 0;
  FUN_004d7190(param_1 + 0x1b);
  ExceptionList = local_10;
  return;
}

