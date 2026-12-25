/* Static decompiler output; not original source. Address 0x00abab50 */

undefined4 FUN_00abab50(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(*(int *)(*(int *)(in_ECX + 0x40) + 0x68) + 0x50);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    return 1;
  }
  return 0;
}

