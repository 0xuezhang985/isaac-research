/* Static decompiler output; not original source. Address 0x00683930 */

undefined4 FUN_00683930(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  piVar1 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  if (*piVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  uVar2 = FUN_00a648b0(param_2,0);
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  *(undefined4 *)(in_ECX + 0x14) = param_2;
  *(undefined4 *)(in_ECX + 4) = 1;
  uVar2 = FUN_00a5a7a0(0,0);
  *(undefined4 *)(in_ECX + 8) = uVar2;
  return 1;
}

