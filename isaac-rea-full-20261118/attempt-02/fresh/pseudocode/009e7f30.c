/* Static decompiler output; not original source. Address 0x009e7f30 */

void FUN_009e7f30(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  basic_streambuf<char,std::char_traits<char>_> *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0a50;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)in_ECX = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  if ((*(int *)(in_ECX + 0x4c) != 0) &&
     ((basic_streambuf<char,std::char_traits<char>_> *)**(int **)(in_ECX + 0xc) == in_ECX + 0x3c)) {
    iVar1 = *(int *)(in_ECX + 0x54);
    iVar2 = *(int *)(in_ECX + 0x50);
    **(int **)(in_ECX + 0xc) = iVar2;
    **(int **)(in_ECX + 0x1c) = iVar2;
    **(int **)(in_ECX + 0x2c) = iVar1 - iVar2;
  }
  if (in_ECX[0x48] != (basic_streambuf<char,std::char_traits<char>_>)0x0) {
    if (*(int *)(in_ECX + 0x4c) != 0) {
      if ((basic_streambuf<char,std::char_traits<char>_> *)**(int **)(in_ECX + 0xc) == in_ECX + 0x3c
         ) {
        iVar1 = *(int *)(in_ECX + 0x54);
        iVar2 = *(int *)(in_ECX + 0x50);
        **(int **)(in_ECX + 0xc) = iVar2;
        **(int **)(in_ECX + 0x1c) = iVar2;
        **(int **)(in_ECX + 0x2c) = iVar1 - iVar2;
      }
      FUN_009e82b0(uVar5);
      fclose(*(FILE **)(in_ECX + 0x4c));
    }
    in_ECX[0x48] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
    in_ECX[0x3d] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
    std::basic_streambuf<char,std::char_traits<char>_>::_Init(in_ECX);
    uVar4 = DAT_00c943b0;
    uVar3 = DAT_00c943ac;
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined4 *)(in_ECX + 0x40) = uVar3;
    *(undefined4 *)(in_ECX + 0x44) = uVar4;
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            (in_ECX);
  ExceptionList = local_10;
  return;
}

