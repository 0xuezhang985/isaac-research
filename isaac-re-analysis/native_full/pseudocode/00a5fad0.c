/* Static decompiler output; not original source. Address 0x00a5fad0 */

void FUN_00a5fad0(void)

{
  uint uVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0a10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = *(uint *)(in_ECX + 4);
  if ((uVar1 & 1) != 0) {
    if (*(int *)(in_ECX + 8) != 0) {
      local_8 = 0;
      FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      *(undefined4 *)(in_ECX + 8) = 0;
      uVar1 = *(uint *)(in_ECX + 4);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(uint *)(in_ECX + 4) = uVar1 & 0xffffffef;
    (**(code **)(*(int *)(in_ECX + 0x30) + 8))();
    _EOS_Platform_Release_4(*(undefined4 *)(in_ECX + 0x14));
    _EOS_Shutdown_0();
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  }
  ExceptionList = local_10;
  return;
}

