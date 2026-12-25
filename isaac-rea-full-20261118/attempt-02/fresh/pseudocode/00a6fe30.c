/* Static decompiler output; not original source. Address 0x00a6fe30 */

void FUN_00a6fe30(int *param_1)

{
  undefined4 uVar1;
  
  *(byte *)param_1[1] = *(byte *)param_1[1] | 1;
  if (*param_1 != 0) {
    uVar1 = _EOS_EResult_ToString_4(*param_1);
    FUN_00a112c0(8,"Failed to retrieve user presence info: %s\n",uVar1);
  }
  return;
}

