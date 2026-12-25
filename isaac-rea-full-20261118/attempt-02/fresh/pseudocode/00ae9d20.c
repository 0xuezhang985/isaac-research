/* Static decompiler output; not original source. Address 0x00ae9d20 */

void FUN_00ae9d20(void)

{
  char cVar1;
  
  if (DAT_00c6a070 == '\0') {
    return;
  }
  if (DAT_00c6a0a4 == '\0') {
    DAT_00c6a0a4 = 1;
    FlsFree(DAT_00bf92e8);
    FUN_00ae68b0(1);
    cVar1 = FUN_00ae8090(1);
    if ((cVar1 != '\0') || (cVar1 = FUN_00ae8090(2), cVar1 != '\0')) {
      FUN_00aeef70(0);
    }
    FUN_00ae7930("process done: 0x%zx\n",DAT_00bf8e10);
    DAT_00bf92ec = 1;
    return;
  }
  return;
}

