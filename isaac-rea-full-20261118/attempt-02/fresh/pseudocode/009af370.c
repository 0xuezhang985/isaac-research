/* Static decompiler output; not original source. Address 0x009af370 */

undefined1 FUN_009af370(char param_1)

{
  int in_ECX;
  int in_EDX;
  
  if ((((*(int *)(&DAT_00c5d37c + in_ECX * 8) != 1) || ((in_EDX != 4 && (in_EDX != 6)))) &&
      (((*(int *)(&DAT_00c5d378 + in_ECX * 8) != 1 || ((in_EDX != 5 && (in_EDX != 7)))) &&
       ((((in_ECX != 3 && (in_ECX != 5)) || (param_1 != '\0')) ||
        ((((in_EDX != 0 && (in_EDX != 2)) && (in_EDX != 4)) && (in_EDX != 6)))))))) &&
     ((((in_ECX != 2 && (in_ECX != 7)) || (param_1 != '\0')) ||
      (((in_EDX != 1 && (in_EDX != 3)) && ((in_EDX != 5 && (in_EDX != 7)))))))) {
    return 1;
  }
  return 0;
}

