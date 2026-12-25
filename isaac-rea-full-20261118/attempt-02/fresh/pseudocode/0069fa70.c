/* Static decompiler output; not original source. Address 0x0069fa70 */

void * FUN_0069fa70(void *param_1,int param_2)

{
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    memset(param_1,0,100);
    FUN_0069d150();
    param_1 = (void *)((int)param_1 + 100);
    in_ECX = extraout_ECX;
  }
  FUN_0069f520(in_ECX);
  return param_1;
}

