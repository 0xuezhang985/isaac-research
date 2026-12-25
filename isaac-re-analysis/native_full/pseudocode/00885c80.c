/* Static decompiler output; not original source. Address 0x00885c80 */

void FUN_00885c80(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  puVar2 = (undefined4 *)lua_newuserdata(uVar1,4);
  *puVar2 = FUN_00615030;
  lua_pushcclosure(uVar1,&LAB_008b0990,1);
  uVar3 = lua_absindex(uVar1,0xfffffffd);
  lua_pushstring(uVar1,"PickEnemyTarget");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  return;
}

