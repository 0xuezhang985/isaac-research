/* Static decompiler output; not original source. Address 0x00a6da10 */

void FUN_00a6da10(void)

{
  void *pvVar1;
  char *_Memory;
  int in_ECX;
  void *_Dst;
  
  if (DAT_00c78d7c != (code *)0x0) {
    (*DAT_00c78d7c)(*(undefined4 *)(DAT_00c79bec + in_ECX * 4),DAT_00c78d88);
  }
  pvVar1 = *(void **)(in_ECX * 4 + DAT_00c79bec);
  _Memory = *(char **)((int)pvVar1 + 0x20);
  if (*_Memory == '\0') {
    (**(code **)(**(int **)(_Memory + 0x14) + 8))(*(int **)(_Memory + 0x14));
    free(*(void **)(_Memory + 0x24));
    free(*(void **)(_Memory + 0x28));
    free(*(void **)((int)pvVar1 + 4));
  }
  free(_Memory);
  free(*(void **)((int)pvVar1 + 0x18));
  free(*(void **)((int)pvVar1 + 0x1c));
  free(pvVar1);
  _Dst = (void *)(in_ECX * 4 + DAT_00c79bec);
  pvVar1 = (void *)((int)_Dst + 4);
  memmove(_Dst,pvVar1,DAT_00c79bf0 - (int)pvVar1);
  DAT_00c79bf0 = DAT_00c79bf0 + -4;
  return;
}

