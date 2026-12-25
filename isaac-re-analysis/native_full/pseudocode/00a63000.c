/* Static decompiler output; not original source. Address 0x00a63000 */

void FUN_00a63000(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  void *in_EDX;
  code *pcVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int local_c;
  
  local_c = *(int *)((int)in_EDX + 0x38);
  if (local_c == 0) {
    pcVar5 = free_exref;
    if (in_ECX == 0) goto LAB_00a63096;
  }
  else {
    iVar4 = 0;
    pcVar3 = free_exref;
    if (0 < *(int *)((int)in_EDX + 0x30)) {
      iVar6 = 0;
      iVar2 = local_c;
      do {
        if ((in_ECX != 0) && (iVar1 = *(int *)(iVar6 + 4 + iVar2), iVar1 != 0)) {
          (*pcVar3)(iVar1);
          iVar2 = *(int *)((int)in_EDX + 0x38);
          pcVar3 = free_exref;
          local_c = iVar2;
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar4 < *(int *)((int)in_EDX + 0x30));
    }
    pcVar5 = free_exref;
    if (in_ECX == 0) goto LAB_00a63096;
    if (local_c != 0) {
      (*pcVar3)(local_c);
    }
  }
  pcVar5 = free_exref;
  if (*(void **)((int)in_EDX + 0xa0) != (void *)0x0) {
    free(*(void **)((int)in_EDX + 0xa0));
  }
  if (*(void **)((int)in_EDX + 0xac) != (void *)0x0) {
    free(*(void **)((int)in_EDX + 0xac));
  }
LAB_00a63096:
  iVar4 = *(int *)((int)in_EDX + 0xb0);
  if (iVar4 != 0) {
    iVar6 = 0;
    iVar2 = iVar4;
    if (*(char *)((int)in_EDX + 0xb5) != '\0') {
      do {
        if ((in_ECX != 0) && (iVar1 = *(int *)(iVar2 + iVar6 * 4), iVar1 != 0)) {
          (*pcVar5)(iVar1);
          iVar2 = *(int *)((int)in_EDX + 0xb0);
          iVar4 = iVar2;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(byte *)((int)in_EDX + 0xb5));
    }
    if ((in_ECX != 0) && (iVar4 != 0)) {
      (*pcVar5)(iVar4);
    }
  }
  memset(in_EDX,0,0xb8);
  return;
}

