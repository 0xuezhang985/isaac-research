/* Static decompiler output; not original source. Address 0x00aacae0 */

void FUN_00aacae0(void)

{
  undefined8 *puVar1;
  undefined8 *_Memory;
  void *pvVar2;
  int in_ECX;
  
  _Memory = *(undefined8 **)(in_ECX + 0x54);
  while (_Memory != (undefined8 *)0x0) {
    puVar1 = *(undefined8 **)((int)_Memory + 4);
    free(*(void **)_Memory);
    *_Memory = 0;
    free(_Memory);
    _Memory = puVar1;
  }
  if (*(int *)(in_ECX + 0x50) != 0) {
    pvVar2 = realloc(*(void **)(in_ECX + 0x44),*(int *)(in_ECX + 0x4c) + *(int *)(in_ECX + 0x50));
    *(void **)(in_ECX + 0x44) = pvVar2;
    *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + *(int *)(in_ECX + 0x50);
    *(undefined4 *)(in_ECX + 0x50) = 0;
  }
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  return;
}

