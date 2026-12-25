/* Static decompiler output; not original source. Address 0x007079c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007079c0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_40;
  int local_3c;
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
  
  local_c = DAT_00bf93b4 ^ (uint)&local_40;
  if (param_1[10] != 0x3b6) {
    uVar2 = FUN_006eef60();
    local_40 = param_1[0xcf];
    local_3c = param_1[0xd0];
    piVar3 = (int *)FUN_006fe410(1000,0xf,&local_40,&DAT_00c7b640,0,0,uVar2,0);
    local_18 = 0x3e4ccccd;
    local_38 = 0x3f800000;
    uStack_34 = 0x3f19999a;
    uStack_30 = 0x3f666666;
    uStack_2c = 0x3f800000;
    local_14 = 0x3e19999a;
    local_10 = 0x3e3851ec;
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    (**(code **)(*piVar3 + 0x3c))(&local_38,0xffffffff,0xff,0,1);
    (**(code **)(*piVar3 + 0xc))();
    if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (param_1[10] == 1)) ||
       (param_1[10] - 10U < 0x3de)) {
      cVar1 = (**(code **)(*param_1 + 0x4c))();
      if (cVar1 != '\0') {
        FUN_007fec00(param_1);
      }
    }
    (**(code **)(*param_1 + 0x28))();
  }
  return;
}

