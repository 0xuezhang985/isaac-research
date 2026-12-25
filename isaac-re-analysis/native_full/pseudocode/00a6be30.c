/* Static decompiler output; not original source. Address 0x00a6be30 */

undefined4 FUN_00a6be30(void)

{
  void *_Base;
  size_t in_ECX;
  
  if (*(int *)(in_ECX + 0x90) != 0) {
    return 1;
  }
  _Base = (void *)(*DAT_00c736f8)();
  if (_Base == (void *)0x0) {
    return 0;
  }
  qsort(_Base,in_ECX,0x18,FUN_00a6bdc0);
  if (*(int *)(in_ECX + 0x90) != 0) {
    (*DAT_00c7368c)(*(int *)(in_ECX + 0x90),DAT_00c73690);
  }
  *(void **)(in_ECX + 0x90) = _Base;
  *(size_t *)(in_ECX + 0x94) = in_ECX;
  return 1;
}

