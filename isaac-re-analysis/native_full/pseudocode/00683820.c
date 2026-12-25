/* Static decompiler output; not original source. Address 0x00683820 */

undefined4 FUN_00683820(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4,uVar2);
  if (*piVar3 != 0) {
    puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4,uVar2);
    cVar1 = (**(code **)(*(int *)*puVar4 + 0x34))(param_1);
    if (cVar1 != '\0') {
      *(undefined4 *)(in_ECX + 0xc) = param_1;
      puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
      uVar5 = (**(code **)(*(int *)*puVar4 + 0x3c))(param_1);
      *(undefined4 *)(in_ECX + 0x1c) = uVar5;
      *(undefined4 *)(in_ECX + 0x14) = uVar5;
      uVar5 = FUN_00a648b0(uVar5,0);
      *(undefined4 *)(in_ECX + 0x10) = uVar5;
      puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
      iVar6 = (**(code **)(*(int *)*puVar4 + 4))
                        (param_1,*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x1c));
      if (iVar6 != 0) {
        *(undefined4 *)(in_ECX + 4) = 0;
        uVar5 = FUN_00a5a7a0(0,0);
        *(undefined4 *)(in_ECX + 8) = uVar5;
        ExceptionList = local_10;
        return 1;
      }
      local_8 = iVar6;
      FUN_00a648b0(0,0);
      *(undefined4 *)(in_ECX + 0x10) = 0;
    }
  }
  ExceptionList = local_10;
  return 0;
}

