/* Static decompiler output; not original source. Address 0x00a61e50 */

uint FUN_00a61e50(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint in_ECX;
  undefined4 uStack_8;
  
  uVar1 = 0;
  uStack_8 = in_ECX & 0xffffff;
  if ((*(byte *)(in_ECX + 4) & 1) != 0) {
    puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
    (**(code **)(*(int *)*puVar2 + 0x14))(param_1,(int)&uStack_8 + 3);
    uVar1 = uStack_8 >> 0x18;
  }
  return uVar1;
}

