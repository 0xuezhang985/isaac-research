/* Static decompiler output; not original source. Address 0x00836f40 */

void FUN_00836f40(char param_1,char *param_2)

{
  char cVar1;
  char *in_ECX;
  char *in_EDX;
  
  do {
    if (in_ECX == in_EDX) {
      return;
    }
    cVar1 = *in_ECX;
    if (cVar1 == param_1) {
switchD_00836f70_caseD_23:
      *param_2 = cVar1;
    }
    else {
      switch(cVar1) {
      case '\"':
        builtin_strncpy(param_2,"&quot;",6);
        param_2 = param_2 + 5;
        break;
      default:
        goto switchD_00836f70_caseD_23;
      case '&':
        builtin_strncpy(param_2,"&amp;",5);
        param_2 = param_2 + 4;
        break;
      case '\'':
        builtin_strncpy(param_2,"&apos;",6);
        param_2 = param_2 + 5;
        break;
      case '<':
        builtin_strncpy(param_2,"&lt;",4);
        param_2 = param_2 + 3;
        break;
      case '>':
        builtin_strncpy(param_2,"&gt;",4);
        param_2 = param_2 + 3;
      }
    }
    in_ECX = in_ECX + 1;
    param_2 = param_2 + 1;
  } while( true );
}

