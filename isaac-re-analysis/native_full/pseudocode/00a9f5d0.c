/* Static decompiler output; not original source. Address 0x00a9f5d0 */

void FUN_00a9f5d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c51c);
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 == 0) {
    uStack_c = 0;
    uStack_10 = 0;
  }
  else {
    uStack_10 = *(undefined4 *)(iVar1 + 8);
    uStack_c = *(undefined4 *)(iVar1 + 0xc);
  }
  (**(code **)(*(int *)*puVar2 + 0x10))(uStack_10,uStack_c);
  *(byte *)(in_ECX + 8) = *(byte *)(in_ECX + 8) & 0xfe;
  return;
}

