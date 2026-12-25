/* Static decompiler output; not original source. Address 0x008b4da0 */

undefined4 FUN_008b4da0(undefined4 param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_b [6];
  undefined1 uStack_5;
  
  iVar3 = lua_type(param_1,1);
  if (iVar3 != 0) {
    FUN_0085c590(&DAT_00c82a07,0);
  }
  puVar4 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar3 = lua_toboolean(param_1,4);
  iVar5 = lua_toboolean(param_1,3);
  local_b._0_3_ = CONCAT21(CONCAT11(uStack_5,iVar3 != 0),iVar5 != 0);
  iVar3 = lua_toboolean(param_1,2);
  uVar1 = CONCAT13(uStack_5,(int3)CONCAT31(local_b._0_3_,iVar3 != 0));
  cVar2 = (*(code *)*puVar4)(uVar1,uVar1 >> 8,uVar1 >> 0x10);
  lua_pushboolean(param_1,cVar2 != '\0');
  return 1;
}

