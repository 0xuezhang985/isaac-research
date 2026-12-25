/* Static decompiler output; not original source. Address 0x00a530a0 */

int FUN_00a530a0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *_Str;
  int iVar4;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xc))();
  if (cVar1 != '\0') {
    piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
      _Str = (char *)(**(code **)(*(int *)*puVar3 + 0x4c))(in_ECX[2],in_ECX[3],param_1);
      iVar4 = atoi(_Str);
      return iVar4;
    }
  }
  return 0;
}

