/* Static decompiler output; not original source. Address 0x0042cf10 */

void FUN_0042cf10(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_2c [3];
  
  aiStack_2c[2] = 0;
  aiStack_2c[1] = 0;
  aiStack_2c[0] = 0;
  FUN_0075f0e0(0x27d,0,1);
  *(int *)(param_1 + 0x1538) = *(int *)(param_1 + 0x1538) + 8;
  *(uint *)(param_1 + 0x1574) = *(uint *)(param_1 + 0x1574) | 0x400;
  FUN_00763570();
  aiStack_2c[0] = *(int *)(param_1 + 0x1364) + -1;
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

