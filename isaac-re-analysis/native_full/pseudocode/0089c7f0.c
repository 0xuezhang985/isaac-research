/* Static decompiler output; not original source. Address 0x0089c7f0 */

undefined4 FUN_0089c7f0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829c5,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_type(param_1,2);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c8299b,1);
    puVar3 = *(undefined4 **)(iVar1 + 4);
  }
  (*(code *)*puVar2)(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
  return 0;
}

