/* Static decompiler output; not original source. Address 0x006d6ba0 */

void FUN_006d6ba0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc64) == 0x12) {
    param_5 = param_5 + 0.5;
  }
  else if (*(int *)(in_ECX + 0xc64) == 0x13) {
    param_5 = param_5 * 0.5;
  }
  FUN_00956780();
  FUN_0092dc30(param_1,param_2,param_3,param_4,param_5,0);
  return;
}

