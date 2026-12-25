/* Static decompiler output; not original source. Address 0x005a7510 */

undefined4 FUN_005a7510(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) {
    switch(*(undefined4 *)(iVar1 + 0x48)) {
    case 4:
    case 6:
      return 6;
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      return 8;
    }
  }
  return 4;
}

