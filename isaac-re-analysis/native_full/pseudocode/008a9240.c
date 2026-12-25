/* Static decompiler output; not original source. Address 0x008a9240 */

undefined4 FUN_008a9240(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c8298c,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  FUN_008ba890(param_1);
  (*(code *)*puVar2)(local_1c,uStack_18,uStack_14,uStack_10);
  return 0;
}

