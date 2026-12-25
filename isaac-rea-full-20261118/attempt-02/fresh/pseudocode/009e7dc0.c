/* Static decompiler output; not original source. Address 0x009e7dc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_009e7dc0(int param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  basic_streambuf<char,std::char_traits<char>_> *in_ECX;
  char cVar6;
  size_t _Count;
  char *local_34;
  char *local_30;
  char local_29;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_1 == -1) {
    return 0;
  }
  uVar1 = **(uint **)(in_ECX + 0x20);
  cVar6 = (char)param_1;
  if ((uVar1 != 0) && (uVar1 < **(int **)(in_ECX + 0x30) + uVar1)) {
    pcVar2 = std::basic_streambuf<char,std::char_traits<char>_>::_Pninc(in_ECX);
    *pcVar2 = cVar6;
    return param_1;
  }
  if (*(int *)(in_ECX + 0x4c) != 0) {
    if ((basic_streambuf<char,std::char_traits<char>_> *)**(int **)(in_ECX + 0xc) == in_ECX + 0x3c)
    {
      iVar3 = *(int *)(in_ECX + 0x54);
      iVar4 = *(int *)(in_ECX + 0x50);
      **(int **)(in_ECX + 0xc) = iVar4;
      **(int **)(in_ECX + 0x1c) = iVar4;
      **(int **)(in_ECX + 0x2c) = iVar3 - iVar4;
    }
    if (*(codecvt<char,char,_Mbstatet> **)(in_ECX + 0x38) == (codecvt<char,char,_Mbstatet> *)0x0) {
LAB_009e7e8d:
      iVar4 = fputc((int)cVar6,*(FILE **)(in_ECX + 0x4c));
      iVar3 = -1;
      if (iVar4 != -1) {
        iVar3 = param_1;
      }
      return iVar3;
    }
    local_29 = cVar6;
    iVar3 = std::codecvt<char,char,_Mbstatet>::out
                      (*(codecvt<char,char,_Mbstatet> **)(in_ECX + 0x38),
                       (_Mbstatet *)(in_ECX + 0x40),&local_29,local_28,&local_34,local_28,
                       (char *)&local_8,&local_30);
    if ((iVar3 == 0) || (iVar3 == 1)) {
      _Count = (int)local_30 - (int)local_28;
      if (((_Count == 0) ||
          (sVar5 = fwrite(local_28,1,_Count,*(FILE **)(in_ECX + 0x4c)), _Count == sVar5)) &&
         (in_ECX[0x3d] = (basic_streambuf<char,std::char_traits<char>_>)0x1, local_34 != &local_29))
      {
        return param_1;
      }
    }
    else {
      cVar6 = local_29;
      if (iVar3 == 3) goto LAB_009e7e8d;
    }
  }
  return -1;
}

