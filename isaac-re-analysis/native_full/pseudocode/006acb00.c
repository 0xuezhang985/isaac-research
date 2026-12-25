/* Static decompiler output; not original source. Address 0x006acb00 */

void FUN_006acb00(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x172) = 0;
  if (*(char *)(in_ECX + 0x173) == '\0') {
    *(undefined1 *)(in_ECX + 0x173) = 1;
  }
  FUN_00866060(in_ECX);
  puVar1 = *(undefined4 **)(in_ECX + 0x408);
  if (puVar1 != (undefined4 *)0x0) {
    luaL_unref(*puVar1,0xfff0b9d8,puVar1[1]);
    FUN_00aef15c(puVar1,8);
    *(undefined4 *)(in_ECX + 0x408) = 0;
  }
  return;
}

