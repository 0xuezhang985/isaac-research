/* Static decompiler output; not original source. Address 0x0089dd00 */

undefined4 FUN_0089dd00(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c8297a,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  puVar3 = (undefined4 *)FUN_008ba900();
  uStack_38 = *puVar3;
  uStack_34 = puVar3[1];
  uStack_30 = puVar3[2];
  uStack_2c = puVar3[3];
  uStack_28 = puVar3[4];
  uStack_24 = puVar3[5];
  uStack_20 = puVar3[6];
  uStack_1c = puVar3[7];
  uStack_18 = *(undefined8 *)(puVar3 + 8);
  uStack_10 = puVar3[10];
  (*(code *)*puVar2)(&uStack_38);
  return 0;
}

