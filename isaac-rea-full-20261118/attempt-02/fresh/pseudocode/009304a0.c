/* Static decompiler output; not original source. Address 0x009304a0 */

void FUN_009304a0(undefined4 param_1,undefined4 param_2)

{
  int local_14 [3];
  undefined4 local_8;
  
  local_14[0] = FUN_0072fd10(param_1);
  if (local_14[0] != 0) {
    local_14[2] = *(undefined4 *)(local_14[0] + 0x78);
    local_14[1] = 0;
    local_8 = 0;
    FUN_009303f0(local_14,param_2);
  }
  return;
}

