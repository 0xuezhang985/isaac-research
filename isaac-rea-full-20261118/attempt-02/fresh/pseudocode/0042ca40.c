/* Static decompiler output; not original source. Address 0x0042ca40 */

void FUN_0042ca40(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_2c [3];
  
  if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
      0x39) {
    aiStack_2c[1] = 0;
  }
  else {
    aiStack_2c[1] = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x38);
  }
  aiStack_2c[2] = 0;
  aiStack_2c[0] = 0x42ca7c;
  FUN_0075d1d0();
  aiStack_2c[2] = 0;
  aiStack_2c[1] = 0;
  aiStack_2c[0] = 0;
  FUN_0075f0e0(0x161,0,1);
  *(undefined1 *)(param_1 + 0x1361) = 1;
  FUN_007597e0(0x10);
  iVar1 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar1 + 0x22edc) = 2;
  }
  if (*(int *)(param_1 + 0x13c0) == 0x19) {
    FUN_007599d0(0x18,param_1 + 0x33c,0);
    FUN_0042c070(param_1,param_2);
    return;
  }
  aiStack_2c[0] = *(int *)(param_1 + 0x1364) + 99;
  aiStack_2c[1] = 99;
  aiStack_2c[2] = 0;
  piVar3 = aiStack_2c;
  if (0x62 < aiStack_2c[0]) {
    piVar3 = aiStack_2c + 1;
  }
  piVar2 = aiStack_2c + 2;
  if (0 < *piVar3) {
    piVar2 = piVar3;
  }
  *(int *)(param_1 + 0x1364) = *piVar2;
  FUN_007597e0(4);
  iVar1 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar1 + 0x22edc) = 2;
  }
  FUN_0042c070(param_1,param_2);
  return;
}

