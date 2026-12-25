/* Static decompiler output; not original source. Address 0x008ab7d0 */

void FUN_008ab7d0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *in_EDX;
  
  puVar4 = (undefined4 *)lua_newuserdata();
  *puVar4 = luabridge::UserdataValue<IsaacRepentancePlus::ColorMod>::vftable;
  puVar4[1] = puVar4 + 2;
  lua_rawgetp();
  lua_setmetatable();
  puVar4 = (undefined4 *)puVar4[1];
  uVar1 = in_EDX[1];
  uVar2 = in_EDX[2];
  uVar3 = in_EDX[3];
  *puVar4 = *in_EDX;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  puVar4[3] = uVar3;
  uVar1 = in_EDX[5];
  uVar2 = in_EDX[6];
  uVar3 = in_EDX[7];
  puVar4[4] = in_EDX[4];
  puVar4[5] = uVar1;
  puVar4[6] = uVar2;
  puVar4[7] = uVar3;
  *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(in_EDX + 8);
  puVar4[10] = in_EDX[10];
  return;
}

