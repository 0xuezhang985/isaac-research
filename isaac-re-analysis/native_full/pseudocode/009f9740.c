/* Static decompiler output; not original source. Address 0x009f9740 */

undefined4 * FUN_009f9740(void)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1065c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00a0f4c0(0x60,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_009f3180();
    local_8 = CONCAT31(local_8._1_3_,1);
    *puVar1 = IsaacRepentancePlus::Weapon_Bone::vftable;
    _eh_vector_constructor_iterator_(puVar1 + 0x11,4,4,FUN_0042a020,FUN_00579700);
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    ExceptionList = local_10;
    return puVar1;
  }
  ExceptionList = local_10;
  return (undefined4 *)0x0;
}

