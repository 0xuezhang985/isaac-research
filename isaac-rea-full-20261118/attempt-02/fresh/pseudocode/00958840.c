/* Static decompiler output; not original source. Address 0x00958840 */

char * FUN_00958840(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = param_4;
  if (*param_4 == '#') {
    pcVar1 = param_4 + 1;
    param_4 = (char *)((uint)param_4 & 0xffffff);
    FUN_00a26af0(param_2,param_3,pcVar1,(int)&param_4 + 3);
    if (param_4._3_1_ == '\0') {
      param_4 = (char *)((uint)param_4 & 0xffffff);
      pcVar2 = (char *)FUN_00a26af0(param_2,param_3,pcVar1,(int)&param_4 + 3);
      return pcVar2;
    }
  }
  return pcVar2;
}

