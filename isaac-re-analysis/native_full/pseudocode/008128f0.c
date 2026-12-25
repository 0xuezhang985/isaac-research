/* Static decompiler output; not original source. Address 0x008128f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008128f0(float *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  double dVar4;
  undefined1 local_90 [16];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined1 local_58 [64];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b01598;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar3 = 0;
  iVar2 = *(int *)(in_ECX + 0xc);
  if (0 < *(int *)(in_ECX + 0x10) * iVar2) {
    do {
      local_8 = 0xffffffff;
      local_60 = DAT_00bf941c * DAT_00bf93e8;
      local_64 = (((float)(iVar3 / iVar2) * 40.0 + 120.0) - 140.0) * 0.65 +
                 (DAT_00c78edc - 182.0) * 0.5;
      local_5c = ((((float)(iVar3 % iVar2) * 40.0 + 40.0) - 60.0) * 0.65 +
                 (DAT_00c78dc4 - 338.0) * 0.5) * local_60 + 0.5;
      dVar4 = floor((double)local_5c);
      local_5c = (float)dVar4 / local_60;
      local_64 = local_64 * local_60 + 0.5;
      dVar4 = floor((double)local_64);
      local_64 = (float)dVar4;
      local_68 = 0;
      local_60 = local_64 / local_60 + param_1[1];
      local_5c = local_5c + *param_1;
      local_78 = 0x3f800000;
      uStack_74 = 0x3f800000;
      uStack_70 = 0;
      uStack_6c = 0x3e4ccccd;
      FUN_00a10d00(local_60 + 13.0,&local_78);
      FUN_00a1d8f0();
      FUN_0041e420(local_58,0x40,&DAT_00b1bb84,*(undefined4 *)(in_ECX + 0x76c + iVar3 * 4));
      local_80 = 0;
      local_7c = 0xffff;
      local_78 = 0;
      uStack_74 = 0x3f800000;
      uStack_70 = 0xffffffff;
      uStack_6c = 0;
      local_68 = 0;
      local_8 = 0;
      local_5c = local_5c - 12.0;
      local_60 = local_60 - 10.0;
      uVar1 = FUN_00a1bb10(local_90,local_58,&local_80,&DAT_00c3793c);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00a1bd80(uVar1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0x3e4ccccd,0,&local_80);
      FUN_00a55d60();
      FUN_0069dac0();
      iVar3 = iVar3 + 1;
      iVar2 = *(int *)(in_ECX + 0xc);
    } while (iVar3 < *(int *)(in_ECX + 0x10) * iVar2);
  }
  ExceptionList = local_10;
  return;
}

