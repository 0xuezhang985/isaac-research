/* Static decompiler output; not original source. Address 0x008bb770 */

undefined4 FUN_008bb770(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = lua_type(param_1,2);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c8297a,0);
    iVar1 = *(int *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)lua_newuserdata(param_1,0x30);
  *puVar2 = luabridge::UserdataValue<IsaacRepentancePlus::Entity::EntityRef>::vftable;
  puVar2[1] = puVar2 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82992);
  lua_setmetatable(param_1,0xfffffffe);
  puVar2 = (undefined4 *)puVar2[1];
  if (iVar1 == 0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    uVar3 = DAT_00c7b640;
    uVar5 = DAT_00c7b644;
  }
  else {
    *puVar2 = *(undefined4 *)(iVar1 + 0x28);
    puVar2[1] = *(undefined4 *)(iVar1 + 0x2c);
    puVar2[2] = *(undefined4 *)(iVar1 + 0x34);
    puVar2[3] = *(undefined4 *)(iVar1 + 0x38);
    uVar3 = *(undefined4 *)(iVar1 + 0x33c);
    uVar5 = *(undefined4 *)(iVar1 + 0x340);
  }
  puVar2[4] = uVar3;
  puVar2[5] = uVar5;
  uVar3 = DAT_00c7b640;
  uVar5 = DAT_00c7b644;
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(iVar1 + 0x360);
    uVar5 = *(undefined4 *)(iVar1 + 0x364);
  }
  puVar2[6] = uVar3;
  puVar2[7] = uVar5;
  if ((iVar1 == 0) || ((*(uint *)(iVar1 + 0x168) & 0x100) == 0)) {
    uVar7 = 0;
    if (iVar1 != 0) goto LAB_008bb8a1;
    uVar7 = 0;
LAB_008bb8ba:
    uVar6 = 0;
    if (iVar1 != 0) goto LAB_008bb8c0;
  }
  else {
    uVar7 = 1;
LAB_008bb8a1:
    if ((*(uint *)(iVar1 + 0x168) & 0x20000000) == 0) goto LAB_008bb8ba;
    uVar6 = 2;
LAB_008bb8c0:
    if ((*(uint *)(iVar1 + 0x16c) & 0x400000) != 0) {
      uVar4 = 4;
      goto LAB_008bb8db;
    }
  }
  uVar4 = 0;
LAB_008bb8db:
  puVar2[9] = iVar1;
  puVar2[8] = uVar4 | uVar6 | uVar7;
  return 1;
}

