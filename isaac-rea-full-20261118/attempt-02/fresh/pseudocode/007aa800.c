/* Static decompiler output; not original source. Address 0x007aa800 */

bool FUN_007aa800(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_0072fd10(param_1);
    if (((piVar1 != (int *)0x0) && (*piVar1 == 3)) && (*(int *)(in_ECX + 0x3bc) != 0)) {
      return false;
    }
  }
  return *(int *)(in_ECX + 0x1884) == 0;
}

