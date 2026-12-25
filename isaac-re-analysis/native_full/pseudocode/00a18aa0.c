/* Static decompiler output; not original source. Address 0x00a18aa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00a18aa0(void)

{
  uint uVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00b11133;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  DAT_00c798e4 = 0;
  local_8 = 0;
  DAT_00c798e0 = KAGE::Graphics::ManagerBase::vftable;
  FUN_00a0f550(0xffffffff);
  DAT_00c79904 = 1;
  DAT_00c798fc = &DAT_bf800000;
  if ((DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c79900 = 0;
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  _DAT_00c79914 = (undefined4 *)0x0;
  _DAT_00c79918 = 0;
  _DAT_00c7991c = 0;
  _DAT_00c79920 = 0;
  _DAT_00c79924 = 0;
  _DAT_00c79914 = (undefined4 *)FUN_00a0f4c0(8,uVar1);
  _DAT_00c79914[1] = 0;
  *_DAT_00c79914 = &DAT_00c79914;
  local_8._0_1_ = 1;
  _DAT_00c7994c = (undefined4 *)0x0;
  DAT_00c79950 = 0;
  DAT_00c79954 = 0;
  DAT_00c79958 = 0;
  DAT_00c7995c = 0;
  _DAT_00c7994c = (undefined4 *)FUN_00a0f4c0(8);
  _DAT_00c7994c[1] = 0;
  *_DAT_00c7994c = &DAT_00c7994c;
  _DAT_00c79960 = 0;
  DAT_00c79964 = 0;
  DAT_00c79968 = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  DAT_00c7996c = 0;
  DAT_00c79970 = 0;
  DAT_00c7996c = FUN_00a0f4c0(0x18);
  *(int *)DAT_00c7996c = DAT_00c7996c;
  *(int *)(DAT_00c7996c + 4) = DAT_00c7996c;
  *(int *)(DAT_00c7996c + 8) = DAT_00c7996c;
  *(undefined2 *)(DAT_00c7996c + 0xc) = 0x101;
  DAT_00c798e4 = DAT_00c798e4 | 0x12;
  DAT_00c79974 = 0;
  _DAT_00c79978 = 1;
  DAT_00c79988 = 0;
  DAT_00c79984 = 0;
  DAT_00c79928 = 0;
  DAT_00c7992c = 0;
  uRam00c79930 = 0;
  uRam00c79934 = 0;
  DAT_00c7997c = 0x44f00000;
  _DAT_00c79938 = 0;
  uRam00c7993c = 0;
  uRam00c79940 = 0;
  uRam00c79944 = 0;
  DAT_00c79980 = 0x44870000;
  _DAT_00c7998c = 0;
  _DAT_00c79990 = 0;
  _DAT_00c79994 = 0xffffffff;
  _DAT_00c79998 = 0xffffffff;
  local_8 = 4;
  DAT_00c798e0 = KAGE::Graphics::Manager::vftable;
  DAT_00c7999c = 0;
  DAT_00c799a4 = 0;
  DAT_00c799a0 = 0;
  DAT_00c799ac = 0;
  DAT_00c799a8 = 0;
  DAT_00c799b4 = 0;
  DAT_00c799b0 = 0;
  DAT_00c799b8 = 0;
  _DAT_00c799bc = 0;
  DAT_00c799b8 = FUN_00a0f4c0(0x10);
  *(int *)DAT_00c799b8 = DAT_00c799b8;
  *(int *)(DAT_00c799b8 + 4) = DAT_00c799b8;
  local_8._0_1_ = 5;
  DAT_00c799c0 = 0;
  _DAT_00c799c4 = 0;
  DAT_00c799c0 = FUN_00a0f4c0(0x10);
  *(int *)DAT_00c799c0 = DAT_00c799c0;
  *(int *)(DAT_00c799c0 + 4) = DAT_00c799c0;
  local_8._0_1_ = 6;
  DAT_00c799c8 = 0;
  _DAT_00c799cc = 0;
  DAT_00c799c8 = FUN_00a0f4c0(0x10);
  *(int *)DAT_00c799c8 = DAT_00c799c8;
  *(int *)(DAT_00c799c8 + 4) = DAT_00c799c8;
  local_8 = CONCAT31(local_8._1_3_,7);
  DAT_00c799d0 = 0;
  _DAT_00c799d4 = 0;
  DAT_00c799d0 = FUN_00a0f4c0(0x10);
  *(int *)DAT_00c799d0 = DAT_00c799d0;
  *(int *)(DAT_00c799d0 + 4) = DAT_00c799d0;
  DAT_00c798e4 = DAT_00c798e4 | 0x200;
  ExceptionList = local_10;
  return &DAT_00c798e0;
}

