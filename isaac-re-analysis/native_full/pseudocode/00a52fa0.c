/* Static decompiler output; not original source. Address 0x00a52fa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a52fa0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [68];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_54;
  cVar1 = (**(code **)(*in_ECX + 0xc))();
  if (cVar1 != '\0') {
    piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
    if (*piVar2 != 0) {
      FUN_00420a80(auStack_50,&DAT_00b1bb84,param_2);
      puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
      (**(code **)(*(int *)*puVar3 + 0x50))(in_ECX[2],in_ECX[3],param_1,auStack_50);
    }
  }
  return;
}

