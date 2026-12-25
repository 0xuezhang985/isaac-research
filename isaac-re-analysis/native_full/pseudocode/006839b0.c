/* Static decompiler output; not original source. Address 0x006839b0 */

void FUN_006839b0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af81c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 4) == 1) && (*(int *)(in_ECX + 0x10) != 0)) {
    piVar1 = (int *)SteamInternal_ContextInit
                              (&PTR_FUN_00c5c3a4,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
      (*(code *)**(undefined4 **)*puVar2)
                (*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                 *(undefined4 *)(in_ECX + 0x1c));
    }
  }
  local_8 = 0;
  FUN_00a648b0(0,0);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 4) = 2;
  if (*(int *)(in_ECX + 8) != 0) {
    local_8 = 1;
    FUN_00a648b0(0,0);
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  ExceptionList = local_10;
  return;
}

