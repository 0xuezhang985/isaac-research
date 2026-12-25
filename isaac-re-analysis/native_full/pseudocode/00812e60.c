/* Static decompiler output; not original source. Address 0x00812e60 */

int FUN_00812e60(int param_1,int param_2)

{
  int in_ECX;
  
  if ((((-1 < param_1) && (param_1 < *(int *)(in_ECX + 0xc))) && (-1 < param_2)) &&
     (param_2 < *(int *)(in_ECX + 0x10))) {
    return *(int *)(in_ECX + 0xc) * param_2 + param_1;
  }
  return -1;
}

