/* Static decompiler output; not original source. Address 0x00ab85c0 */

void FUN_00ab85c0(void)

{
  void *in_ECX;
  
  if (*(void **)((int)in_ECX + 0x10) != (void *)0x0) {
    free(*(void **)((int)in_ECX + 0x10));
  }
  if (*(void **)((int)in_ECX + 0x14) != (void *)0x0) {
    free(*(void **)((int)in_ECX + 0x14));
  }
  if (*(void **)((int)in_ECX + 0x18) != (void *)0x0) {
    free(*(void **)((int)in_ECX + 0x18));
  }
  if (*(void **)((int)in_ECX + 0x1c) != (void *)0x0) {
    free(*(void **)((int)in_ECX + 0x1c));
  }
  if (*(void **)((int)in_ECX + 0x20) != (void *)0x0) {
    free(*(void **)((int)in_ECX + 0x20));
  }
  memset(in_ECX,0,0x38);
  return;
}

