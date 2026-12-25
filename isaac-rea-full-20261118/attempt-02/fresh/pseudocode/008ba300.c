/* Static decompiler output; not original source. Address 0x008ba300 */

void FUN_008ba300(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int in_EDX;
  
  puVar2 = (undefined4 *)lua_newuserdata();
  *puVar2 = luabridge::UserdataValue<IsaacRepentancePlus::EntityList::EL>::vftable;
  puVar2[1] = puVar2 + 2;
  lua_rawgetp();
  lua_setmetatable();
  puVar1 = (undefined1 *)puVar2[1];
  *puVar1 = 1;
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(in_EDX + 4);
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(in_EDX + 8);
  *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(in_EDX + 0xc);
  return;
}

