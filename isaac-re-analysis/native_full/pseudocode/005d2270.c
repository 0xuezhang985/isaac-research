/* Static decompiler output; not original source. Address 0x005d2270 */

void FUN_005d2270(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af61dd;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  puVar1 = in_ECX + 1;
  *in_ECX = IsaacRepentancePlus::SpriteTrailData::vftable;
  *puVar1 = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  puVar3 = (undefined4 *)FUN_00a0f4c0(8,uVar2);
  puVar3[1] = 0;
  *puVar1 = puVar3;
  *puVar3 = puVar1;
  ExceptionList = local_10;
  return;
}

