/* Static decompiler output; not original source. Address 0x00684ce0 */

void FUN_00684ce0(undefined4 *param_1)

{
  basic_streambuf<char,std::char_traits<char>_> *this;
  uint _Size;
  int iVar1;
  uint uVar2;
  void *_Dst;
  basic_iostream<char,std::char_traits<char>_> *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af82f7;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined **)in_ECX = &DAT_00b1b17c;
  *(undefined **)(in_ECX + 0x10) = &DAT_00b1b174;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(in_ECX + 0x68));
  this = (basic_streambuf<char,std::char_traits<char>_> *)(in_ECX + 0x18);
  local_8 = 0;
  std::basic_iostream<char,std::char_traits<char>_>::basic_iostream<char,std::char_traits<char>_>
            (in_ECX,this);
  local_8 = 1;
  *(undefined ***)(in_ECX + *(int *)(*(int *)in_ECX + 4)) =
       std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + -4) = *(int *)(*(int *)in_ECX + 4) + -0x68;
  std::basic_streambuf<char,std::char_traits<char>_>::basic_streambuf<char,std::char_traits<char>_>
            (this);
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined ***)this =
       std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  _Size = param_1[4];
  if (0xf < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  if (0x7fffffff < _Size) {
                    /* WARNING: Subroutine does not return */
    std::_Xbad_alloc();
  }
  if (_Size == 0) {
    *(undefined4 *)(in_ECX + 0x50) = 0;
  }
  else {
    _Dst = (void *)FUN_0040cf00(uVar2);
    memcpy(_Dst,param_1,_Size);
    *(uint *)(in_ECX + 0x50) = _Size + (int)_Dst;
    **(undefined4 **)(in_ECX + 0x24) = _Dst;
    **(undefined4 **)(in_ECX + 0x34) = _Dst;
    **(uint **)(in_ECX + 0x44) = _Size;
    iVar1 = *(int *)(in_ECX + 0x50);
    **(undefined4 **)(in_ECX + 0x28) = _Dst;
    **(undefined4 **)(in_ECX + 0x38) = _Dst;
    **(int **)(in_ECX + 0x48) = iVar1 - (int)_Dst;
  }
  *(uint *)(in_ECX + 0x54) = (uint)(_Size != 0);
  ExceptionList = local_10;
  return;
}

