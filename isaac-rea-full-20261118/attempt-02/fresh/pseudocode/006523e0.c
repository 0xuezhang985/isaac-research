/* Static decompiler output; not original source. Address 0x006523e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_006523e0(uint param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int in_EDX;
  int local_114;
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_114;
  if ((param_3 != 0) && (in_EDX != 0)) {
    local_114 = in_EDX;
    memset(local_110,0,0x100);
    pbVar1 = param_2 + param_3;
    for (; param_2 != pbVar1; param_2 = param_2 + 1) {
      local_110[*param_2] = '\x01';
    }
    if (local_114 - 1U < param_1) {
      param_1 = local_114 - 1U;
    }
    iVar3 = param_1 + in_ECX;
    cVar2 = local_110[*(byte *)(param_1 + in_ECX)];
    while( true ) {
      if (cVar2 != '\0') {
        return iVar3 - in_ECX;
      }
      if (iVar3 == in_ECX) break;
      pbVar1 = (byte *)(iVar3 + -1);
      iVar3 = iVar3 + -1;
      cVar2 = local_110[*pbVar1];
    }
  }
  return -1;
}

