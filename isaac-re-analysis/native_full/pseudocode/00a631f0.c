/* Static decompiler output; not original source. Address 0x00a631f0 */

void FUN_00a631f0(char *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,int param_5
                 ,char *param_6,int param_7)

{
  size_t _Size;
  char cVar1;
  code *pcVar2;
  void *pvVar3;
  int in_ECX;
  char *pcVar4;
  int in_EDX;
  char *pcVar5;
  int iVar6;
  
  if (in_ECX == 0) {
    return;
  }
  if (in_EDX == 0) {
    return;
  }
  pcVar5 = param_1;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = pcVar5 + (1 - (int)(param_1 + 1));
  if (pcVar5 != (char *)0x0) {
    pvVar3 = malloc((size_t)pcVar5);
    if (pvVar3 != (void *)0x0) goto LAB_00a6323c;
LAB_00a63359:
    FUN_00a64610();
LAB_00a63366:
    FUN_00a64610();
LAB_00a63373:
    FUN_00a64610();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pvVar3 = (void *)0x0;
LAB_00a6323c:
  *(void **)(in_EDX + 0xa0) = pvVar3;
  memcpy(pvVar3,param_1,(size_t)pcVar5);
  *(undefined4 *)(in_EDX + 0xa4) = param_2;
  *(undefined4 *)(in_EDX + 0xa8) = param_3;
  *(undefined1 *)(in_EDX + 0xb4) = param_4;
  *(char *)(in_EDX + 0xb5) = (char)param_5;
  pcVar5 = param_6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = pcVar5 + (1 - (int)(param_6 + 1));
  if (pcVar5 == (char *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = malloc((size_t)pcVar5);
    if (pvVar3 == (void *)0x0) goto LAB_00a63366;
  }
  *(void **)(in_EDX + 0xac) = pvVar3;
  memcpy(pvVar3,param_6,(size_t)pcVar5);
  _Size = param_5 * 4 + 4;
  if (_Size == 0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = malloc(_Size);
    if (pvVar3 == (void *)0x0) goto LAB_00a63373;
  }
  iVar6 = 0;
  *(void **)(in_EDX + 0xb0) = pvVar3;
  *(undefined4 *)((int)pvVar3 + param_5 * 4) = 0;
  if (0 < param_5) {
    do {
      pcVar4 = *(char **)(param_7 + iVar6 * 4);
      pcVar5 = pcVar4 + 1;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = pcVar4 + (1 - (int)pcVar5);
      if (pcVar4 == (char *)0x0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = malloc((size_t)pcVar4);
        if (pvVar3 == (void *)0x0) goto LAB_00a63359;
      }
      *(void **)(*(int *)(in_EDX + 0xb0) + iVar6 * 4) = pvVar3;
      memcpy(*(void **)(*(int *)(in_EDX + 0xb0) + iVar6 * 4),*(void **)(param_7 + iVar6 * 4),
             (size_t)pcVar4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_5);
  }
  *(uint *)(in_EDX + 8) = *(uint *)(in_EDX + 8) | 0x400;
  return;
}

