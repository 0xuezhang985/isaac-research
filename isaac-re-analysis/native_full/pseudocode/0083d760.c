/* Static decompiler output; not original source. Address 0x0083d760 */

undefined1 FUN_0083d760(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (0 < iVar1) {
    if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
      iVar2 = DAT_00c7169c + 0x14;
    }
    else {
      iVar2 = DAT_00c7169c + 0x4b434;
    }
    if (((*(int *)(param_1 + 0x2c) == 100) && (iVar1 < 0x2dd)) &&
       (*(char *)(iVar1 + 0xae8 + iVar2) == '\0')) {
      return 0;
    }
  }
  return 1;
}

