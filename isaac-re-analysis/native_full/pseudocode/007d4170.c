/* Static decompiler output; not original source. Address 0x007d4170 */

undefined4 FUN_007d4170(int param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0072fd10(param_1);
  if ((((piVar2 != (int *)0x0) && (*piVar2 != 3)) && (param_1 != 0x290)) && (param_1 != 0x26b)) {
    cVar1 = FUN_005b1500(0x8000,0);
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}

