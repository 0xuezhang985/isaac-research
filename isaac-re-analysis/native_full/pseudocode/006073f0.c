/* Static decompiler output; not original source. Address 0x006073f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006073f0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  int aiStack_48 [3];
  undefined4 uStack_3c;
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
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_50;
  piVar1 = *(int **)(param_1 + 0x3bc);
  if (((piVar1 != (int *)0x0) && (piVar1[10] == 1)) && (*(char *)((int)piVar1 + 0x173) == '\0')) {
    local_4c = 0x84;
    FUN_00956780();
    FUN_0092dc30(local_4c,0x3f800000,2,0,0x3f800000,0);
    local_38 = 0x40000000;
    uStack_34 = 0x40400000;
    uStack_30 = 0x40800000;
    uStack_2c = 0x3f800000;
    local_18 = 0x3e4ccccd;
    local_14 = 0x3e4ccccd;
    local_10 = 0x3e4ccccd;
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    (**(code **)(*piVar1 + 0x3c))(&local_38,3,0xffffffff,1,1);
    if ((0x128 < (int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) &
                      0xfffffffcU)) &&
       (iVar2 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x128), iVar2 != 0)) {
      aiStack_48[2] = *(undefined4 *)(iVar2 + 0x78);
      aiStack_48[1] = 0;
      uStack_3c = 0;
      aiStack_48[0] = iVar2;
      FUN_00930220(aiStack_48,1,1);
    }
    FUN_007ab380(0x24d,"UseItem","PlayerPickupSparkle");
    FUN_00758d00(1,0);
  }
  return;
}

