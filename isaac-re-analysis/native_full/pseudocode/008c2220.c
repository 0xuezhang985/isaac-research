/* Static decompiler output; not original source. Address 0x008c2220 */

undefined4 FUN_008c2220(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c82a01,1);
    iVar2 = *(int *)(iVar2 + 4);
  }
  piVar3 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  puVar4 = (undefined4 *)(*piVar3 + iVar2);
  puVar1 = puVar4 + 4;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  lua_pushlstring(param_1,puVar4,*puVar1);
  return 1;
}

