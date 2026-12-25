/* Static decompiler output; not original source. Address 0x00856960 */

int FUN_00856960(int param_1,int param_2,int param_3)

{
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x68) {
    FUN_00856e10(param_1);
    param_3 = param_3 + 0x68;
    in_ECX = extraout_ECX;
  }
  FUN_00856840(in_ECX);
  return param_3;
}

