/* Static decompiler output; not original source. Address 0x00a8a010 */

undefined4 * FUN_00a8a010(undefined4 *param_1)

{
  char *pcVar1;
  
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  pcVar1 = (char *)FUN_0040cf00();
  param_1[4] = 0x15;
  param_1[5] = 0x1f;
  builtin_strncpy(pcVar1,"TheoraplayerException",0x16);
  *param_1 = pcVar1;
  return param_1;
}

