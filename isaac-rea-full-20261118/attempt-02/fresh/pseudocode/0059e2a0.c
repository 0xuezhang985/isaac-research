/* Static decompiler output; not original source. Address 0x0059e2a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0059e2a0(int param_1)

{
  int iVar1;
  int *in_ECX;
  float fVar2;
  float fVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  in_ECX[0x2f1] = in_ECX[0x2f1] + param_1;
  iVar1 = in_ECX[0x2f1];
  if (0x19 < iVar1) {
    iVar1 = 0x19;
  }
  in_ECX[0x2f1] = iVar1;
  fVar3 = (float)in_ECX[0xe1];
  fVar2 = fVar3 * 0.00125 * (float)param_1 + (float)in_ECX[0xe0];
  in_ECX[0xe0] = (int)fVar2;
  if (fVar3 < fVar2) {
    in_ECX[0xe0] = (int)fVar3;
  }
  fVar3 = (float)param_1 / 3.0;
  param_1 = param_1 * 4;
  if (0xf < param_1) {
    param_1 = 0xf;
  }
  local_14 = 1.0;
  if (fVar3 <= 1.0) {
    local_14 = fVar3;
  }
  local_34 = 0x3f800000;
  uStack_30 = 0x3f800000;
  uStack_2c = 0x3f800000;
  uStack_28 = 0x3f800000;
  local_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  local_10 = local_14 * 0.84;
  local_c = local_14 * 0.0;
  (**(code **)(*in_ECX + 0x3c))(&local_34,param_1,0xff,1,1);
  return;
}

