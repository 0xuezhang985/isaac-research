/* Static decompiler output; not original source. Address 0x00682350 */

void FUN_00682350(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00684fc0();
  iVar1 = *piVar2;
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 4) & 1) != 0)) {
    DAT_00c379b8 = iVar1;
  }
  DAT_00c79770 = DAT_00c79770 + -1;
  if (DAT_00c79770 == 0) {
    DAT_00c7976c = 0;
  }
  return;
}

