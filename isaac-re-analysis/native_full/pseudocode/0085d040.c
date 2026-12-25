/* Static decompiler output; not original source. Address 0x0085d040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0085d144) */
/* WARNING: Removing unreachable block (ram,0x0085d152) */
/* WARNING: Removing unreachable block (ram,0x0085d168) */

void FUN_0085d040(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  int iVar5;
  uint uVar6;
  int local_48;
  uint local_34;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af556d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  lua_createtable(*in_ECX,0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  lua_pushvalue(*in_ECX,0xffffffff);
  lua_setmetatable(*in_ECX,0xfffffffe);
  lua_pushboolean(*in_ECX,1);
  lua_rawsetp(*in_ECX,0xfffffffe,&DAT_00c7f4b8);
  local_8 = 0;
  puVar3 = (undefined4 *)FUN_0060c790(param_1);
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  lua_pushstring(*in_ECX,puVar3);
  if (0xf < local_34) {
    uVar6 = local_34 + 1;
    iVar5 = local_48;
    if (0xfff < uVar6) {
      iVar5 = *(int *)(local_48 + -4);
      uVar6 = local_34 + 0x24;
      if (0x1f < (local_48 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar6);
  }
  uVar1 = *in_ECX;
  uVar4 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__type");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar4);
  lua_pushcclosure(*in_ECX,FUN_0085cd40,0);
  uVar1 = *in_ECX;
  uVar4 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__index");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar4);
  lua_pushcclosure(*in_ECX,FUN_0085cf30,0);
  uVar1 = *in_ECX;
  uVar4 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__newindex");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar4);
  lua_createtable(*in_ECX,0,0);
  uVar1 = *in_ECX;
  uVar4 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__propget");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar4);
  cVar2 = FUN_0085c390();
  if (cVar2 != '\0') {
    lua_pushnil(*in_ECX);
    uVar1 = *in_ECX;
    uVar4 = lua_absindex(uVar1,0xfffffffe);
    lua_pushstring(uVar1,"__metatable");
    lua_rotate(uVar1,0xfffffffe,1);
    lua_rawset(uVar1,uVar4);
  }
  ExceptionList = local_10;
  return;
}

