/* Static decompiler output; not original source. Address 0x0090e7d0 */

undefined4 FUN_0090e7d0(void)

{
  int iVar1;
  uint uVar2;
  undefined1 local_c4 [108];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09400;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(DAT_00c7169c + 0x4a91c);
  if (((iVar1 != 2) && (iVar1 != 3)) && (iVar1 != 4)) {
    return 0;
  }
  local_18 = &DAT_bf800000;
  local_14 = &DAT_bf800000;
  ExceptionList = &local_10;
  FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_18);
  local_8 = 0;
  FUN_009c3c30(uVar2);
  FUN_009c39e0(local_c4);
  local_48 = 0;
  local_44 = 0;
  local_50 = 0;
  local_4c = 0;
  local_58 = 0;
  local_54 = 0;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return 1;
}

