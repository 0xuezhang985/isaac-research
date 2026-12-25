/* Static decompiler output; not original source. Address 0x00a52f40 */

void FUN_00a52f40(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xc))();
  if (cVar1 != '\0') {
    piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
      (**(code **)(*(int *)*puVar3 + 0x50))(in_ECX[2],in_ECX[3],param_1,param_2);
    }
  }
  return;
}

