/* Static decompiler output; not original source. Address 0x008604c0 */

void FUN_008604c0(char param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined **ppuVar11;
  uint *puVar12;
  ulonglong uVar13;
  int local_30;
  
  uVar13 = FUN_00a68490();
  uVar9 = (uint)(uVar13 >> 0x20);
  uVar1 = (ulonglong)uVar9 * 0xd7b634db + ((uVar13 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar10 = (uint)(uVar1 >> 0x20);
  uVar8 = (uint)((uVar13 & 0xffffffff) * 0x431bde82 + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar9 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar10,uVar8),uVar10 + uVar8);
  uVar8 = (uint)lVar2 >> 0x12 | (int)((ulonglong)lVar2 >> 0x20) * 0x4000;
  uVar8 = uVar8 ^ uVar8 >> 4;
  uVar8 = (uVar8 ^ 0xdeadbeef) + uVar8 * 0x20;
  *(uint *)(in_ECX + 0x20) = uVar8 >> 0xb ^ uVar8;
  if (DAT_00c7168c == 0) {
    local_30 = luaL_newstate();
    *(int *)(in_ECX + 0x18) = local_30;
  }
  else {
    local_30 = lua_newstate(FUN_00860440,DAT_00c7168c);
    *(int *)(in_ECX + 0x18) = local_30;
    if (local_30 != 0) {
      lua_atpanic(local_30,FUN_00860470);
      local_30 = *(int *)(in_ECX + 0x18);
    }
  }
  if (param_1 == '\0') {
    puVar4 = &DAT_00ae597d;
    ppuVar11 = &PTR_DAT_00b23eb0;
    do {
      luaL_requiref(local_30,*ppuVar11,puVar4,1);
      lua_settop(local_30,0xfffffffe);
      puVar4 = ppuVar11[3];
      ppuVar11 = ppuVar11 + 2;
    } while (puVar4 != (undefined *)0x0);
  }
  else {
    FUN_00a112c0(4,"Running Lua in debug mode...\n");
    luaL_openlibs(*(undefined4 *)(in_ECX + 0x18));
    FUN_0085ef00(1);
    FUN_0085ef00(0);
    uVar7 = *(undefined4 *)(in_ECX + 0x18);
    lua_pushboolean(uVar7,1);
    lua_setglobal(uVar7,"_LUADEBUG");
  }
  *(char *)(in_ECX + 0x1c) = param_1;
  FUN_00866960();
  FUN_0086e5e0("resources/scripts/enums.lua");
  FUN_0086e5e0("resources/scripts/main.lua");
  if (DAT_00c7de78 == 0) {
    puVar12 = &DAT_00c7f618;
  }
  else {
    puVar12 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar5 = malloc(0xc);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
LAB_00860699:
    puVar6 = (undefined4 *)0x0;
  }
  else {
    uVar8 = *puVar12;
    *puVar12 = *puVar12 + 0xc;
    *puVar5 = 0xc;
    puVar12[1] = puVar12[1] + (uint)(0xfffffff3 < uVar8);
    puVar6 = puVar5 + 1;
    if (puVar6 == (undefined4 *)0x0) goto LAB_00860699;
    uVar7 = *(undefined4 *)(in_ECX + 0x18);
    lua_getglobal(uVar7,"_RunCallback");
    *puVar6 = uVar7;
    uVar7 = luaL_ref(uVar7,0xfff0b9d8);
    puVar5[2] = uVar7;
  }
  iVar3 = DAT_00c7de78;
  *(undefined4 **)(in_ECX + 0x10) = puVar6;
  if (iVar3 == 0) {
    puVar12 = &DAT_00c7f618;
  }
  else {
    puVar12 = (uint *)(iVar3 + 0x30);
  }
  puVar5 = malloc(0xc);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar8 = *puVar12;
    *puVar12 = *puVar12 + 0xc;
    *puVar5 = 0xc;
    puVar12[1] = puVar12[1] + (uint)(0xfffffff3 < uVar8);
    puVar6 = puVar5 + 1;
    if (puVar6 != (undefined4 *)0x0) {
      uVar7 = *(undefined4 *)(in_ECX + 0x18);
      lua_getglobal(uVar7,"_UnloadMod");
      *puVar6 = uVar7;
      uVar7 = luaL_ref(uVar7,0xfff0b9d8);
      puVar5[2] = uVar7;
      goto LAB_00860712;
    }
  }
  puVar6 = (undefined4 *)0x0;
LAB_00860712:
  uVar7 = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 **)(in_ECX + 0x14) = puVar6;
  lua_pushnil(uVar7);
  lua_setglobal(uVar7,"_RunCallback");
  uVar7 = *(undefined4 *)(in_ECX + 0x18);
  lua_pushnil(uVar7);
  lua_setglobal(uVar7,"_UnloadMod");
  return;
}

