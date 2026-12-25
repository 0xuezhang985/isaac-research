/* Static decompiler output; not original source. Address 0x0091ca00 */

undefined4 FUN_0091ca00(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_30 [8];
  int local_28;
  undefined **local_24;
  int local_20;
  uint local_1c;
  uint uStack_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0a23d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = DAT_00c73674;
  local_24 = KAGE::System::UserProfile::vftable;
  local_8 = 0;
  if (DAT_00c73674 == 0) {
    uStack_18 = 0;
    local_1c = 0;
    uVar2 = local_1c;
    uVar3 = uStack_18;
  }
  else {
    uVar2 = *(uint *)(DAT_00c73674 + 8);
    uVar3 = *(uint *)(DAT_00c73674 + 0xc);
  }
  _local_1c = CONCAT44(uVar3,uVar2);
  FUN_0091ce60(local_30,&local_1c);
  if ((((*(char *)(local_28 + 0xd) == '\0') && (*(uint *)(local_28 + 0x14) <= uVar3)) &&
      ((*(uint *)(local_28 + 0x14) < uVar3 || (*(uint *)(local_28 + 0x10) <= uVar2)))) &&
     (local_28 != DAT_00c7987c)) {
    puVar1 = (undefined4 *)FUN_0091cd90(&local_1c);
    ExceptionList = local_10;
    return *puVar1;
  }
  ExceptionList = local_10;
  return 2;
}

