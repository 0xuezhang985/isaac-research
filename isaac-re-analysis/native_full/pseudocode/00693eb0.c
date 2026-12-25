/* Static decompiler output; not original source. Address 0x00693eb0 */

int * FUN_00693eb0(char *param_1,char *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int *in_ECX;
  code *in_EDX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    uVar1 = (*in_EDX)((int)*param_1);
    *param_3 = uVar1;
    param_3 = param_3 + 1;
  }
  *in_ECX = (int)param_3;
  return in_ECX;
}

