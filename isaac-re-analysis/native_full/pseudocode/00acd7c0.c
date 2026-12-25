/* Static decompiler output; not original source. Address 0x00acd7c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00acd7c0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  uint local_148;
  uint local_144;
  undefined1 local_140 [63];
  undefined1 auStack_101 [64];
  undefined1 auStack_c1 [65];
  undefined1 local_80 [92];
  uint local_24;
  
  local_24 = DAT_00bf93b4 ^ (uint)&local_158;
  local_158 = param_1;
  local_154 = param_2;
  local_150 = param_3;
  local_14c = param_4;
  memset(local_140,0,0xc0);
  uVar2 = param_6 & 0xf;
  uVar1 = param_6 & 0xfffffff0;
  local_148 = uVar2;
  local_144 = uVar1;
  if (0 < (int)uVar1) {
    FUN_00acdad0(local_158,local_154,local_150,local_14c,param_5,uVar1);
  }
  memcpy(local_140,(void *)(local_158 + uVar1),uVar2);
  uVar2 = uVar2 + 1 >> 1;
  memcpy(auStack_101 + 1,(void *)(local_154 + ((int)uVar1 >> 1)),uVar2);
  memcpy(auStack_c1 + 1,(void *)(local_150 + ((int)uVar1 >> 1)),uVar2);
  if ((param_6 & 1) != 0) {
    auStack_101[uVar2 + 1] = auStack_101[uVar2];
    auStack_c1[uVar2 + 1] = auStack_c1[uVar2];
  }
  FUN_00acdad0(local_140,auStack_101 + 1,auStack_c1 + 1,local_80,param_5,0x10);
  memcpy((void *)(local_14c + local_144 * 4),local_80,local_148 << 2);
  return;
}

