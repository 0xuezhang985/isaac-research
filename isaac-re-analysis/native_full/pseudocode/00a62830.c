/* Static decompiler output; not original source. Address 0x00a62830 */

void FUN_00a62830(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x10))();
  if (cVar1 != '\0') {
    FUN_00a112c0(0x10,"Thread is already running\n");
  }
  (**(code **)(*in_ECX + 4))(param_1,param_2,0xffffffff,param_3,param_4);
  return;
}

