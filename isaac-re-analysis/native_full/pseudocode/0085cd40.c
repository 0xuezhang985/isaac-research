/* Static decompiler output; not original source. Address 0x0085cd40 */

undefined4 FUN_0085cd40(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 local_10 [12];
  
  lua_getmetatable(param_1,1);
  lua_pushvalue(param_1,2);
  lua_rawget(param_1,0xfffffffe);
  iVar2 = lua_iscfunction(param_1,0xffffffff);
  pcVar1 = lua_type_exref;
  while( true ) {
    if (iVar2 != 0) {
      lua_rotate(param_1,0xfffffffe,0xffffffff);
      lua_settop(param_1,0xfffffffe);
      return 1;
    }
    iVar2 = (*pcVar1)(param_1,0xffffffff);
    if (iVar2 != 0) break;
    lua_settop(param_1,0xfffffffe);
    uVar3 = lua_absindex(param_1,0xffffffff);
    lua_pushstring(param_1,"__propget");
    lua_rawget(param_1,uVar3);
    iVar2 = lua_type(param_1,0xffffffff);
    if (iVar2 != 5) {
      lua_settop(param_1,0xfffffffd);
      pcVar4 = "missing __propget table";
      goto LAB_0085cf10;
    }
    lua_pushvalue(param_1,2);
    lua_rawget(param_1,0xfffffffe);
    lua_rotate(param_1,0xfffffffe,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    iVar2 = lua_iscfunction(param_1,0xffffffff);
    if (iVar2 != 0) {
      lua_rotate(param_1,0xfffffffe,0xffffffff);
      lua_settop(param_1,0xfffffffe);
      lua_pushvalue(param_1,1);
      lua_callk(param_1,1,1,0,0);
      return 1;
    }
    iVar2 = lua_type(param_1);
    if (iVar2 != 0) break;
    lua_settop(param_1,0xfffffffe);
    uVar3 = lua_absindex(param_1,0xffffffff);
    lua_pushstring(param_1,"__parent");
    lua_rawget(param_1,uVar3);
    pcVar1 = lua_type_exref;
    iVar2 = lua_type(param_1,0xffffffff);
    if (iVar2 != 5) {
      iVar2 = lua_type(param_1,0xffffffff);
      if (iVar2 == 0) {
        return 1;
      }
      lua_settop(param_1,0xfffffffd);
      pcVar4 = "__parent is not a table";
      goto LAB_0085cf10;
    }
    lua_rotate(param_1,0xfffffffe);
    lua_settop(param_1,0xfffffffe);
    lua_pushvalue(param_1,2);
    lua_rawget(param_1,0xfffffffe);
    iVar2 = lua_iscfunction(param_1,0xffffffff);
  }
  lua_settop(param_1,0xfffffffd);
  pcVar4 = "not a cfunction";
LAB_0085cf10:
  FUN_0085bf50(pcVar4);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_10,(ThrowInfo *)&DAT_00bd5c30);
}

