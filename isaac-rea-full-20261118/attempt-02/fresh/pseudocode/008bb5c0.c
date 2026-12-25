/* Static decompiler output; not original source. Address 0x008bb5c0 */

undefined4 FUN_008bb5c0(undefined4 param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  fVar3 = (float10)luaL_checknumber(param_1,8);
  fVar4 = (float10)luaL_checknumber(param_1,7);
  fVar5 = (float10)luaL_checknumber(param_1,6);
  fVar6 = (float10)luaL_checknumber(param_1,5);
  fVar7 = (float10)luaL_checknumber(param_1,4);
  fVar8 = (float10)luaL_checknumber(param_1,3);
  fVar9 = (float10)luaL_checknumber(param_1,2);
  puVar2 = (undefined4 *)lua_newuserdata(param_1,0x34);
  *puVar2 = luabridge::UserdataValue<IsaacRepentancePlus::ColorMod>::vftable;
  puVar2[1] = puVar2 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c8298c);
  lua_setmetatable(param_1,0xfffffffe);
  pfVar1 = (float *)puVar2[1];
  pfVar1[4] = 0.0;
  pfVar1[5] = 0.0;
  pfVar1[6] = 0.0;
  pfVar1[7] = 0.0;
  *pfVar1 = (float)fVar9;
  pfVar1[1] = (float)fVar8;
  pfVar1[2] = (float)fVar7;
  pfVar1[8] = (float)fVar5;
  pfVar1[3] = (float)fVar6;
  pfVar1[9] = (float)fVar4;
  pfVar1[10] = (float)fVar3;
  return 1;
}

