/* Static decompiler output; not original source. Address 0x0085ef00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0085f036) */
/* WARNING: Removing unreachable block (ram,0x0085eff9) */
/* WARNING: Removing unreachable block (ram,0x0085f044) */
/* WARNING: Removing unreachable block (ram,0x0085f054) */
/* WARNING: Removing unreachable block (ram,0x0085f05a) */

void FUN_0085ef00(void)

{
  char cVar1;
  char *_Dest;
  char *pcVar2;
  char *pcVar3;
  char *in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af18ad;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _Dest = (char *)FUN_00a0f4e0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  strncpy(_Dest,in_EDX,300);
  lua_getglobal();
  lua_getfield();
  pcVar2 = (char *)lua_tolstring();
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
  local_8 = 0;
  FUN_004997f0(&DAT_00b6ebc8,1);
  pcVar3 = _Dest;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004997f0(_Dest,(int)pcVar3 - (int)(_Dest + 1));
  lua_settop();
  lua_pushstring();
  lua_setfield();
  lua_settop();
  ExceptionList = local_10;
  return;
}

