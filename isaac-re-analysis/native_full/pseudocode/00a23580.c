/* Static decompiler output; not original source. Address 0x00a23580 */

undefined4 FUN_00a23580(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8);
  if (*piVar2 == 0) {
    return 0;
  }
  puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8);
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    uStack_c = 0;
    uStack_10 = 0;
  }
  else {
    uStack_10 = *(undefined4 *)(iVar1 + 8);
    uStack_c = *(undefined4 *)(iVar1 + 0xc);
  }
  (**(code **)(*(int *)*puVar3 + 0x74))("friendadd",uStack_10,uStack_c);
  return 1;
}

