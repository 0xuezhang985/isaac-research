/* Static decompiler output; not original source. Address 0x00a89f80 */

size_t FUN_00a89f80(void *param_1,size_t param_2,void *param_3,size_t param_4,byte param_5)

{
  size_t _Size;
  char cVar1;
  int in_ECX;
  size_t local_8;
  
  _Size = param_4;
  local_8 = param_4;
  param_4 = param_2;
  if (*(char *)(in_ECX + 0x10) == '\0') {
    if ((param_5 == 0) && (_Size == param_2)) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
    *(char *)(in_ECX + 0x10) = cVar1;
    if (cVar1 == '\0') {
      FUN_00a85710(&local_8,param_1,param_1,&param_4,(param_5 ^ 1) * 2);
      return param_4;
    }
  }
  memcpy(param_1,param_3,_Size);
  FUN_00a89d70(param_1,_Size);
  return _Size;
}

