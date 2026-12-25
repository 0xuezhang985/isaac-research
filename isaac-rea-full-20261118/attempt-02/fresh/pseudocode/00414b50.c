/* Static decompiler output; not original source. Address 0x00414b50 */

void FUN_00414b50(void)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  char *pcVar6;
  uint uVar7;
  char *in_EDX;
  int iVar8;
  int iVar9;
  __int64 _Var10;
  undefined8 local_2c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af133d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pcVar6 = in_EDX;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar7 = (int)pcVar6 - (int)(in_EDX + 1);
  iVar9 = *(int *)(*(int *)(*in_ECX + 4) + 0x24 + (int)in_ECX);
  uVar2 = *(uint *)(*(int *)(*in_ECX + 4) + 0x20 + (int)in_ECX);
  if ((iVar9 < 0) ||
     ((iVar9 < 1 && (((uVar2 == 0 || (iVar9 < 0)) || ((iVar9 < 1 && (uVar2 <= uVar7)))))))) {
    local_2c = 0;
    local_2c._4_4_ = 0;
    local_2c._0_4_ = (basic_ostream<char,std::char_traits<char>_> *)0x0;
    iVar8 = (int)(basic_ostream<char,std::char_traits<char>_> *)local_2c;
    iVar9 = local_2c._4_4_;
  }
  else {
    iVar8 = uVar2 - uVar7;
    iVar9 = iVar9 - (uint)(uVar2 < uVar7);
  }
  FUN_00414690(in_ECX);
  local_8 = 0;
  if (local_2c._4_1_ == '\0') {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)(*(int *)(*in_ECX + 4) + (int)in_ECX),4,
               false);
    local_8 = 3;
    bVar3 = std::uncaught_exception();
    if (!bVar3) {
      std::basic_ostream<char,std::char_traits<char>_>::_Osfx
                ((basic_ostream<char,std::char_traits<char>_> *)local_2c);
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    if (*(int **)((basic_ostream<char,std::char_traits<char>_> *)local_2c +
                 *(int *)(*(int *)(basic_ostream<char,std::char_traits<char>_> *)local_2c + 4) +
                 0x38) != (int *)0x0) {
      (**(code **)(**(int **)((basic_ostream<char,std::char_traits<char>_> *)local_2c +
                             *(int *)(*(int *)(basic_ostream<char,std::char_traits<char>_> *)
                                              local_2c + 4) + 0x38) + 8))();
    }
    ExceptionList = local_10;
    return;
  }
  local_8 = 1;
  iVar5 = *in_ECX;
  if ((*(uint *)(*(int *)(iVar5 + 4) + 0x14 + (int)in_ECX) & 0x1c0) != 0x40) {
    for (; (-1 < iVar9 && ((0 < iVar9 || (iVar8 != 0)))); iVar8 = iVar8 + -1) {
      iVar5 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (*(int *)(*in_ECX + 4) + 0x38 + (int)in_ECX),
                         *(char *)(*(int *)(*in_ECX + 4) + 0x40 + (int)in_ECX));
      if (iVar5 == -1) goto LAB_00414c94;
      iVar9 = iVar9 + -1 + (uint)(iVar8 != 0);
    }
    iVar5 = *in_ECX;
  }
  _Var10 = std::basic_streambuf<char,std::char_traits<char>_>::sputn
                     (*(basic_streambuf<char,std::char_traits<char>_> **)
                       (*(int *)(iVar5 + 4) + 0x38 + (int)in_ECX),in_EDX,(ulonglong)uVar4 << 0x20);
  if (((uint)_Var10 == uVar7) && ((int)((ulonglong)_Var10 >> 0x20) == 0)) {
    while ((-1 < iVar9 &&
           (((0 < iVar9 || (iVar8 != 0)) &&
            (iVar5 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                               (*(basic_streambuf<char,std::char_traits<char>_> **)
                                 (*(int *)(*in_ECX + 4) + 0x38 + (int)in_ECX),
                                *(char *)(*(int *)(*in_ECX + 4) + 0x40 + (int)in_ECX)), iVar5 != -1)
            )))) {
      bVar3 = iVar8 != 0;
      iVar8 = iVar8 + -1;
      iVar9 = iVar9 + -1 + (uint)bVar3;
    }
  }
LAB_00414c94:
  iVar9 = *(int *)(*in_ECX + 4);
  *(undefined4 *)(iVar9 + 0x20 + (int)in_ECX) = 0;
  *(undefined4 *)(iVar9 + 0x24 + (int)in_ECX) = 0;
  FUN_00414ccb();
  return;
}

