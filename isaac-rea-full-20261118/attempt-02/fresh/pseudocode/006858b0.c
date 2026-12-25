/* Static decompiler output; not original source. Address 0x006858b0 */

void FUN_006858b0(byte param_1)

{
  bool bVar1;
  uint uVar2;
  basic_istream<char,std::char_traits<char>_> *in_ECX;
  undefined4 *puVar3;
  undefined4 *in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af83c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) + 4))();
  }
  local_8 = 0;
  bVar1 = std::basic_istream<char,std::char_traits<char>_>::_Ipfx(in_ECX,true);
  local_8 = 1;
  if (bVar1) {
    local_8 = 2;
    puVar3 = in_EDX;
    if (0xf < (uint)in_EDX[5]) {
      puVar3 = (undefined4 *)*in_EDX;
    }
    in_EDX[4] = 0;
    *(undefined1 *)puVar3 = 0;
    uVar2 = std::basic_streambuf<char,std::char_traits<char>_>::sgetc
                      (*(basic_streambuf<char,std::char_traits<char>_> **)
                        (in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38));
    while( true ) {
      if (uVar2 == 0xffffffff) {
        FUN_006859cd();
        return;
      }
      if (uVar2 == param_1) break;
      if (0x7ffffffe < (uint)in_EDX[4]) {
        FUN_006859cd();
        return;
      }
      FUN_0059c4c0(uVar2);
      uVar2 = std::basic_streambuf<char,std::char_traits<char>_>::snextc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38));
    }
    std::basic_streambuf<char,std::char_traits<char>_>::sbumpc
              (*(basic_streambuf<char,std::char_traits<char>_> **)
                (in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38));
    FUN_006859cd();
    return;
  }
  std::basic_ios<char,std::char_traits<char>_>::setstate
            ((basic_ios<char,std::char_traits<char>_> *)(in_ECX + *(int *)(*(int *)in_ECX + 4)),2,
             false);
  local_8 = 4;
  if (*(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) + 8))();
  }
  ExceptionList = local_10;
  return;
}

