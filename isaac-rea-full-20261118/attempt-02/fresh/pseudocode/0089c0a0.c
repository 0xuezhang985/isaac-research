/* Static decompiler output; not original source. Address 0x0089c0a0 */

undefined4 FUN_0089c0a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar3 = lua_type(param_1,5);
  puVar5 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    iVar3 = FUN_0085c590(&DAT_00c82a20,1);
    puVar5 = *(undefined4 **)(iVar3 + 4);
  }
  uStack_60 = *puVar5;
  uStack_5c = puVar5[1];
  uStack_58 = puVar5[2];
  uStack_54 = puVar5[3];
  uStack_e0 = puVar5[4];
  uStack_dc = puVar5[5];
  uStack_d8 = puVar5[6];
  uStack_d4 = puVar5[7];
  uStack_b0 = puVar5[8];
  fVar6 = (float10)luaL_checknumber(param_1,4);
  uStack_8c = uStack_60;
  uStack_88 = uStack_5c;
  uStack_84 = uStack_58;
  uStack_80 = uStack_54;
  uStack_7c = uStack_e0;
  uStack_78 = uStack_dc;
  uStack_74 = uStack_d8;
  uStack_70 = uStack_d4;
  fStack_90 = (float)fVar6;
  uStack_6c = uStack_b0;
  iVar3 = lua_type(param_1,3);
  puVar5 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    iVar3 = FUN_0085c590(&DAT_00c82980,1);
    puVar5 = *(undefined4 **)(iVar3 + 4);
  }
  uStack_d0 = *puVar5;
  uStack_cc = puVar5[1];
  fStack_c8 = fStack_90;
  uStack_c4 = uStack_8c;
  uStack_c0 = uStack_88;
  uStack_bc = uStack_84;
  uStack_b8 = uStack_80;
  uStack_b4 = uStack_7c;
  uStack_b0 = uStack_78;
  uStack_ac = uStack_74;
  uStack_a8 = CONCAT44(uStack_6c,uStack_70);
  iVar3 = lua_type(param_1,2);
  if (iVar3 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar3 = FUN_0085c590(&DAT_00c82a21,1);
    puVar5 = *(undefined4 **)(iVar3 + 4);
  }
  uVar1 = *puVar5;
  uStack_44 = uStack_d0;
  uStack_40 = uStack_cc;
  fStack_3c = fStack_c8;
  uStack_38 = uStack_c4;
  uStack_34 = uStack_c0;
  uStack_30 = uStack_bc;
  uStack_2c = uStack_b8;
  uStack_28 = uStack_b4;
  uStack_24 = uStack_b0;
  uStack_20 = uStack_ac;
  uStack_1c = (undefined4)uStack_a8;
  uStack_18 = uStack_a8._4_4_;
  uVar4 = luaL_checkinteger(param_1,1);
  (*(code *)*puVar2)(&uStack_e0,uVar4,uVar1,uStack_d0,uStack_cc,fStack_c8,uStack_38,uStack_34,
                     uStack_30,uStack_2c,uStack_28,uStack_24,uStack_20,uStack_1c,uStack_a8._4_4_);
  puVar5 = (undefined4 *)lua_newuserdata(param_1,0x18);
  *puVar5 = luabridge::UserdataValue<IsaacRepentancePlus::PosVel>::vftable;
  puVar5[1] = puVar5 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c829bf);
  lua_setmetatable(param_1,0xfffffffe);
  puVar5 = (undefined4 *)puVar5[1];
  *puVar5 = uStack_e0;
  puVar5[1] = uStack_dc;
  puVar5[2] = uStack_d8;
  puVar5[3] = uStack_d4;
  return 1;
}

