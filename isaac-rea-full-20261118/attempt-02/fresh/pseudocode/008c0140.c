/* Static decompiler output; not original source. Address 0x008c0140 */

undefined4 FUN_008c0140(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_68 [84];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b056ad;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = lua_type(param_1,1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829dd,0);
  }
  local_14 = lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_type(param_1,2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c82a55,1);
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  FUN_0085ded0(uVar2);
  local_8 = 0;
  FUN_0085e000(local_68);
  FID_conflict__Tidy();
  FUN_00426980();
  FUN_00426980();
  FUN_00426980();
  ExceptionList = local_10;
  return 0;
}

