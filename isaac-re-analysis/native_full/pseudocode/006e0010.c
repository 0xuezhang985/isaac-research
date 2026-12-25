/* Static decompiler output; not original source. Address 0x006e0010 */

void FUN_006e0010(void)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afaea1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006a8290(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  *in_ECX = IsaacRepentancePlus::Entity_Pickup::vftable;
  FUN_004074c0();
  in_ECX[0x156] = 0x3f800000;
  in_ECX[0x157] = 0x3f800000;
  in_ECX[0x158] = 0x3f800000;
  in_ECX[0x159] = 0x3f800000;
  in_ECX[0x15a] = 0;
  in_ECX[0x15b] = 0;
  in_ECX[0x15c] = 0;
  in_ECX[0x15d] = 0;
  in_ECX[0x15e] = 0;
  in_ECX[0x15f] = 0;
  in_ECX[0x160] = 0;
  in_ECX[0x163] = 0;
  in_ECX[0x164] = 0;
  in_ECX[0x165] = 0;
  in_ECX[0x166] = 0;
  in_ECX[0x172] = 0;
  in_ECX[0x173] = 0;
  local_8 = CONCAT31(local_8._1_3_,6);
  FUN_004074c0();
  ExceptionList = local_10;
  return;
}

