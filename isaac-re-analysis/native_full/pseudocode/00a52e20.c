/* Static decompiler output; not original source. Address 0x00a52e20 */

undefined4 FUN_00a52e20(void)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xc))();
  if (cVar1 != '\0') {
    piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
      uVar4 = (**(code **)(*(int *)*puVar3 + 0x80))(in_ECX[2],in_ECX[3]);
      return uVar4;
    }
  }
  return 0;
}

