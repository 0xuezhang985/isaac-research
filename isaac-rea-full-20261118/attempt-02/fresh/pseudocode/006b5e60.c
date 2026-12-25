/* Static decompiler output; not original source. Address 0x006b5e60 */

undefined4 * FUN_006b5e60(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x408);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00a0f4c0(8);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar3 = *(undefined4 *)(DAT_00c71690 + 0x18);
      lua_createtable(uVar3,0,0);
      *puVar2 = uVar3;
      uVar3 = luaL_ref(uVar3,0xfff0b9d8);
      puVar2[1] = uVar3;
    }
    *(undefined4 **)(in_ECX + 0x408) = puVar2;
  }
  iVar1 = puVar2[1];
  uVar3 = *puVar2;
  *param_1 = uVar3;
  if (iVar1 != -1) {
    FUN_006a80f0(uVar3);
    uVar3 = luaL_ref(*puVar2,0xfff0b9d8);
    param_1[1] = uVar3;
    return param_1;
  }
  param_1[1] = 0xffffffff;
  return param_1;
}

