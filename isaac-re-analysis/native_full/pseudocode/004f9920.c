/* Static decompiler output; not original source. Address 0x004f9920 */

int * FUN_004f9920(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_ECX;
  int *in_EDX;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  int in_XMM3_Da;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_2 == 1) {
    uVar5 = 1;
  }
  else if (param_2 == 2) {
    uVar5 = 2;
  }
  else {
    if (param_2 == 3) {
      uVar4 = 0x21;
      uVar5 = 0xb;
      goto LAB_004f996a;
    }
    uVar5 = 0;
  }
  uVar4 = 0x332;
LAB_004f996a:
  uVar1 = FUN_006eef60();
  piVar2 = (int *)FUN_006fe410(uVar4,uVar5,in_ECX,&DAT_00c7b640,param_1,0,uVar1,0);
  piVar2[0x5a] = piVar2[0x5a] & 0xfffffffb;
  piVar2[0x5b] = piVar2[0x5b];
  if ((param_1 != 0) && ((*(uint *)(param_1 + 0x168) & 0x100) != 0)) {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = DAT_00c7b640;
    local_1c = DAT_00c7b644;
    local_18 = DAT_00c7b640;
    local_14 = DAT_00c7b644;
    local_10 = 0;
    local_c = 0;
    FUN_006ad870(&local_30,0xffffffff,0,0);
  }
  (**(code **)(*piVar2 + 0xc))();
  piVar2[0xd3] = 0;
  piVar2[0xd4] = in_XMM3_Da;
  iVar3 = FUN_006eef60();
  fVar6 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 - 0.5;
  piVar2[0x2ec] = (int)((fVar6 + fVar6) - 4.0);
  piVar2[0xd8] = *in_EDX;
  piVar2[0xd9] = in_EDX[1];
  piVar2[0x2d9] = 0x10;
  if ((float)piVar2[0xd4] <= -50.0 && (float)piVar2[0xd4] != -50.0) {
    piVar2[0x61] = 3;
    piVar2[0x62] = 0;
  }
  return piVar2;
}

