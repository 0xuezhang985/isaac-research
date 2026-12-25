/* Static decompiler output; not original source. Address 0x0089f2b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0089f2b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined1 auStack_cc [4];
  float fStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [44];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_cc;
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar4 = (float10)luaL_checknumber(param_1,3);
  fStack_c8 = (float)fVar4;
  puVar3 = (undefined4 *)FUN_008ba900();
  uStack_58 = *puVar3;
  uStack_54 = puVar3[1];
  uStack_50 = puVar3[2];
  uStack_4c = puVar3[3];
  uVar1 = puVar3[10];
  uStack_48 = puVar3[4];
  uStack_44 = puVar3[5];
  uStack_40 = puVar3[6];
  uStack_3c = puVar3[7];
  uStack_c0 = *(undefined8 *)(puVar3 + 8);
  puVar3 = (undefined4 *)FUN_008ba900();
  uStack_5c = uStack_c4;
  uStack_b8 = *puVar3;
  uStack_b4 = puVar3[1];
  uStack_b0 = puVar3[2];
  uStack_ac = puVar3[3];
  uStack_a8 = puVar3[4];
  uStack_a4 = puVar3[5];
  uStack_a0 = puVar3[6];
  uStack_9c = puVar3[7];
  uStack_98 = *(undefined8 *)(puVar3 + 8);
  uStack_90 = puVar3[10];
  uStack_8c = uStack_58;
  uStack_88 = uStack_54;
  uStack_84 = uStack_50;
  uStack_80 = uStack_4c;
  fStack_60 = fStack_c8;
  uStack_7c = uStack_48;
  uStack_78 = uStack_44;
  uStack_74 = uStack_40;
  uStack_70 = uStack_3c;
  uStack_6c = uStack_c0;
  uStack_64 = uVar1;
  (*(code *)*puVar2)(auStack_38,&uStack_b8,&uStack_8c,fStack_c8);
  FUN_008ab7d0();
  return 1;
}

