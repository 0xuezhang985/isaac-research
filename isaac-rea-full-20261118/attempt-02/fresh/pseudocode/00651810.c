/* Static decompiler output; not original source. Address 0x00651810 */

int FUN_00651810(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00771550(0x8d,0);
  if (cVar1 == '\0') {
    return param_1;
  }
  iVar2 = FUN_007cb6e0(0x8d);
  if (iVar2 == 2) {
    return (int)((float)param_1 / 2.5);
  }
  if (2 < iVar2) {
    return (int)((float)param_1 / 3.0);
  }
  return param_1 / 2;
}

