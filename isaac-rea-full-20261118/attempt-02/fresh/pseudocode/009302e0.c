/* Static decompiler output; not original source. Address 0x009302e0 */

void FUN_009302e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int local_18 [3];
  undefined4 local_c;
  
  local_18[0] = FUN_0072fd10(param_1);
  if (local_18[0] != 0) {
    local_18[2] = *(undefined4 *)(local_18[0] + 0x78);
    local_18[1] = 0;
    local_c = 0;
    FUN_00930220(local_18,param_2,param_3);
  }
  return;
}

