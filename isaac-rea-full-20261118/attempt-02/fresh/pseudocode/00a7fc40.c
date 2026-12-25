/* Static decompiler output; not original source. Address 0x00a7fc40 */

undefined4 FUN_00a7fc40(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_00c75d6c == (code *)0x0) {
    if (DAT_00c75d68 == (code *)0x0) {
      return 0;
    }
    iVar2 = (*DAT_00c75d68)();
  }
  else {
    uVar1 = (*DAT_00c75d50)();
    iVar2 = (*DAT_00c75d6c)(uVar1);
  }
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_00a6bb40();
  return uVar1;
}

