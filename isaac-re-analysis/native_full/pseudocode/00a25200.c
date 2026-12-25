/* Static decompiler output; not original source. Address 0x00a25200 */

byte FUN_00a25200(void)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  char *_Str;
  char *pcVar4;
  char *_Dst;
  int *in_ECX;
  char *pcVar5;
  size_t _Size;
  byte bStack00000007;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10fa0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*in_ECX + 0x10))(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  _Str = (char *)FUN_00a5a7a0();
  pcVar4 = _Str;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  _Dst = (char *)FUN_00a648b0(pcVar4 + (1 - (int)(_Str + 1)),0);
  pcVar4 = strpbrk(_Str,"/");
  bStack00000007 = 1;
  for (; pcVar4 != (char *)0x0; pcVar4 = strpbrk(pcVar4 + 1,"/")) {
    _Size = (int)pcVar4 - (int)_Str;
    memcpy(_Dst,_Str,_Size);
    _Dst[_Size] = '\0';
    pcVar5 = _Dst;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    if ((pcVar5 != _Dst + 1) && (_Dst[_Size - 1] != ':')) {
      pcVar5 = _Dst + -1;
      do {
        pcVar1 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar1 != '\0');
      pcVar5[0] = '/';
      pcVar5[1] = '\0';
      bVar3 = (**(code **)(*in_ECX + 0x24))(_Dst);
      bStack00000007 = bStack00000007 & bVar3;
    }
  }
  if (_Str != (char *)0x0) {
    local_8 = 0;
    FUN_00a648b0(0,0);
  }
  if (_Dst != (char *)0x0) {
    local_8 = 1;
    FUN_00a648b0(0,0);
  }
  ExceptionList = local_10;
  return bStack00000007;
}

