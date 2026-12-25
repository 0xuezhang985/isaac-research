/* Static decompiler output; not original source. Address 0x00406f90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406f90(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1304f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DAT_00c5ac6c = FUN_00a0f4c0(0x10,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)DAT_00c5ac6c = DAT_00c5ac6c;
  *(int *)(DAT_00c5ac6c + 4) = DAT_00c5ac6c;
  _DAT_00c5ac4c = _DAT_00c5ac4c | 2;
  _DAT_00c5ac74 = 0;
  PTR_vftable_00c5ac48 = (undefined *)KAGE::System::Manager::vftable;
  DAT_00c5ac7c = 0;
  _DAT_00c5ac80 = 0;
  _DAT_00c5ac78 = CCallback<KAGE::System::Manager,PersonaStateChange_t,0>::vftable;
  _DAT_00c5ac84 = &PTR_vftable_00c5ac48;
  _DAT_00c5ac88 = FUN_00a8c600;
  SteamAPI_RegisterCallback(&DAT_00c5ac78,0x130);
  _atexit((_func_4879 *)&LAB_00b16f80);
  ExceptionList = local_10;
  return;
}

