/* Static decompiler output; not original source. Address 0x00685000 */

int * FUN_00685000(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  bool bVar5;
  int local_2c;
  int iStack_28;
  basic_ostream<char,std::char_traits<char>_> *local_24;
  char local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af832d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = 0;
  FUN_00414690(in_ECX);
  if (local_20 != '\0') {
    iVar3 = *in_ECX;
    iVar1 = *(int *)(iVar3 + 4);
    iStack_28 = *(int *)(iVar1 + 0x24 + (int)in_ECX);
    uVar2 = *(uint *)(iVar1 + 0x20 + (int)in_ECX);
    if ((iStack_28 < 1) && ((iStack_28 < 0 || (uVar2 < 2)))) {
      iStack_28 = 0;
      local_2c = 0;
    }
    else {
      local_2c = uVar2 - 1;
      iStack_28 = iStack_28 - (uint)(uVar2 == 0);
    }
    local_8 = 1;
    if ((*(uint *)(iVar1 + 0x14 + (int)in_ECX) & 0x1c0) == 0x40) {
LAB_006850d1:
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (*(int *)(iVar3 + 4) + 0x38 + (int)in_ECX),'/');
      if (iVar3 == -1) {
        iVar4 = 4;
      }
      for (; ((iVar4 == 0 && (-1 < iStack_28)) && ((0 < iStack_28 || (local_2c != 0))));
          local_2c = local_2c + -1) {
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            (*(int *)(*in_ECX + 4) + 0x38 + (int)in_ECX),
                           *(char *)(*(int *)(*in_ECX + 4) + 0x40 + (int)in_ECX));
        if (iVar3 == -1) {
          iVar4 = 4;
        }
        iStack_28 = iStack_28 + -1 + (uint)(local_2c != 0);
      }
    }
    else {
      while (iVar4 == 0) {
        if ((iStack_28 < 0) || ((iStack_28 < 1 && (local_2c == 0)))) {
          iVar3 = *in_ECX;
          goto LAB_006850d1;
        }
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            (*(int *)(*in_ECX + 4) + 0x38 + (int)in_ECX),
                           *(char *)(*(int *)(*in_ECX + 4) + 0x40 + (int)in_ECX));
        if (iVar3 == -1) {
          iVar4 = 4;
        }
        bVar5 = local_2c != 0;
        local_2c = local_2c + -1;
        iStack_28 = iStack_28 + -1 + (uint)bVar5;
      }
    }
  }
  local_8 = 0;
  iVar3 = *(int *)(*in_ECX + 4);
  *(undefined4 *)(iVar3 + 0x20 + (int)in_ECX) = 0;
  *(undefined4 *)(iVar3 + 0x24 + (int)in_ECX) = 0;
  std::basic_ios<char,std::char_traits<char>_>::setstate
            ((basic_ios<char,std::char_traits<char>_> *)(*(int *)(*in_ECX + 4) + (int)in_ECX),iVar4,
             false);
  local_8 = 3;
  bVar5 = std::uncaught_exception();
  if (!bVar5) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(local_24);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  if (*(int **)(local_24 + *(int *)(*(int *)local_24 + 4) + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(local_24 + *(int *)(*(int *)local_24 + 4) + 0x38) + 8))();
  }
  ExceptionList = local_10;
  return in_ECX;
}

