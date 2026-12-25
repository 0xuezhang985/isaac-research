/* Static decompiler output; not original source. Address 0x00858370 */

undefined4 FUN_00858370(void)

{
  int iVar1;
  
  if ((DAT_00c72a20 != 0) && (*(int *)(DAT_00c7169c + 8) == 1)) {
    return DAT_00bf9444;
  }
  if ((DAT_00c71678 != 0) && (*(int *)(DAT_00c7169c + 8) == 2)) {
    if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
      iVar1 = FUN_00417870(0);
      return *(undefined4 *)(iVar1 + 0x1618);
    }
    iVar1 = FUN_0090b070();
    if (*(int *)(iVar1 + 0x378) != 0) {
      return *(undefined4 *)(*(int *)(iVar1 + 0x378) + 0xc);
    }
    return 0xdeadbeef;
  }
  return 0;
}

