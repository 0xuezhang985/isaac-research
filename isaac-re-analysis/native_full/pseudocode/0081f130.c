/* Static decompiler output; not original source. Address 0x0081f130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0081f130(float *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  undefined1 local_b8 [16];
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined1 local_58 [64];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01781;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar5 = 0;
  iVar4 = *(int *)(in_ECX + 0xc);
  local_98 = 0;
  local_a8 = 0x3f800000;
  uStack_a4 = 0x3f800000;
  uStack_a0 = 0;
  uStack_9c = 0x3e4ccccd;
  if (0 < iVar4) {
    do {
      if (((iVar5 < 0) || (iVar4 <= iVar5)) ||
         (iVar6 = *(int *)(in_ECX + 0x10), iVar2 = iVar5, iVar6 < 1)) {
        iVar6 = *(int *)(in_ECX + 0x10);
        iVar2 = -1;
      }
      local_68 = DAT_00bf941c * DAT_00bf93e8;
      local_64 = ((((float)(iVar2 / iVar4) * 40.0 + 120.0) - 20.0) - 140.0) * 0.65 +
                 (DAT_00c78edc - 182.0) * 0.5;
      local_5c = (((((float)(iVar2 % iVar4) * 40.0 + 40.0) - 20.0) - 60.0) * 0.65 +
                 (DAT_00c78dc4 - 338.0) * 0.5) * local_68 + 0.5;
      dVar7 = floor((double)local_5c);
      local_60 = (float)dVar7 / local_68;
      local_5c = local_64 * local_68 + 0.5;
      dVar7 = floor((double)local_5c);
      local_5c = (float)dVar7;
      local_78 = local_60 + *param_1;
      local_6c = local_5c / local_68 + param_1[1];
      local_74 = param_1[1] + (float)iVar6 * 26.0 + local_5c / local_68;
      local_70 = local_78;
      FUN_00a1d710(&local_70,&local_78,&local_a8,&local_a8,0x3f800000);
      iVar4 = *(int *)(in_ECX + 0xc);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  iVar5 = *(int *)(in_ECX + 0x10);
  iVar6 = 0;
  if (0 < iVar5) {
    do {
      iVar4 = *(int *)(in_ECX + 0xc);
      if (((iVar4 < 1) || (iVar6 < 0)) || (iVar5 <= iVar6)) {
        iVar5 = -1;
      }
      else {
        iVar5 = iVar4 * iVar6;
      }
      local_68 = DAT_00bf941c * DAT_00bf93e8;
      local_5c = ((((float)(iVar5 / iVar4) * 40.0 + 120.0) - 20.0) - 140.0) * 0.65 +
                 (DAT_00c78edc - 182.0) * 0.5;
      local_60 = (((((float)(iVar5 % iVar4) * 40.0 + 40.0) - 20.0) - 60.0) * 0.65 +
                 (DAT_00c78dc4 - 338.0) * 0.5) * local_68 + 0.5;
      dVar7 = floor((double)local_60);
      local_64 = (float)dVar7 / local_68;
      local_60 = local_5c * local_68 + 0.5;
      dVar7 = floor((double)local_60);
      local_60 = (float)dVar7;
      local_74 = local_60 / local_68 + param_1[1];
      local_70 = local_64 + *param_1;
      local_78 = *param_1 + (float)iVar4 * 26.0 + local_64;
      local_6c = local_74;
      FUN_00a1d710(&local_70,&local_78,&local_a8,&local_a8,0x3f800000);
      iVar5 = *(int *)(in_ECX + 0x10);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
    iVar4 = *(int *)(in_ECX + 0xc);
  }
  local_68 = 0.0;
  if (0 < iVar4 * iVar5) {
    do {
      fVar1 = local_68;
      local_5c = DAT_00bf941c * DAT_00bf93e8;
      local_6c = (((float)((int)local_68 / iVar4) * 40.0 + 120.0) - 140.0) * 0.65 +
                 (DAT_00c78edc - 182.0) * 0.5;
      local_60 = local_5c *
                 ((((float)((int)local_68 % iVar4) * 40.0 + 40.0) - 60.0) * 0.65 +
                 (DAT_00c78dc4 - 338.0) * 0.5) + 0.5;
      dVar7 = floor((double)local_60);
      local_60 = (float)dVar7;
      local_64 = local_60 / local_5c;
      local_6c = local_5c * local_6c + 0.5;
      dVar7 = floor((double)local_6c);
      local_6c = (float)dVar7;
      local_5c = local_6c / local_5c;
      FUN_0041e420(local_58,0x3f,&DAT_00b1bb84,fVar1);
      local_94 = 0;
      local_90 = 0xffff;
      local_8c = 0;
      local_88 = 0x3f800000;
      local_84 = 0xffffffff;
      local_80 = 0;
      local_7c = 0;
      local_8 = 0;
      local_6c = (local_5c - 13.0) + param_1[1];
      local_64 = local_64 - 13.0;
      local_60 = local_64 + *param_1;
      uVar3 = FUN_00a1bb10(&uStack_a4,local_58,&local_94,&DAT_00c3793c);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00a1bd80(uVar3,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0x3e4ccccd,0,&local_94);
      FUN_00a55d60();
      FUN_0069dac0();
      FUN_0041e420(local_58,0x3f,"%d,%d",(int)local_68 % *(int *)(in_ECX + 0xc),
                   (int)local_68 / *(int *)(in_ECX + 0xc));
      local_94 = 0;
      local_90 = 0xffff;
      local_8c = 0;
      local_88 = 0x3f800000;
      local_84 = 0xffffffff;
      local_80 = 0;
      local_7c = 0;
      local_8 = 2;
      local_5c = local_5c + param_1[1];
      local_64 = local_64 + *param_1;
      uVar3 = FUN_00a1bb10(local_b8,local_58,&local_94,&DAT_00c3793c);
      local_8 = CONCAT31(local_8._1_3_,3);
      FUN_00a1bd80(uVar3,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0x3e4ccccd,0,&local_94);
      FUN_00a55d60();
      FUN_0069dac0();
      local_8 = 0xffffffff;
      local_68 = (float)((int)local_68 + 1);
      iVar4 = *(int *)(in_ECX + 0xc);
    } while ((int)local_68 < *(int *)(in_ECX + 0x10) * iVar4);
  }
  ExceptionList = local_10;
  return;
}

