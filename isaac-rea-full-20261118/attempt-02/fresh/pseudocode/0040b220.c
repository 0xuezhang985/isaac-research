/* Static decompiler output; not original source. Address 0x0040b220 */

undefined * FUN_0040b220(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0c31;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_1 < 0) || ((int)in_ECX[0x20] <= param_1)) {
    puVar1 = in_ECX;
    if (0xf < (uint)in_ECX[5]) {
      puVar1 = (undefined4 *)*in_ECX;
    }
    FUN_00a112c0(0x10,"%s: No layer with Id %d\n",puVar1,param_1,
                 DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if ((param_1 < 0) || ((int)in_ECX[0x20] <= param_1)) {
      if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c7f628) {
        FUN_00aef29d(&DAT_00c7f628);
        if (DAT_00c7f628 == -1) {
          local_8 = 0;
          FUN_004081d0();
          _atexit(FUN_00b15190);
          FUN_00aef253(&DAT_00c7f628);
        }
      }
      ExceptionList = local_10;
      return &DAT_00c7f630;
    }
  }
  ExceptionList = local_10;
  return (undefined *)(param_1 * 0xa0 + in_ECX[0x1f]);
}

