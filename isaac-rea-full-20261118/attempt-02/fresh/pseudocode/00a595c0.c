/* Static decompiler output; not original source. Address 0x00a595c0 */

void FUN_00a595c0(int *param_1,uint *param_2)

{
  int *in_ECX;
  undefined1 local_18 [8];
  int local_10;
  
  FUN_00a59c90(local_18,param_2);
  if (*(char *)(local_10 + 0xd) == '\0') {
    if ((*(uint *)(local_10 + 0x10) <= *param_2) &&
       ((*param_2 != *(uint *)(local_10 + 0x10) || (*(byte *)(local_10 + 0x14) <= (byte)param_2[1]))
       )) {
      *param_1 = local_10;
      return;
    }
  }
  *param_1 = *in_ECX;
  return;
}

