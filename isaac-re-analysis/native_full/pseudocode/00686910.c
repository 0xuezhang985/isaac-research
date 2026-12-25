/* Static decompiler output; not original source. Address 0x00686910 */

void FUN_00686910(undefined4 *param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x50) != 0) &&
     (*(int *)(*(int *)(*(int *)(in_ECX + 0x44) +
                       (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)) * 4) + 0x10) == 0))
  {
    *param_1 = 1;
    param_1[1] = 0;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

