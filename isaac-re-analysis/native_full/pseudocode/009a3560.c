/* Static decompiler output; not original source. Address 0x009a3560 */

void FUN_009a3560(void)

{
  int in_ECX;
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(in_ECX + 0x3ed8);
  iVar2 = 6;
  do {
    if (*pcVar1 != '\0') {
      FUN_00840f70();
      *pcVar1 = '\0';
    }
    pcVar1 = pcVar1 + 500;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

