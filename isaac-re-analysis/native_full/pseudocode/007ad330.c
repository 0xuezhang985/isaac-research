/* Static decompiler output; not original source. Address 0x007ad330 */

void FUN_007ad330(int param_1)

{
  char cVar1;
  int iVar2;
  
  if ((param_1 != 0) && ((cVar1 = FUN_009305f0(param_1), cVar1 == '\0' || (param_1 == 0x31)))) {
    iVar2 = FUN_0072fd10(param_1);
    if ((*(char *)(iVar2 + 0xb2) != '\0') && (cVar1 = FUN_007706e0(param_1,0), cVar1 != '\0')) {
      return;
    }
    FUN_0075d850(iVar2);
  }
  return;
}

