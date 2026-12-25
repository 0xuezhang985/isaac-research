/* Static decompiler output; not original source. Address 0x00a84970 */

/* WARNING: Removing unreachable block (ram,0x00a84a42) */
/* WARNING: Removing unreachable block (ram,0x00a849f3) */
/* WARNING: Removing unreachable block (ram,0x00a84a02) */
/* WARNING: Removing unreachable block (ram,0x00a849fd) */
/* WARNING: Removing unreachable block (ram,0x00a84a07) */
/* WARNING: Removing unreachable block (ram,0x00a84a54) */
/* WARNING: Removing unreachable block (ram,0x00a84a64) */
/* WARNING: Removing unreachable block (ram,0x00a84a6a) */

void FUN_00a84970(void)

{
  uint uVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1478d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00a71e10(in_ECX,in_EDX);
  _EOS_LobbyDetails_Release_4(0,uVar1);
  ExceptionList = local_10;
  return;
}

