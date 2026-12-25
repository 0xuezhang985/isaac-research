/* Static decompiler output; not original source. Address 0x00930a70 */

undefined4 FUN_00930a70(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x11) == '\0') {
    iVar1 = FUN_00930980(param_1);
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 4);
    }
  }
  return 0;
}

