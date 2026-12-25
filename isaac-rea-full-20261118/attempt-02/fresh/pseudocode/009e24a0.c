/* Static decompiler output; not original source. Address 0x009e24a0 */

void FUN_009e24a0(int *param_1,uint *param_2)

{
  int *in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  FUN_009e2760(local_10,param_2);
  if (*(char *)(local_8 + 0xd) == '\0') {
    if ((*(uint *)(local_8 + 0x10) <= *param_2) &&
       ((*param_2 != *(uint *)(local_8 + 0x10) || (*(uint *)(local_8 + 0x14) <= param_2[1])))) {
      *param_1 = local_8;
      return;
    }
  }
  *param_1 = *in_ECX;
  return;
}

