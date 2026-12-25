/* Static decompiler output; not original source. Address 0x009c5eb0 */

void FUN_009c5eb0(void)

{
  undefined1 local_c8 [108];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 *local_1c;
  undefined1 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ef50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c5df0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_1c = &DAT_bf800000;
  local_18 = &DAT_bf800000;
  FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_1c);
  local_8 = 0;
  FUN_009c3c30();
  FUN_009c39e0(local_c8);
  local_4c = 0;
  local_48 = 0;
  local_54 = 0;
  local_50 = 0;
  local_5c = 0;
  local_58 = 0;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

