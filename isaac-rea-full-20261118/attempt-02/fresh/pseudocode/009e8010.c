/* Static decompiler output; not original source. Address 0x009e8010 */

void FUN_009e8010(char *param_1)

{
  basic_streambuf<char,std::char_traits<char>_> *this;
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  bool bVar4;
  _iobuf *p_Var5;
  codecvt_base *this_00;
  undefined4 *puVar6;
  basic_ostream<char,std::char_traits<char>_> *in_ECX;
  int *local_24;
  basic_streambuf<char,std::char_traits<char>_> *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0fa5a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined **)in_ECX = &DAT_00b1b17c;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(in_ECX + 0x68));
  this = (basic_streambuf<char,std::char_traits<char>_> *)(in_ECX + 4);
  local_8 = 0;
  std::basic_ostream<char,std::char_traits<char>_>::basic_ostream<char,std::char_traits<char>_>
            (in_ECX,this,false);
  local_8 = 1;
  *(undefined ***)(in_ECX + *(int *)(*(int *)in_ECX + 4)) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + -4) = *(int *)(*(int *)in_ECX + 4) + -0x68;
  local_18 = this;
  std::basic_streambuf<char,std::char_traits<char>_>::basic_streambuf<char,std::char_traits<char>_>
            (this);
  local_8._0_1_ = 2;
  *(undefined ***)this = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  in_ECX[0x4c] = (basic_ostream<char,std::char_traits<char>_>)0x0;
  in_ECX[0x41] = (basic_ostream<char,std::char_traits<char>_>)0x0;
  std::basic_streambuf<char,std::char_traits<char>_>::_Init(this);
  iVar2 = DAT_00c943b0;
  iVar1 = DAT_00c943ac;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(int *)(in_ECX + 0x44) = iVar1;
  *(int *)(in_ECX + 0x48) = iVar2;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  local_8._0_1_ = 3;
  uVar3 = (undefined1)local_8;
  local_8._0_1_ = 3;
  if ((*(int *)(in_ECX + 0x50) != 0) ||
     (p_Var5 = std::_Fiopen(param_1,0x22,0x40), uVar3 = (undefined1)local_8, p_Var5 == (_iobuf *)0x0
     )) {
    local_8._0_1_ = uVar3;
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)(in_ECX + *(int *)(*(int *)in_ECX + 4)),2,
               false);
    ExceptionList = local_10;
    return;
  }
  in_ECX[0x4c] = (basic_ostream<char,std::char_traits<char>_>)0x1;
  in_ECX[0x41] = (basic_ostream<char,std::char_traits<char>_>)0x0;
  std::basic_streambuf<char,std::char_traits<char>_>::_Init(this);
  param_1 = (char *)0x0;
  local_14 = 0;
  local_18 = (basic_streambuf<char,std::char_traits<char>_> *)0x0;
  get_stream_buffer_pointers(p_Var5,&param_1,&local_14,&local_18);
  iVar1 = DAT_00c943b0;
  *(char **)(in_ECX + 0x10) = param_1;
  *(char **)(in_ECX + 0x14) = param_1;
  *(undefined4 *)(in_ECX + 0x20) = local_14;
  *(undefined4 *)(in_ECX + 0x24) = local_14;
  *(basic_streambuf<char,std::char_traits<char>_> **)(in_ECX + 0x30) = local_18;
  *(basic_streambuf<char,std::char_traits<char>_> **)(in_ECX + 0x34) = local_18;
  *(int *)(in_ECX + 0x44) = DAT_00c943ac;
  *(int *)(in_ECX + 0x48) = iVar1;
  *(_iobuf **)(in_ECX + 0x50) = p_Var5;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  std::basic_streambuf<char,std::char_traits<char>_>::getloc(this);
  local_8 = CONCAT31(local_8._1_3_,4);
  this_00 = (codecvt_base *)FUN_009e84e0();
  bVar4 = std::codecvt_base::always_noconv(this_00);
  if (bVar4) {
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  else {
    *(codecvt_base **)(in_ECX + 0x3c) = this_00;
    std::basic_streambuf<char,std::char_traits<char>_>::_Init(this);
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_24 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  puVar6 = (undefined4 *)(**(code **)(*local_24 + 8))();
  if (puVar6 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  (**(code **)*puVar6)(1);
  ExceptionList = local_10;
  return;
}

