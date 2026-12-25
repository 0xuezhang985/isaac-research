/* Static decompiler output; not original source. Address 0x00557b00 */

void FUN_00557b00(int *param_1,int *param_2)

{
  int *in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  FUN_004288a0(local_10,param_2);
  if ((*(char *)(local_8 + 0xd) == '\0') && (*(int *)(local_8 + 0x10) <= *param_2)) {
    *param_1 = local_8;
    return;
  }
  *param_1 = *in_ECX;
  return;
}

