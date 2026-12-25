/* Static decompiler output; not original source. Address 0x00a52380 */

void FUN_00a52380(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int in_ECX;
  
  if ((param_3 == *(int *)(in_ECX + 0x10)) && (param_4 == *(int *)(in_ECX + 0x14))) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    (**(code **)(in_ECX + 0x1c))(param_1,param_2);
  }
  return;
}

