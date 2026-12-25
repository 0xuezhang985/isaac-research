/* Static decompiler output; not original source. Address 0x00a189a0 */

void FUN_00a189a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (DAT_00c379b8 == (int *)0x0) {
    FUN_00a112c0(0x10,"No shader set\n");
  }
  (**(code **)(*DAT_00c379b8 + 0x20))(param_1,param_2,param_3);
  (*(code *)epoxy_glDrawElements)(4,param_5,0x1403,param_4);
  (**(code **)(*DAT_00c379b8 + 0x24))(param_1,param_2,param_3);
  return;
}

