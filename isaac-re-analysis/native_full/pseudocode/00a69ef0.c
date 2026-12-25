/* Static decompiler output; not original source. Address 0x00a69ef0 */

void * FUN_00a69ef0(void)

{
  void *pvVar1;
  uint in_ECX;
  uint in_EDX;
  
  if ((in_ECX != 0) && (in_EDX != 0)) {
    if ((uint)(0xffffffff / (ulonglong)in_EDX) < in_ECX) {
      FUN_00a69f60(0x10004,"Allocation size overflow");
      return (void *)0x0;
    }
    pvVar1 = (void *)(*DAT_00c73684)(in_ECX * in_EDX,DAT_00c73690);
    if (pvVar1 != (void *)0x0) {
      pvVar1 = memset(pvVar1,0,in_ECX * in_EDX);
      return pvVar1;
    }
    FUN_00a69f60(0x10005,0);
  }
  return (void *)0x0;
}

