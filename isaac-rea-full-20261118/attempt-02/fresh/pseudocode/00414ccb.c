/* Static decompiler output; not original source. Address 0x00414ccb */

void FUN_00414ccb(void)

{
  int *piVar1;
  bool bVar2;
  int in_EDX;
  int *unaff_EBX;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  std::basic_ios<char,std::char_traits<char>_>::setstate
            ((basic_ios<char,std::char_traits<char>_> *)(*(int *)(*unaff_EBX + 4) + (int)unaff_EBX),
             in_EDX,false);
  *(undefined4 *)(unaff_EBP + -4) = 3;
  bVar2 = std::uncaught_exception();
  if (!bVar2) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx
              (*(basic_ostream<char,std::char_traits<char>_> **)(unaff_EBP + -0x28));
  }
  *(undefined1 *)(unaff_EBP + -4) = 4;
  piVar1 = *(int **)(*(int *)(**(int **)(unaff_EBP + -0x28) + 4) + 0x38 +
                    (int)*(int **)(unaff_EBP + -0x28));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

