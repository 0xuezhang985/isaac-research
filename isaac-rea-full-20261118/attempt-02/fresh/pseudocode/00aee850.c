/* Static decompiler output; not original source. Address 0x00aee850 */

void FUN_00aee850(uint *param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_00ae76c0(param_5,param_6,"%10s:",param_2);
  uVar1 = param_1[5];
  if (-1 < (int)param_4) {
    if ((0 < (int)param_4) || (param_3 != 0)) {
      FUN_00aee5f0(param_1[4],uVar1,param_3,param_4,param_5,param_6,0);
      FUN_00aee5f0(*param_1,param_1[1],param_3,param_4,param_5,param_6,0);
      FUN_00aee5f0(param_1[2],param_1[3],param_3,param_4,param_5,param_6,0);
      FUN_00aee5f0(param_1[6],param_1[7],param_3,param_4,param_5,param_6,0);
      FUN_00aee5f0(param_3,param_4,1,0,param_5,param_6,0);
      if ((param_3 == 1) && (param_4 == 0)) {
        FUN_00ae76c0(param_5,param_6,&DAT_00b1a250,&DAT_00b656ec);
      }
      else {
        FUN_00aee5f0(*param_1,param_1[1],0,0,param_5,param_6,0);
      }
      if (((int)param_1[3] <= (int)param_1[1]) &&
         (((int)param_1[3] < (int)param_1[1] || (param_1[2] < *param_1)))) goto LAB_00aee943;
      goto LAB_00aeea4b;
    }
    if ((0 < (int)param_4) || (-1 < (int)param_4)) {
      FUN_00aee5f0(param_1[4],uVar1,1,0,param_5,param_6,0);
      FUN_00aee5f0(*param_1,param_1[1],1,0,param_5,param_6,0);
      FUN_00ae76c0(param_5,param_6,&DAT_00b1a250,&DAT_00b656ec);
      FUN_00aee5f0(param_1[6],param_1[7],1,0,param_5,param_6,0);
      FUN_00ae76c0(param_5,param_6,&DAT_00b66310);
      return;
    }
  }
  FUN_00aee5f0(param_1[4],uVar1,0xffffffff,0xffffffff,param_5,param_6,0);
  FUN_00aee5f0(*param_1,param_1[1],0xffffffff,0xffffffff,param_5,param_6,0);
  FUN_00aee5f0(param_1[2],param_1[3],0xffffffff,0xffffffff,param_5,param_6,0);
  FUN_00aee5f0(param_1[6],param_1[7],0xffffffff,0xffffffff,param_5,param_6,0);
  if ((param_3 & param_4) == 0xffffffff) {
    FUN_00ae76c0(param_5,param_6,&DAT_00b1a27c,&DAT_00b1a4ec);
  }
  else {
    FUN_00aee5f0(-param_3,-(param_4 + (param_3 != 0)),1,0,param_5,param_6,0);
    uVar7 = 0;
    uVar4 = 0;
    uVar3 = 0;
    uVar5 = param_5;
    uVar6 = param_6;
    uVar2 = __alldiv(*param_1,param_1[1],param_3,param_4);
    FUN_00aee5f0(-(int)uVar2,-((int)((ulonglong)uVar2 >> 0x20) + (uint)((int)uVar2 != 0)),uVar3,
                 uVar4,uVar5,uVar6,uVar7);
  }
  if ((int)param_1[3] <= (int)param_1[1]) {
    if ((int)param_1[3] < (int)param_1[1]) {
LAB_00aee943:
      FUN_00ae76c0(param_5,param_6,"  not all freed!\n");
      return;
    }
    if (param_1[2] < *param_1) {
      FUN_00ae76c0(param_5,param_6,"  not all freed!\n");
      return;
    }
  }
LAB_00aeea4b:
  FUN_00ae76c0(param_5,param_6,"  ok\n");
  return;
}

