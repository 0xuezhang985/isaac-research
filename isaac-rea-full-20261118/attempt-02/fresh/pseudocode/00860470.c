/* Static decompiler output; not original source. Address 0x00860470 */

undefined4 FUN_00860470(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  FILE *_File;
  
  uVar1 = lua_tolstring(param_1,0xffffffff,0);
  uVar2 = __acrt_iob_func(2);
  FUN_008c5d50(uVar2,"PANIC: unprotected error in call to Lua API (%s)\n",uVar1);
  _File = (FILE *)__acrt_iob_func(2);
  fflush(_File);
  return 0;
}

