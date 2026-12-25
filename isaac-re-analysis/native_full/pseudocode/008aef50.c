/* Static decompiler output; not original source. Address 0x008aef50 */

undefined4 FUN_008aef50(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float10 fVar6;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  iVar3 = lua_type(param_1,1);
  if (iVar3 != 0) {
    FUN_0085c590(&DAT_00c829c8,0);
  }
  puVar4 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar6 = (float10)luaL_checknumber(param_1,6);
  iVar3 = lua_type(param_1,5);
  fStack_50 = 0.0;
  if (iVar3 != 0) {
    iVar3 = FUN_0085c590(&DAT_00c8297a,0);
    fStack_50 = *(float *)(iVar3 + 4);
  }
  fStack_4c = (float)fVar6;
  fVar6 = (float10)luaL_checknumber(param_1,4);
  fVar2 = fStack_4c;
  fVar1 = fStack_50;
  pfVar5 = (float *)FUN_008baa50();
  fStack_50 = *pfVar5;
  fStack_4c = pfVar5[1];
  fStack_44 = fVar1;
  fStack_40 = fVar2;
  fStack_48 = (float)fVar6;
  pfVar5 = (float *)FUN_008baa50();
  fStack_3c = fStack_44;
  fStack_40 = fStack_48;
  fStack_30 = *pfVar5;
  fStack_2c = pfVar5[1];
  uStack_28 = CONCAT44(fStack_4c,fStack_50);
  fStack_20 = fStack_48;
  fStack_1c = fStack_44;
  fStack_18 = fVar2;
  fStack_48 = fStack_50;
  fStack_44 = fStack_4c;
  fStack_38 = fVar2;
  fStack_50 = fStack_30;
  fStack_4c = fStack_2c;
  iVar3 = (*(code *)*puVar4)(&fStack_50,&fStack_48,(float)fVar6,fVar1,fVar2);
  if (iVar3 == 0) {
    lua_pushnil(param_1);
    return 1;
  }
  puVar4 = (undefined4 *)lua_newuserdata(param_1,8);
  *puVar4 = luabridge::UserdataPtr::vftable;
  puVar4[1] = iVar3;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c829dd);
  lua_setmetatable(param_1,0xfffffffe);
  return 1;
}

