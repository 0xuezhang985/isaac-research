/* Static decompiler output; not original source. Address 0x00685a20 */

void FUN_00685a20(uint param_1)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  char *in_EDX;
  int iVar5;
  __int64 _Var6;
  basic_ostream<char,std::char_traits<char>_> *local_2c;
  char local_28;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af83fd;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar1 = *(uint *)(*(int *)(*in_ECX + 4) + 0x20 + (int)in_ECX);
  iVar5 = *(int *)(*(int *)(*in_ECX + 4) + 0x24 + (int)in_ECX);
  if ((iVar5 < 0) || (((iVar5 < 1 && (uVar1 == 0)) || (uVar1 <= param_1)))) {
    iVar5 = 0;
  }
  else {
    iVar5 = uVar1 - param_1;
  }
  FUN_00414690(in_ECX);
  local_8 = 0;
  if (local_28 == '\0') {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)(*(int *)(*in_ECX + 4) + (int)in_ECX),4,
               false);
    local_8 = 3;
    bVar2 = std::uncaught_exception();
    if (!bVar2) {
      std::basic_ostream<char,std::char_traits<char>_>::_Osfx(local_2c);
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    if (*(int **)(local_2c + *(int *)(*(int *)local_2c + 4) + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(local_2c + *(int *)(*(int *)local_2c + 4) + 0x38) + 8))();
    }
    ExceptionList = local_10;
    return;
  }
  local_8 = 1;
  iVar4 = *in_ECX;
  if ((*(uint *)(*(int *)(iVar4 + 4) + 0x14 + (int)in_ECX) & 0x1c0) != 0x40) {
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      iVar4 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (*(int *)(*in_ECX + 4) + 0x38 + (int)in_ECX),
                         *(char *)(*(int *)(*in_ECX + 4) + 0x40 + (int)in_ECX));
      if (iVar4 == -1) goto LAB_00685b00;
    }
    iVar4 = *in_ECX;
  }
  _Var6 = std::basic_streambuf<char,std::char_traits<char>_>::sputn
                    (*(basic_streambuf<char,std::char_traits<char>_> **)
                      (*(int *)(iVar4 + 4) + 0x38 + (int)in_ECX),in_EDX,(ulonglong)uVar3 << 0x20);
  if (((uint)_Var6 == param_1) && ((int)((ulonglong)_Var6 >> 0x20) == 0)) {
LAB_00685b00:
    while ((iVar5 != 0 &&
           (iVar4 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                              (*(basic_streambuf<char,std::char_traits<char>_> **)
                                (*(int *)(*in_ECX + 4) + 0x38 + (int)in_ECX),
                               *(char *)(*(int *)(*in_ECX + 4) + 0x40 + (int)in_ECX)), iVar4 != -1))
          ) {
      iVar5 = iVar5 + -1;
    }
  }
  iVar5 = *(int *)(*in_ECX + 4);
  *(undefined4 *)(iVar5 + 0x20 + (int)in_ECX) = 0;
  *(undefined4 *)(iVar5 + 0x24 + (int)in_ECX) = 0;
  FUN_00685b61();
  return;
}

