/* Static decompiler output; not original source. Address 0x00a8bc60 */

undefined4 FUN_00a8bc60(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x1c) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x14))(param_1,1,param_2);
    return uVar1;
  }
  return 0;
}

