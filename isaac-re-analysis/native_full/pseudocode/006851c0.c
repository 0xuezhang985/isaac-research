/* Static decompiler output; not original source. Address 0x006851c0 */

void FUN_006851c0(char *param_1,char *param_2)

{
  char *in_ECX;
  char *in_EDX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (*param_1 == *in_ECX) {
      *param_1 = *in_EDX;
    }
  }
  return;
}

