/* Static decompiler output; not original source. Address 0x00406dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406dc0(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b12e5f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DAT_00c5abc8 = FUN_00a0f4c0(0x10,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)DAT_00c5abc8 = DAT_00c5abc8;
  *(int *)(DAT_00c5abc8 + 4) = DAT_00c5abc8;
  DAT_00c5abd0 = 0;
  DAT_00c5abd4 = 0;
  PTR_vftable_00c5abc0 = (undefined *)KAGE::Network::Manager::vftable;
  DAT_00c5abd8 = 0;
  DAT_00c5abe0 = 0;
  _DAT_00c5abe4 = 0;
  _DAT_00c5abdc = CCallback<KAGE::Network::Manager,GetTicketForWebApiResponse_t,0>::vftable;
  _DAT_00c5abe8 = &PTR_vftable_00c5abc0;
  _DAT_00c5abec = FUN_00a61250;
  SteamAPI_RegisterCallback(&DAT_00c5abdc,0xa8);
  _atexit((_func_4879 *)&LAB_00b16f30);
  ExceptionList = local_10;
  return;
}

