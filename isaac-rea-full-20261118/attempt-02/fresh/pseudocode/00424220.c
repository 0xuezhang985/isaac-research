/* Static decompiler output; not original source. Address 0x00424220 */

undefined4 FUN_00424220(void)

{
  int iVar1;
  
  switch(*(undefined4 *)(DAT_00c7169c + 8)) {
  case 1:
    return DAT_00bf9444;
  case 2:
  case 3:
  case 5:
    if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
      iVar1 = FUN_0090b070();
      if (*(int *)(iVar1 + 0x378) != 0) {
        return *(undefined4 *)(*(int *)(iVar1 + 0x378) + 0xc);
      }
      return 0xdeadbeef;
    }
    if ((DAT_00c71678 != 0) &&
       ((*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) & 0xfffffffcU) != 0)) {
      iVar1 = FUN_00417870(0);
      return *(undefined4 *)(iVar1 + 0x1618);
    }
  }
  return 0xffffffff;
}

