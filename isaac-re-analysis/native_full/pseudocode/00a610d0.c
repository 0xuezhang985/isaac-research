/* Static decompiler output; not original source. Address 0x00a610d0 */

uint FUN_00a610d0(code *param_1,undefined4 param_2)

{
  uint uVar1;
  int in_ECX;
  
  if (DAT_00c79a58 != (int *)0x0) {
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 2;
    *(code **)(in_ECX + 0x10) = param_1;
    *(undefined4 *)(in_ECX + 0x14) = param_2;
    uVar1 = (**(code **)(*DAT_00c79a58 + 0xc))(param_1,param_2);
    return uVar1;
  }
  uVar1 = 0;
  if (param_1 != (code *)0x0) {
    uVar1 = (*param_1)(0,param_2);
  }
  return uVar1 & 0xffffff00;
}

