/* Static decompiler output; not original source. Address 0x00813b30 */

uint FUN_00813b30(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  if ((param_1 < 0x1c0) && (piVar1 = *(int **)(in_ECX + 0x24 + param_1 * 4), piVar1 != (int *)0x0))
  {
    uVar2 = (**(code **)(*piVar1 + 0x10))(param_2,param_3);
    return uVar2;
  }
  return param_1 & 0xffffff00;
}

