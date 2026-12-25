/* Static decompiler output; not original source. Address 0x00a60a30 */

void FUN_00a60a30(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = _EOS_EResult_ToString_4(*param_1);
    FUN_00a112c0(8,"Failed to set presence: %s\n",uVar1);
  }
  _EOS_PresenceModification_Release_4(param_1[1]);
  return;
}

