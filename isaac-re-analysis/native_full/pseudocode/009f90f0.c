/* Static decompiler output; not original source. Address 0x009f90f0 */

undefined4 * FUN_009f90f0(void)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10514;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00a0f4c0(0x54,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_009f3180();
    *puVar1 = IsaacRepentancePlus::Weapon_UrnOfSouls::vftable;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    ExceptionList = local_10;
    return puVar1;
  }
  ExceptionList = local_10;
  return (undefined4 *)0x0;
}

