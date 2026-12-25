/* Static decompiler output; not original source. Address 0x006a0100 */

undefined4 FUN_006a0100(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xd) == '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x10);
    if (0xf < *(uint *)(param_1 + 0x24)) {
      puVar1 = (undefined4 *)*puVar1;
    }
    iVar2 = FUN_00423480(puVar1,*(undefined4 *)(param_1 + 0x20));
    if (-1 < iVar2) {
      return 1;
    }
  }
  return 0;
}

