/* Static decompiler output; not original source. Address 0x0071f3f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0071f3f0(void)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_ECX;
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
  local_34 = 0x3f800000;
  uStack_30 = 0x3f800000;
  uStack_2c = 0x3f800000;
  uStack_28 = 0x3f800000;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  iVar2 = FUN_006eef60();
  dVar1 = (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)];
  uVar3 = FUN_006eef60();
  FUN_00703330(in_ECX,0x1b,uVar3 % 3 + 2,(float)((double)iVar2 + dVar1) * 2.3283064e-10 * 4.0 + 2.0,
               &local_34,0x47c35000,0);
  return;
}

