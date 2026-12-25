/* Static decompiler output; not original source. Address 0x0040c340 */

void FUN_0040c340(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0xf;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}

