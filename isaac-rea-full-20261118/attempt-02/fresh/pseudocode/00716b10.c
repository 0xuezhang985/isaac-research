/* Static decompiler output; not original source. Address 0x00716b10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00716b10(void)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  int in_EDX;
  int *extraout_EDX;
  float fVar2;
  undefined4 local_64;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  FUN_00929b40(5,1);
  if (in_EDX == 0xc) {
    FUN_00956780();
    FUN_0092dc30(0x89,0x3f800000,2,0,0x3f800000,0);
    uVar1 = FUN_00407170();
    FUN_00703330(in_ECX,4,3,0x40800000,uVar1,0x47c35000,0x30001);
    return;
  }
  local_64 = 0x3f800000;
  if (in_EDX - 7U < 4) {
    local_64 = 0x3f000000;
  }
  FUN_00956780();
  FUN_0092dc30(0xed,0x3f666666,2,0,local_64,0);
  uVar1 = FUN_006eef60();
  FUN_00428b20(1000,0x2b,in_ECX,&DAT_00c7b640,0,0,uVar1);
  FUN_00407170();
  if (in_EDX == 6) {
    local_24 = 0x3ff33333;
    uStack_20 = 0x40000000;
    uStack_1c = 0x40000000;
    uStack_18 = 0x3f800000;
    local_14 = 0x3dcccccd;
    local_10 = 0x3e99999a;
    local_c = 0x3ecccccd;
  }
  else if (in_EDX == 1) {
    local_24 = 0x3f800000;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0x3f666666;
  }
  else if (in_EDX == 3) {
    local_34 = 0x3f000000;
    uStack_30 = 0x3f000000;
    uStack_2c = 0x3f000000;
    uStack_28 = 0x3f800000;
    local_14 = 0x3f0ccccd;
    local_10 = 0x3ee66666;
    local_c = 0;
  }
  else {
    if (in_EDX == 5) {
      local_24 = 0x3e99999a;
      uStack_20 = 0x3e99999a;
      uStack_1c = 0x3e99999a;
      uStack_18 = 0x3f800000;
      (**(code **)(*extraout_EDX + 0x3c))(&local_34,0xffffffff,0xff,0,1);
      return;
    }
    if (in_EDX == 0xd) {
      local_24 = 0x3f800000;
      uStack_20 = 0x3e4ccccd;
      uStack_1c = 0;
      uStack_18 = 0x3f800000;
      (**(code **)(*extraout_EDX + 0x3c))(&local_34,0xffffffff,0xff,0,1);
      return;
    }
    if (in_EDX != 0xe) {
      if (in_EDX - 7U < 4) {
        fVar2 = DAT_00c37940 * 2.0;
        extraout_EDX[0x39] = (int)(DAT_00c3793c * 2.0);
        extraout_EDX[0x3a] = (int)fVar2;
      }
      return;
    }
    local_24 = 0x3e99999a;
    uStack_20 = 0x3f800000;
    uStack_1c = 0x3e4ccccd;
    uStack_18 = 0x3f800000;
  }
  (**(code **)(*extraout_EDX + 0x3c))(&local_34,0xffffffff,0xff,0,1);
  return;
}

