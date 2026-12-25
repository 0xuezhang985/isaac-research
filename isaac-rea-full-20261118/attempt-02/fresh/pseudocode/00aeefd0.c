/* Static decompiler output; not original source. Address 0x00aeefd0 */

void FUN_00aeefd0(void)

{
  int *piVar1;
  double in_XMM0_Qa;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  piVar1 = (int *)FUN_00ae6b50();
  if ((undefined *)(*piVar1 + 0x1e8) != &DAT_00c69e00) {
    memset((undefined *)(*piVar1 + 0x1e8),0,0x240);
  }
  memset(&DAT_00c69e00,0,0x240);
  uVar4 = CONCAT44(DAT_00c71294,DAT_00c71290);
  if (DAT_00c71290 == 0 && DAT_00c71294 == 0) {
    FUN_00aefe80();
    lVar3 = CONCAT44(DAT_00c7129c,DAT_00c71298);
    if (in_XMM0_Qa == 0.0) {
      lVar2 = FUN_00aede40();
      lVar3 = FUN_00aede40();
      lVar3 = lVar3 - lVar2;
    }
    DAT_00c7129c = (undefined4)((ulonglong)lVar3 >> 0x20);
    DAT_00c71298 = (undefined4)lVar3;
    uVar4 = FUN_00aede40();
  }
  DAT_00c71294 = (int)((ulonglong)uVar4 >> 0x20);
  DAT_00c71290 = (int)uVar4;
  return;
}

