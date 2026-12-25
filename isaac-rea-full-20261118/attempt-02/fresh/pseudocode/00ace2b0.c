/* Static decompiler output; not original source. Address 0x00ace2b0 */

void FUN_00ace2b0(undefined4 *param_1)

{
  undefined4 *_Memory;
  
  if (param_1 != (undefined4 *)0x0) {
    _Memory = (undefined4 *)param_1[2];
    if (_Memory != (undefined4 *)0x0) {
      if ((void *)*_Memory != (void *)0x0) {
        free((void *)*_Memory);
        _Memory = (undefined4 *)param_1[2];
      }
      if ((void *)_Memory[1] != (void *)0x0) {
        free((void *)_Memory[1]);
        _Memory = (undefined4 *)param_1[2];
      }
      free(_Memory);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    free(param_1);
  }
  return;
}

