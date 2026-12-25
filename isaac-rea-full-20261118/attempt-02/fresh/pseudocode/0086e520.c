/* Static decompiler output; not original source. Address 0x0086e520 */

void FUN_0086e520(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = (int *)*DAT_00c7985c;
  if (piVar2 != DAT_00c7985c) {
    do {
      FUN_00870e00(piVar2 + 2);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != DAT_00c7985c);
  }
  FUN_008975d0();
  *DAT_00c7985c = (int)DAT_00c7985c;
  DAT_00c7985c[1] = (int)DAT_00c7985c;
  DAT_00c79860 = 0;
  puVar1 = *(undefined4 **)(in_ECX + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    luaL_unref(*puVar1,0xfff0b9d8,puVar1[1]);
    FUN_00aef15c(puVar1,8);
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    luaL_unref(*puVar1,0xfff0b9d8,puVar1[1]);
    FUN_00aef15c(puVar1,8);
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  lua_close(*(undefined4 *)(in_ECX + 0x18));
  *(undefined4 *)(in_ECX + 0x18) = 0;
  return;
}

