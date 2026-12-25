/* Static decompiler output; not original source. Address 0x004141a0 */

void FUN_004141a0(void)

{
  int iVar1;
  basic_streambuf<char,std::char_traits<char>_> *in_ECX;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)in_ECX =
       std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  if (((byte)in_ECX[0x3c] & 1) != 0) {
    if (**(int **)(in_ECX + 0x20) == 0) {
      iVar2 = **(int **)(in_ECX + 0x2c) + **(int **)(in_ECX + 0x1c);
    }
    else {
      iVar2 = **(int **)(in_ECX + 0x30) + **(int **)(in_ECX + 0x20);
    }
    iVar1 = **(int **)(in_ECX + 0xc);
    uVar3 = iVar2 - iVar1;
    iVar2 = iVar1;
    if (0xfff < uVar3) {
      iVar2 = *(int *)(iVar1 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (iVar1 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar3);
  }
  **(undefined4 **)(in_ECX + 0xc) = 0;
  **(undefined4 **)(in_ECX + 0x1c) = 0;
  **(undefined4 **)(in_ECX + 0x2c) = 0;
  **(undefined4 **)(in_ECX + 0x10) = 0;
  **(undefined4 **)(in_ECX + 0x20) = 0;
  **(undefined4 **)(in_ECX + 0x30) = 0;
  *(uint *)(in_ECX + 0x3c) = *(uint *)(in_ECX + 0x3c) & 0xfffffffe;
  *(undefined4 *)(in_ECX + 0x38) = 0;
                    /* WARNING: Could not recover jumptable at 0x0041423a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            (in_ECX);
  return;
}

