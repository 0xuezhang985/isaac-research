/* Static decompiler output; not original source. Address 0x00624dd0 */

uint FUN_00624dd0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_00612af0();
  if (cVar1 != '\0') {
    uVar2 = FUN_00612b50();
    if ((uVar2 == 0) || (*(char *)(uVar2 + 0x171) == '\0')) {
      return uVar2 & 0xffffff00;
    }
  }
  uVar2 = FUN_006b2000(param_1);
  return uVar2;
}

