/* Static decompiler output; not original source. Address 0x004cee90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004cee90(void)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  int *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  (**(code **)(*in_ECX + 0x28))();
  local_44 = (int *)0x1e1;
  FUN_00956780();
  FUN_0092dc30(local_44,0x3f800000,10,0,0x3f800000,0);
  local_40 = 0x3f800000;
  uStack_3c = 0x3f800000;
  uStack_38 = 0x3f800000;
  uStack_34 = 0x3f800000;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18) == 0x2e) {
    local_40 = 0x3f666666;
    uStack_3c = 0x3f666666;
    uStack_38 = 0x3f666666;
    local_30 = 0x3f800000;
    uStack_2c = 0x3f800000;
    uStack_28 = 0x3f800000;
    uStack_24 = 0x3f333333;
  }
  local_20 = 0;
  local_18 = 0;
  iVar1 = FUN_006eef60();
  local_44 = (int *)((float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) *
                     2.3283064e-10 * 4.0 + 3.0);
  uVar2 = FUN_006eef60();
  FUN_00703330(in_ECX + 0xcf,0x1b,uVar2 % 3 + 6,local_44,&local_40,0x47c35000,0);
  if (in_ECX[0xf0] != 0) {
    local_44 = in_ECX + 0xf0;
    FUN_004cf210(&local_44);
  }
  in_ECX[0xf0] = 0;
  return;
}

