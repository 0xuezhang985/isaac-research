/* Static decompiler output; not original source. Address 0x00a60510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a60510(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    FUN_00a112c0(1,"Successfully linked EGS account\n");
    FUN_00a60100(param_1[2]);
    return;
  }
  uVar1 = _EOS_EResult_ToString_4(*param_1);
  FUN_00a112c0(8,"Failed to link EGS account: %s\n",uVar1);
  _DAT_00c5abc4 = _DAT_00c5abc4 & 0xfffffffd;
  if (DAT_00c5abd0 != (code *)0x0) {
    (*DAT_00c5abd0)(0x12,DAT_00c5abd4);
    DAT_00c5abd0 = (code *)0x0;
    DAT_00c5abd4 = 0;
  }
  return;
}

