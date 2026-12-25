/* Static decompiler output; not original source. Address 0x00823150 */

void FUN_00823150(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float local_38;
  float local_34;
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
  
  iVar1 = param_1[1];
  if (iVar1 == 0xc) {
    if ((uint)param_1[3] < 4) {
      local_1c = DAT_00c7b644;
      local_14 = DAT_00c7b644;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = DAT_00c7b640;
      local_18 = DAT_00c7b640;
      local_10 = 0;
      local_c = 0;
      (**(code **)(*param_1 + 0x14))(1,&local_30);
      return;
    }
  }
  else if (iVar1 == 0x14) {
    if (param_1[3] == 0) {
      FUN_0040a380("Switched",0);
      return;
    }
  }
  else if (iVar1 == 2) {
    if ((param_1[6] != 0) && (param_1[3] == 1)) {
      uVar2 = FUN_00435c70();
      (**(code **)(*param_1 + 0x14))(1,uVar2);
      return;
    }
  }
  else if (iVar1 == 7) {
    if ((param_1[6] != 0) && (param_1[3] == 0)) {
      uVar2 = FUN_006eef60();
      iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
      local_38 = (float)(param_1[9] % iVar1) * 40.0 + 40.0;
      local_34 = (float)(param_1[9] / iVar1) * 40.0 + 120.0;
      FUN_006fe410(1000,0xf,&local_38,&DAT_00c7b640,0,0,uVar2,0);
      FUN_00956780();
      FUN_0092dc30(0x89,0x3f800000,2,0,0x3f800000,0);
      if (param_1[3] == 0) {
        param_1[3] = 2;
        FUN_00714610();
        return;
      }
    }
  }
  else if (iVar1 == 0x17) {
    if (param_1[3] == 2) {
      FUN_0040a380("TurnOn",0);
      param_1[3] = 1;
      return;
    }
    FUN_0040a380("TurnOff",0);
    param_1[3] = 2;
  }
  return;
}

