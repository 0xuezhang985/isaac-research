/* Static decompiler output; not original source. Address 0x008ad220 */

undefined4 FUN_008ad220(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c829c8,0);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar4 = luaL_checkinteger(param_1,5);
  uVar1 = luaL_checkinteger(param_1,4);
  _local_20 = CONCAT44(uVar4,local_20);
  _local_20 = CONCAT71(stack0xffffffe1,uVar1);
  uVar5 = luaL_checkinteger(param_1,3);
  iVar2 = lua_type(param_1,2);
  uVar6 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_0085c590(&DAT_00c829a7,1);
    uVar6 = *(undefined4 *)(iVar2 + 4);
  }
  (*(code *)*puVar3)(uVar6,uVar5,local_20,uVar4);
  return 0;
}

