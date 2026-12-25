/* Static decompiler output; not original source. Address 0x0060af70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_0060af70(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 in_ECX;
  undefined4 *in_EDX;
  float fVar3;
  float fVar4;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_3c;
  uStack_4c = 0x60af99;
  piStack_50 = (int *)FUN_006eef60();
  uStack_4c = 0;
  piVar2 = (int *)FUN_006fe410(1000,0x79,in_ECX,&DAT_00c7b640,0,0);
  uStack_4c = 1;
  local_18 = 0;
  piStack_50 = (int *)0x0;
  local_14 = 0;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  local_38 = *in_EDX;
  uStack_34 = in_EDX[1];
  uStack_30 = in_EDX[2];
  uStack_2c = in_EDX[3];
  local_10 = 0;
  (**(code **)(*piVar2 + 0x3c))(&local_38,0xffffffff,0xff);
  fVar4 = (float)piStack_50 * DAT_00c3793c;
  if (param_1 < 1) {
    param_1 = -1;
  }
  fVar3 = (float)piStack_50 * DAT_00c37940;
  piVar2[0x117] = param_1;
  piVar2[0x118] = param_1;
  piVar2[0x39] = (int)fVar4;
  if (param_2 < 1) {
    param_2 = 6;
  }
  piVar2[0x3a] = (int)fVar3;
  piVar2[0x114] = param_2;
  if (param_3 != 0) {
    piVar1 = piVar2 + 0xef;
    if (piVar2[0xef] != 0) {
      piStack_50 = piVar1;
      FUN_004cf210(&piStack_50);
    }
    *piVar1 = param_3;
    FUN_004cdcf0(piVar1);
    fVar4 = *(float *)(param_3 + 0x33c);
    fVar3 = *(float *)(param_3 + 0x340);
    *(undefined1 *)(piVar2 + 0x119) = 1;
    piVar2[0x11a] = (int)((float)piVar2[0xcf] - fVar4);
    piVar2[0x11b] = (int)((float)piVar2[0xd0] - fVar3);
  }
  return piVar2;
}

