/* Static decompiler output; not original source. Address 0x005cba80 */

void FUN_005cba80(int *param_1,uint *param_2)

{
  int *in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  _Find_lower_bound<>(local_10,param_2);
  if ((*(char *)(local_8 + 0xd) == '\0') && (*(uint *)(local_8 + 0x10) <= *param_2)) {
    *param_1 = local_8;
    return;
  }
  *param_1 = *in_ECX;
  return;
}

