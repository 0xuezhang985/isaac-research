/* Static decompiler output; not original source. Address 0x009e7780 */

__int64 FUN_009e7780(char *param_1,uint param_2,int param_3)

{
  size_t sVar1;
  basic_streambuf<char,std::char_traits<char>_> *in_ECX;
  uint _Count;
  undefined4 unaff_EDI;
  int iVar2;
  bool bVar3;
  __int64 _Var4;
  uint local_1c;
  int local_18;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
    _Var4 = std::basic_streambuf<char,std::char_traits<char>_>::xsputn
                      (in_ECX,param_1,CONCAT44(unaff_EDI,param_3));
    return _Var4;
  }
  if ((void *)**(undefined4 **)(in_ECX + 0x20) == (void *)0x0) {
    local_1c = 0;
  }
  else {
    local_1c = **(uint **)(in_ECX + 0x30);
  }
  local_18 = (int)local_1c >> 0x1f;
  _Count = param_2;
  iVar2 = param_3;
  if ((-1 < param_3) && ((0 < param_3 || (param_2 != 0)))) {
    if ((-1 < local_18) && (((int)local_1c < 0 || (local_1c != 0)))) {
      if ((param_3 <= local_18) && ((param_3 < local_18 || (param_2 < local_1c)))) {
        local_1c = param_2;
        local_18 = param_3;
      }
      memcpy((void *)**(undefined4 **)(in_ECX + 0x20),param_1,local_1c);
      _Count = param_2 - local_1c;
      iVar2 = (param_3 - local_18) - (uint)(param_2 < local_1c);
      param_1 = param_1 + local_1c;
      **(int **)(in_ECX + 0x30) = **(int **)(in_ECX + 0x30) - local_1c;
      **(int **)(in_ECX + 0x20) = **(int **)(in_ECX + 0x20) + local_1c;
      if ((iVar2 < 0) || ((iVar2 < 1 && (_Count == 0)))) goto LAB_009e7855;
    }
    if (*(FILE **)(in_ECX + 0x4c) != (FILE *)0x0) {
      sVar1 = fwrite(param_1,1,_Count,*(FILE **)(in_ECX + 0x4c));
      bVar3 = _Count < sVar1;
      _Count = _Count - sVar1;
      iVar2 = iVar2 - (uint)bVar3;
    }
  }
LAB_009e7855:
  return CONCAT44((param_3 - iVar2) - (uint)(param_2 < _Count),param_2 - _Count);
}

