/* Static decompiler output; not original source. Address 0x00929240 */

void FUN_00929240(void)

{
  char *pcVar1;
  char cVar2;
  int in_ECX;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  
  piVar4 = (int *)(in_ECX + 8);
  if (0xf < *(uint *)(in_ECX + 0x1c)) {
    piVar4 = (int *)*piVar4;
  }
  cVar2 = *(char *)piVar4;
  if (cVar2 == '\0') {
    piVar4 = (int *)(in_ECX + 0x20);
    if (0xf < *(uint *)(in_ECX + 0x34)) {
      piVar4 = (int *)*piVar4;
    }
    cVar2 = *(char *)piVar4;
  }
  pcVar1 = (char *)piVar4;
  if (cVar2 != '\0') {
    do {
      pcVar1 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
    for (; ((int *)pcVar1 != piVar4 && (*pcVar1 != '/')); pcVar1 = pcVar1 + -1) {
    }
  }
  pcVar3 = pcVar1 + 1;
  pcVar5 = pcVar1 + 1;
  if (*pcVar1 != '/') {
    pcVar3 = pcVar1;
    pcVar5 = pcVar1;
  }
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  pcVar1 = (char *)FUN_00a0f4e0();
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar1 = cVar2;
    pcVar1 = pcVar1 + 1;
  } while (cVar2 != '\0');
  return;
}

