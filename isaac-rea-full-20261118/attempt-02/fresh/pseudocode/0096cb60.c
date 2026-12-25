/* Static decompiler output; not original source. Address 0x0096cb60 */

void FUN_0096cb60(void)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ca37;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006a8290(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  *in_ECX = IsaacRepentancePlus::Entity_Laser::vftable;
  in_ECX[0x105] = 0;
  in_ECX[0x104] = 0;
  in_ECX[0x10a] = 0;
  in_ECX[0x10b] = 0;
  in_ECX[0x10c] = 0;
  in_ECX[0x10d] = 0;
  in_ECX[0x10e] = 0;
  in_ECX[0x10f] = 0;
  in_ECX[0x110] = 0;
  in_ECX[0x111] = 0;
  in_ECX[0x112] = 0;
  in_ECX[0x113] = 0;
  in_ECX[0x114] = 0;
  in_ECX[0x115] = 0;
  FUN_0099c290();
  in_ECX[0x137] = 0;
  in_ECX[0x136] = 0;
  in_ECX[0x148] = 0;
  in_ECX[0x149] = 0;
  in_ECX[0x14a] = 0;
  in_ECX[0x14b] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  _eh_vector_constructor_iterator_(in_ECX + 0x14c,4,2,FUN_0042a020,FUN_00579700);
  in_ECX[0x153] = 0;
  in_ECX[0x152] = 0;
  in_ECX[0x14e] = 0;
  in_ECX[0x14f] = 0;
  in_ECX[0x155] = 0;
  in_ECX[0x154] = 0;
  in_ECX[0x119] = in_ECX;
  ExceptionList = local_10;
  return;
}

