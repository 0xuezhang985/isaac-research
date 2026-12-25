/* Static decompiler output; not original source. Address 0x00a80ef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_00a80ef0(void)

{
  int iVar1;
  uint in_EDX;
  undefined8 uVar2;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_134 [4];
  undefined4 local_130;
  undefined4 local_12c;
  uint local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined1 local_11c [256];
  undefined2 local_1c;
  undefined4 local_1a;
  undefined2 local_16;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_134;
  local_128 = in_EDX & 0xffff;
  local_130 = 0x11c;
  local_12c = 6;
  local_124 = 0;
  local_120 = 0;
  uStack_148 = 0xa80f43;
  memset(local_11c,0,0x100);
  local_1c = 0;
  local_1a = 0;
  uStack_148 = 0;
  local_16 = 0;
  uStack_14c = 0xa80f6d;
  uStack_158 = VerSetConditionMask();
  uStack_14c = 3;
  uStack_150 = 1;
  uStack_15c = 0xa80f75;
  uVar2 = VerSetConditionMask();
  uStack_15c = 3;
  uStack_160 = 0x20;
  uVar2 = VerSetConditionMask(uVar2);
  iVar1 = (*DAT_00c75adc)(&uStack_160,0x23,uVar2);
  return iVar1 == 0;
}

