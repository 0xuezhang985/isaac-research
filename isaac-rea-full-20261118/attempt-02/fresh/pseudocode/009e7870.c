/* Static decompiler output; not original source. Address 0x009e7870 */

__int64 FUN_009e7870(char *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  basic_streambuf<char,std::char_traits<char>_> *in_ECX;
  uint _Size;
  undefined4 unaff_EDI;
  uint uVar4;
  __int64 _Var5;
  char *local_10;
  
  if ((param_3 < 1) && ((param_3 < 0 || (param_2 == 0)))) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x38) != 0) {
    _Var5 = std::basic_streambuf<char,std::char_traits<char>_>::xsgetn
                      (in_ECX,param_1,CONCAT44(unaff_EDI,param_3));
    return _Var5;
  }
  if (((void *)**(undefined4 **)(in_ECX + 0x1c) == (void *)0x0) ||
     (uVar4 = **(uint **)(in_ECX + 0x2c), uVar4 == 0)) {
    local_10 = param_1;
    uVar4 = param_2;
  }
  else {
    _Size = param_2;
    if (uVar4 < param_2) {
      _Size = uVar4;
    }
    memcpy(param_1,(void *)**(undefined4 **)(in_ECX + 0x1c),_Size);
    local_10 = param_1 + _Size;
    **(int **)(in_ECX + 0x2c) = **(int **)(in_ECX + 0x2c) - _Size;
    **(int **)(in_ECX + 0x1c) = **(int **)(in_ECX + 0x1c) + _Size;
    uVar4 = param_2 - _Size;
  }
  if (*(int *)(in_ECX + 0x4c) != 0) {
    if ((basic_streambuf<char,std::char_traits<char>_> *)**(int **)(in_ECX + 0xc) == in_ECX + 0x3c)
    {
      iVar1 = *(int *)(in_ECX + 0x54);
      iVar2 = *(int *)(in_ECX + 0x50);
      **(int **)(in_ECX + 0xc) = iVar2;
      **(int **)(in_ECX + 0x1c) = iVar2;
      **(int **)(in_ECX + 0x2c) = iVar1 - iVar2;
    }
    while (0xfff < uVar4) {
      sVar3 = fread(local_10,1,0xfff,*(FILE **)(in_ECX + 0x4c));
      uVar4 = uVar4 - sVar3;
      local_10 = local_10 + sVar3;
      if (sVar3 != 0xfff) {
        return CONCAT44(param_3 - (uint)(param_2 < uVar4),param_2 - uVar4);
      }
    }
    if (uVar4 != 0) {
      sVar3 = fread(local_10,1,uVar4,*(FILE **)(in_ECX + 0x4c));
      uVar4 = uVar4 - sVar3;
    }
  }
  return CONCAT44(param_3 - (uint)(param_2 < uVar4),param_2 - uVar4);
}

