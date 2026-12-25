/* Static decompiler output; not original source. Address 0x00417220 */

undefined4 FUN_00417220(int param_1,int param_2,int param_3)

{
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x28) == param_1) &&
      ((param_2 == -1 || (*(int *)(in_ECX + 0x2c) == param_2)))) &&
     ((param_3 == -1 || (*(int *)(in_ECX + 0x30) == param_3)))) {
    return 1;
  }
  return 0;
}

