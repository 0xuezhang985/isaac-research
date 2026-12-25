/* Static decompiler output; not original source. Address 0x008b9950 */

undefined4 FUN_008b9950(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  iVar1 = lua_type();
  if (iVar1 != 0) {
    FUN_0085c590();
  }
  uVar5 = 0xfff0b9d7;
  uVar3 = param_1;
  puVar2 = (undefined4 *)lua_touserdata();
  uVar3 = luaL_checkinteger(param_1,2,uVar3,uVar5);
  fVar4 = (float10)(*(code *)*puVar2)(uVar3);
  lua_pushnumber(param_1,(double)(float)fVar4);
  return 1;
}

