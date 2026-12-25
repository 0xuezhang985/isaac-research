/* Static decompiler output; not original source. Address 0x008dc0a0 */

bool FUN_008dc0a0(int *param_1,int *param_2)

{
  char *_Str2;
  char *_Str1;
  int iVar1;
  
  _Str2 = (char *)(**(code **)(*param_2 + 4))();
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  iVar1 = _stricmp(_Str1,_Str2);
  return iVar1 < 0;
}

