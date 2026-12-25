/* Static decompiler output; not original source. Address 0x009e74f0 */

basic_streambuf<char,std::char_traits<char>_> *
FUN_009e74f0(char *param_1,size_t param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  basic_streambuf<char,std::char_traits<char>_> *in_ECX;
  undefined4 local_8;
  
  if ((param_1 == (char *)0x0) && (param_2 == 0 && param_3 == 0)) {
    iVar3 = 4;
  }
  else {
    iVar3 = 0;
  }
  if (*(FILE **)(in_ECX + 0x4c) != (FILE *)0x0) {
    iVar3 = setvbuf(*(FILE **)(in_ECX + 0x4c),param_1,iVar3,param_2);
    if (iVar3 == 0) {
      iVar3 = *(int *)(in_ECX + 0x4c);
      in_ECX[0x48] = (basic_streambuf<char,std::char_traits<char>_>)0x1;
      in_ECX[0x3d] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
      std::basic_streambuf<char,std::char_traits<char>_>::_Init(in_ECX);
      if (iVar3 != 0) {
        param_1 = (char *)0x0;
        param_3 = 0;
        local_8 = 0;
        get_stream_buffer_pointers(iVar3,&param_1,&param_3,&local_8);
        *(char **)(in_ECX + 0xc) = param_1;
        *(char **)(in_ECX + 0x10) = param_1;
        *(int *)(in_ECX + 0x1c) = param_3;
        *(int *)(in_ECX + 0x20) = param_3;
        *(undefined4 *)(in_ECX + 0x2c) = local_8;
        *(undefined4 *)(in_ECX + 0x30) = local_8;
      }
      uVar2 = DAT_00c943b0;
      uVar1 = DAT_00c943ac;
      *(int *)(in_ECX + 0x4c) = iVar3;
      *(undefined4 *)(in_ECX + 0x40) = uVar1;
      *(undefined4 *)(in_ECX + 0x44) = uVar2;
      *(undefined4 *)(in_ECX + 0x38) = 0;
      return in_ECX;
    }
  }
  return (basic_streambuf<char,std::char_traits<char>_> *)0x0;
}

