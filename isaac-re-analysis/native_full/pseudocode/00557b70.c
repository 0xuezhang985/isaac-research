/* Static decompiler output; not original source. Address 0x00557b70 */

void FUN_00557b70(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00557bd0(0,param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}

