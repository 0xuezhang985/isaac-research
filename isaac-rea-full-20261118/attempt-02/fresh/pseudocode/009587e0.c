/* Static decompiler output; not original source. Address 0x009587e0 */

char * FUN_009587e0(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = param_3;
  if (*param_3 == '#') {
    pcVar1 = param_3 + 1;
    param_3 = (char *)((uint)param_3 & 0xffffff);
    FUN_00a26af0(param_2,*param_1,pcVar1,(int)&param_3 + 3);
    if (param_3._3_1_ == '\0') {
      param_3 = (char *)((uint)param_3 & 0xffffff);
      pcVar2 = (char *)FUN_00a26af0(param_2,*param_1,pcVar1,(int)&param_3 + 3);
      return pcVar2;
    }
  }
  return pcVar2;
}

