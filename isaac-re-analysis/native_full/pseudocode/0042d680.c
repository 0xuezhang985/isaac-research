/* Static decompiler output; not original source. Address 0x0042d680 */

void FUN_0042d680(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_8c [27];
  
  aiStack_8c[0x1a] = 0;
  aiStack_8c[0x19] = 0;
  aiStack_8c[0x18] = 0;
  aiStack_8c[0x17] = 1;
  aiStack_8c[0x16] = 0;
  aiStack_8c[0x15] = 0x14a;
  aiStack_8c[0x14] = 0x42d6a6;
  FUN_0075f0e0();
  aiStack_8c[0x14] = 0;
  aiStack_8c[0x13] = 0;
  aiStack_8c[0x12] = 0;
  aiStack_8c[0x11] = 1;
  aiStack_8c[0x10] = 0;
  aiStack_8c[0xf] = 3;
  aiStack_8c[0xe] = 0x42d6b9;
  FUN_0075f0e0();
  aiStack_8c[0xe] = 0;
  aiStack_8c[0xd] = 0;
  aiStack_8c[0xc] = 0;
  aiStack_8c[0xb] = 1;
  aiStack_8c[10] = 0;
  aiStack_8c[9] = 299;
  aiStack_8c[8] = 0x42d6cf;
  FUN_0075f0e0();
  aiStack_8c[8] = 0;
  aiStack_8c[7] = 0;
  aiStack_8c[6] = 0;
  aiStack_8c[5] = 1;
  aiStack_8c[4] = 0;
  aiStack_8c[3] = 0x13a;
  aiStack_8c[2] = 0x42d6e5;
  FUN_0075f0e0();
  aiStack_8c[2] = 0;
  aiStack_8c[1] = 0;
  aiStack_8c[0] = 0;
  FUN_0075f0e0(0x81,0,1);
  aiStack_8c[0] = *(int *)(param_1 + 0x1364) + -1;
  aiStack_8c[1] = 99;
  aiStack_8c[2] = 0;
  piVar3 = aiStack_8c;
  if (0x62 < aiStack_8c[0]) {
    piVar3 = aiStack_8c + 1;
  }
  piVar2 = aiStack_8c + 2;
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

