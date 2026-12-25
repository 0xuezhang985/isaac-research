/* Static decompiler output; not original source. Address 0x00a84b60 */

void FUN_00a84b60(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = _EOS_EResult_ToString_4(*param_1);
    FUN_00a112c0(8,"Failed to update lobby: %s\n",uVar1);
  }
  return;
}

