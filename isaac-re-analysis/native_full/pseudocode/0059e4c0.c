/* Static decompiler output; not original source. Address 0x0059e4c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0059e4c0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 local_64 [12];
  float local_58;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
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
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    iVar1 = FUN_006eef60();
    local_3c = ((float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 -
               1.0) * 187.5;
    iVar1 = FUN_006eef60();
    local_48 = ((float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 -
               0.5) * 125.0;
    local_44 = local_3c;
    local_40 = local_48;
    FUN_0040b590(local_64,local_48,local_3c,DAT_00c7b640,DAT_00c7b644,0x3f666666,0xffffffff);
    if (1.0 <= local_58) {
      local_38 = 0x3f800000;
      uStack_34 = 0x3f800000;
      uStack_30 = 0x3f800000;
      uStack_2c = 0x3f800000;
      local_18 = 0;
      local_14 = 0;
      local_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      local_50 = local_40 + *(float *)(in_ECX + 0x33c);
      local_10 = 0;
      local_4c = *(undefined4 *)(in_ECX + 0x340);
      FUN_00703330(&local_50,0x5f,7,0x41400000,&local_38,local_3c,0);
    }
  }
  return;
}

