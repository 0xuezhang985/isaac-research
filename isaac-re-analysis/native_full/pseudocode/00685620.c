/* Static decompiler output; not original source. Address 0x00685620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00685620(undefined4 param_1,byte *param_2,int param_3)

{
  byte *in_ECX;
  byte *pbVar1;
  int in_EDX;
  undefined1 auStack_114 [4];
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_114;
  if (in_EDX != 0) {
    memset(local_110,0,0x100);
    pbVar1 = param_2 + param_3;
    for (; param_2 != pbVar1; param_2 = param_2 + 1) {
      local_110[*param_2] = '\x01';
    }
    for (pbVar1 = in_ECX; pbVar1 < in_ECX + in_EDX; pbVar1 = pbVar1 + 1) {
      if (local_110[*pbVar1] == '\0') {
        return (int)pbVar1 - (int)in_ECX;
      }
    }
  }
  return -1;
}

