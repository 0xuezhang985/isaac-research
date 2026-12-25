/* Static decompiler output; not original source. Address 0x0089d8b0 */

undefined4 FUN_0089d8b0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar4 = (float10)luaL_checknumber(param_1,2);
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c8297a,0);
    uVar3 = *(undefined4 *)(iVar2 + 4);
  }
  (*(code *)*puVar1)(uVar3,(float)fVar4);
  return 0;
}

