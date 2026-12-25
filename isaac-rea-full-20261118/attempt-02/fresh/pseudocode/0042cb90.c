/* Static decompiler output; not original source. Address 0x0042cb90 */

void FUN_0042cb90(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_74 [21];
  
  aiStack_74[0x14] = 0;
  aiStack_74[0x13] = 0;
  aiStack_74[0x12] = 0;
  aiStack_74[0x11] = 1;
  aiStack_74[0x10] = 0;
  aiStack_74[0xf] = 0x252;
  aiStack_74[0xe] = 0x42cbb6;
  FUN_0075f0e0();
  aiStack_74[0xe] = 0;
  aiStack_74[0xd] = 0;
  aiStack_74[0xc] = 0;
  aiStack_74[0xb] = 1;
  aiStack_74[10] = 0;
  aiStack_74[9] = 0x74;
  aiStack_74[8] = 0x42cbc9;
  FUN_0075f0e0();
  aiStack_74[8] = 0;
  aiStack_74[7] = 0;
  aiStack_74[6] = 0;
  aiStack_74[5] = 1;
  aiStack_74[4] = 0;
  aiStack_74[3] = 0x1e4;
  aiStack_74[2] = 0x42cbdf;
  FUN_0075f0e0();
  aiStack_74[2] = 0;
  aiStack_74[1] = 0;
  aiStack_74[0] = 0;
  FUN_0075f0e0(0xd1,0,1);
  aiStack_74[0] = *(int *)(param_1 + 0x1364) + -3;
  aiStack_74[1] = 99;
  aiStack_74[2] = 0;
  piVar3 = aiStack_74;
  if (0x62 < aiStack_74[0]) {
    piVar3 = aiStack_74 + 1;
  }
  piVar2 = aiStack_74 + 2;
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

