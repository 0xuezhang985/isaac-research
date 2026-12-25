/* Static decompiler output; not original source. Address 0x0042aca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0042aca0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [64];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1d5d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = 0;
  local_68 = DAT_00c7169c + 0x4ae74;
  iVar3 = 0;
  local_60 = *(float *)(DAT_00c71678 + 0x2650c);
  local_58 = *(float *)(DAT_00c71678 + 0x26510);
  iVar1 = *(int *)(in_ECX + 8) + 0x1e;
  if (0 < *(int *)(in_ECX + 8)) {
    iVar2 = iVar1 / 0x708;
    iVar3 = (iVar1 % 0x708) / 0x1e;
  }
  local_64 = (1.0 - *(float *)(DAT_00c7169c + 0x2a388)) * -24.0;
  FUN_0041e420(local_54,0x40,"%02d:%02d",iVar2,iVar3,local_14);
  fVar4 = 0.5;
  local_8c = *(undefined4 *)(in_ECX + 0xc);
  local_58 = local_64 + 30.0 + local_58;
  local_5c = DAT_00c7997c * 0.5 + local_60;
  if (*(int *)(in_ECX + 8) < 1) {
    local_94 = 0;
    local_90 = 0;
  }
  else {
    local_94 = 0x3f800000;
    local_90 = 0x3f800000;
  }
  local_98 = 0x3f800000;
  local_88 = 0;
  iVar1 = FUN_00a1b8e0(local_54,0xffffffff);
  local_84 = 0;
  local_80 = 0xffff;
  local_7c = 0;
  local_78 = 0x3f800000;
  local_74 = 0xffffffff;
  local_70 = 0;
  local_6c = 0;
  local_5c = local_5c - (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * fVar4;
  local_8 = 0;
  FUN_00a1aec0(local_54,&local_5c,&local_98,&local_84);
  ExceptionList = local_10;
  return;
}

