/* Static decompiler output; not original source. Address 0x00685570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00685570(undefined4 param_1,byte *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  byte *pbVar4;
  int in_EDX;
  undefined1 auStack_114 [4];
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_114;
  if (in_EDX != 0) {
    memset(local_110,0,0x100);
    pbVar4 = param_2 + param_3;
    for (; param_2 != pbVar4; param_2 = param_2 + 1) {
      local_110[*param_2] = '\x01';
    }
    iVar2 = -1;
    if (in_EDX + -1 != -1) {
      iVar2 = in_EDX + -1;
    }
    iVar3 = iVar2 + in_ECX;
    cVar1 = local_110[*(byte *)(iVar2 + in_ECX)];
    while( true ) {
      if (cVar1 == '\0') {
        return iVar3 - in_ECX;
      }
      if (iVar3 == in_ECX) break;
      pbVar4 = (byte *)(iVar3 + -1);
      iVar3 = iVar3 + -1;
      cVar1 = local_110[*pbVar4];
    }
  }
  return -1;
}

