/* Static decompiler output; not original source. Address 0x00a973a0 */

void FUN_00a973a0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  void *_Memory;
  void *_Memory_00;
  undefined4 local_8;
  
  local_8 = (void *)0x0;
  _Memory_00 = (void *)0x0;
  _Memory = (void *)0x0;
  if (in_ECX != (undefined4 *)0x0) {
    _Memory_00 = (void *)*in_ECX;
  }
  if (in_EDX != (undefined4 *)0x0) {
    local_8 = (void *)*in_EDX;
  }
  if (param_1 != (undefined4 *)0x0) {
    _Memory = (void *)*param_1;
  }
  FUN_00a97450(_Memory);
  if (local_8 != (void *)0x0) {
    if ((_Memory_00 != (void *)0x0) && (*(void **)((int)local_8 + 0x38) != (void *)0x0)) {
      free(*(void **)((int)local_8 + 0x38));
    }
    free(local_8);
    *in_EDX = 0;
  }
  if (_Memory != (void *)0x0) {
    if ((_Memory_00 != (void *)0x0) && (*(void **)((int)_Memory + 0x38) != (void *)0x0)) {
      free(*(void **)((int)_Memory + 0x38));
    }
    free(_Memory);
    *param_1 = 0;
  }
  if (_Memory_00 != (void *)0x0) {
    free(_Memory_00);
    *in_ECX = 0;
  }
  return;
}

