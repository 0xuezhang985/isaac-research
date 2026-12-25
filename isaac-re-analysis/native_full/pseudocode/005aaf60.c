/* Static decompiler output; not original source. Address 0x005aaf60 */

undefined1 * FUN_005aaf60(undefined4 param_1,float *param_2)

{
  char *pcVar1;
  
  if (ABS(*param_2) <= ABS(param_2[1])) {
    pcVar1 = "Down";
    if (param_2[1] < 0.0) {
      pcVar1 = "Up";
    }
  }
  else {
    pcVar1 = "Right";
    if (*param_2 < 0.0) {
      pcVar1 = "Left";
    }
  }
  FUN_00420a80(&DAT_00c7f858,param_1,pcVar1);
  return &DAT_00c7f858;
}

