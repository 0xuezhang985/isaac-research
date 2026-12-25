/* Static decompiler output; not original source. Address 0x00a55ae0 */

int FUN_00a55ae0(void)

{
  char cVar1;
  char *pcVar2;
  int in_ECX;
  
  pcVar2 = *(char **)(in_ECX + 4);
  if (*(char **)(in_ECX + 8) <= pcVar2) {
    return 0;
  }
  cVar1 = *pcVar2;
  *(char **)(in_ECX + 4) = pcVar2 + 1;
  return (int)cVar1;
}

