/* Static decompiler output; not original source. Address 0x00a69e80 */

void * FUN_00a69e80(void)

{
  char cVar1;
  void *pvVar2;
  char *in_ECX;
  char *pcVar3;
  
  pcVar3 = in_ECX;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = pcVar3 + (1 - (int)(in_ECX + 1));
  if (pcVar3 != (char *)0x0) {
    pvVar2 = (void *)(*DAT_00c73684)(pcVar3,DAT_00c73690);
    if (pvVar2 != (void *)0x0) {
      pvVar2 = memset(pvVar2,0,(size_t)pcVar3);
      goto LAB_00a69ecc;
    }
    FUN_00a69f60(0x10005,0);
  }
  pvVar2 = (void *)0x0;
LAB_00a69ecc:
  pcVar3 = in_ECX;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar3[(int)pvVar2 + (-1 - (int)in_ECX)] = cVar1;
  } while (cVar1 != '\0');
  return pvVar2;
}

