/* Static decompiler output; not original source. Address 0x00a7e400 */

uint FUN_00a7e400(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00c78d98 != 0) {
    do {
      iVar1 = _stricmp(*(char **)(DAT_00c78d94 + uVar2 * 4),"+connect_lobby");
      if (iVar1 == 0) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00c78d98);
  }
  return 0xffffffff;
}

