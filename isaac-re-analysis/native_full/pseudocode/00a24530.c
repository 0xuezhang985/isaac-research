/* Static decompiler output; not original source. Address 0x00a24530 */

void FUN_00a24530(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (0x40 < (uint)((int)pcVar2 - (int)(param_1 + 1))) {
    FUN_00a112c0(0x10,"%s: It is longer than the allowed size of %d\n",param_3,0x40);
  }
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    pcVar2 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789._ !?&-()+:",
                    (int)cVar1);
    if (pcVar2 == (char *)0x0) {
      FUN_00a112c0(0x10,"%s: \'%c\' in an invalid character\n",param_3,(int)*param_1);
    }
    pcVar2 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar1 = *pcVar2;
  }
  return;
}

