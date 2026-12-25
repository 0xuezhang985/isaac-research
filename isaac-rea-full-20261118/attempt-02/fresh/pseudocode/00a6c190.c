/* Static decompiler output; not original source. Address 0x00a6c190 */

char * FUN_00a6c190(undefined4 param_1)

{
  void *_Dst;
  char *_Dest;
  char *in_ECX;
  undefined4 in_EDX;
  
  _Dst = (void *)(*DAT_00c73684)(0x1ac,DAT_00c73690);
  if (_Dst == (void *)0x0) {
    FUN_00a69f60(0x10005,0);
    _Dest = (char *)0x0;
  }
  else {
    _Dest = memset(_Dst,0,0x1ac);
  }
  *(undefined4 *)(_Dest + 0x84) = in_EDX;
  *(undefined4 *)(_Dest + 0x88) = param_1;
  strncpy(_Dest,in_ECX,0x7f);
  return _Dest;
}

