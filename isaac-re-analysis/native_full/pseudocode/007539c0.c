/* Static decompiler output; not original source. Address 0x007539c0 */

void FUN_007539c0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}

