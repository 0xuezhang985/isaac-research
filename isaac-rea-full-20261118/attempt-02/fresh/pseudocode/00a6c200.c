/* Static decompiler output; not original source. Address 0x00a6c200 */

void FUN_00a6c200(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  uint in_EDX;
  
  if (in_EDX == 0) {
    in_ECX[3] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    return;
  }
  if (0x7fffffff < in_EDX) {
    FUN_00a69f60(0x10004,"Allocation size overflow");
    *in_ECX = 0;
    FUN_00a69f60(0x10004,"Allocation size overflow");
    in_ECX[1] = 0;
    FUN_00a69f60(0x10004,"Allocation size overflow");
    in_ECX[3] = in_EDX;
    in_ECX[2] = 0;
    return;
  }
  pvVar1 = (void *)(*DAT_00c73684)(in_EDX * 2,DAT_00c73690);
  if (pvVar1 == (void *)0x0) {
    FUN_00a69f60(0x10005,0);
    *in_ECX = 0;
  }
  else {
    pvVar1 = memset(pvVar1,0,in_EDX * 2);
    *in_ECX = pvVar1;
  }
  pvVar1 = (void *)(*DAT_00c73684)(in_EDX * 2,DAT_00c73690);
  if (pvVar1 == (void *)0x0) {
    FUN_00a69f60(0x10005,0);
    in_ECX[1] = 0;
  }
  else {
    pvVar1 = memset(pvVar1,0,in_EDX * 2);
    in_ECX[1] = pvVar1;
  }
  pvVar1 = (void *)(*DAT_00c73684)(in_EDX * 2,DAT_00c73690);
  if (pvVar1 != (void *)0x0) {
    pvVar1 = memset(pvVar1,0,in_EDX * 2);
    in_ECX[3] = in_EDX;
    in_ECX[2] = pvVar1;
    return;
  }
  FUN_00a69f60(0x10005,0);
  in_ECX[3] = in_EDX;
  in_ECX[2] = 0;
  return;
}

