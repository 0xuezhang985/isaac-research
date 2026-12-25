/* Static decompiler output; not original source. Address 0x004561f0 */

void FUN_004561f0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040cae0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}

