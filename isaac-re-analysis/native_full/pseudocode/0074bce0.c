/* Static decompiler output; not original source. Address 0x0074bce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_0074bce0(void)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint local_e0 [37];
  int local_4c [14];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe1d1;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) {
    FUN_00aef29d(&DAT_00c8108c,local_14);
    if (DAT_00c8108c == -1) {
      local_8 = 0;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
    }
  }
  puVar4 = &DAT_00c81090;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar4 = (undefined4 *)(in_ECX + 0x17464);
  }
  uVar2 = FUN_006ef590();
  FUN_007387d0(uVar2);
  FUN_00708e20();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_4c,*(undefined4 *)(local_4c[0] + 4));
  FUN_00aef15c(local_4c[0],0x14);
  FUN_00708e20();
  FUN_00708f90();
  puVar4[2] = 0xfffffff4;
  if (puVar4[4] == 0) {
    local_e0[0] = *(uint *)(in_ECX + 0x182e4);
    local_e0[3] = 0x1a;
    local_e0[1] = 3;
    local_e0[2] = 3;
    FUN_00428940(local_e0);
    local_e0[4] = 0;
    if (local_e0[0] == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      puVar4 = (undefined4 *)(*pcVar1)();
      return puVar4;
    }
    uVar3 = local_e0[0] >> ((byte)local_e0._4_8_ & 0x1f) ^ local_e0[0];
    uVar3 = uVar3 << (SUB81(local_e0._4_8_,4) & 0x1f) ^ uVar3;
    uVar2 = FUN_0082c7d0(uVar3 >> ((byte)local_e0[3] & 0x1f) ^ uVar3,0,0,0x12,0xd,0,0xffffffff,0,0,
                         local_e0 + 4,99,0xffffffff);
    puVar4[4] = uVar2;
  }
  ExceptionList = local_10;
  return puVar4;
}

