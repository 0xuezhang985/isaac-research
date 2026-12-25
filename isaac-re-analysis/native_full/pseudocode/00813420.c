/* Static decompiler output; not original source. Address 0x00813420 */

undefined4 FUN_00813420(int param_1,int param_2)

{
  int in_ECX;
  
  if ((((-1 < param_1) && (param_1 < *(int *)(in_ECX + 0xc))) && (-1 < param_2)) &&
     ((param_2 < *(int *)(in_ECX + 0x10) &&
      (param_1 = *(int *)(in_ECX + 0xc) * param_2 + param_1, -1 < param_1)))) {
    return *(undefined4 *)(in_ECX + 0x24 + param_1 * 4);
  }
  return 0;
}

