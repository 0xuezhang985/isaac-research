/* Static decompiler output; not original source. Address 0x00414050 */

int FUN_00414050(int param_1)

{
  void *_Src;
  char *pcVar1;
  int iVar2;
  void *_Dst;
  uint uVar3;
  basic_streambuf<char,std::char_traits<char>_> *in_ECX;
  int iVar4;
  uint uVar5;
  
  if (((byte)in_ECX[0x3c] & 2) != 0) {
    return -1;
  }
  if (param_1 != -1) {
    uVar5 = **(uint **)(in_ECX + 0x20);
    if ((uVar5 != 0) && (uVar5 < **(int **)(in_ECX + 0x30) + uVar5)) {
      pcVar1 = std::basic_streambuf<char,std::char_traits<char>_>::_Pninc(in_ECX);
      *pcVar1 = (char)param_1;
      *(uint *)(in_ECX + 0x38) = uVar5 + 1;
      return param_1;
    }
    _Src = (void *)**(undefined4 **)(in_ECX + 0xc);
    uVar5 = -(uint)(uVar5 != 0) & (**(int **)(in_ECX + 0x30) + uVar5) - (int)_Src;
    if (uVar5 < 0x20) {
      iVar2 = 0x20;
    }
    else if (uVar5 < 0x3fffffff) {
      iVar2 = uVar5 * 2;
    }
    else {
      if (0x7ffffffe < uVar5) {
        return -1;
      }
      iVar2 = 0x7fffffff;
    }
    _Dst = (void *)FUN_0040cf00();
    memcpy(_Dst,_Src,uVar5);
    iVar4 = (int)_Dst + uVar5;
    *(int *)(in_ECX + 0x38) = iVar4 + 1;
    **(undefined4 **)(in_ECX + 0x10) = _Dst;
    **(int **)(in_ECX + 0x20) = iVar4;
    **(int **)(in_ECX + 0x30) = (int)_Dst + (iVar2 - iVar4);
    if (((byte)in_ECX[0x3c] & 4) == 0) {
      iVar2 = *(int *)(in_ECX + 0x38);
      iVar4 = (**(int **)(in_ECX + 0x1c) - (int)_Src) + (int)_Dst;
      **(undefined4 **)(in_ECX + 0xc) = _Dst;
      **(int **)(in_ECX + 0x1c) = iVar4;
      **(int **)(in_ECX + 0x2c) = iVar2 - iVar4;
    }
    else {
      **(undefined4 **)(in_ECX + 0xc) = _Dst;
      **(undefined4 **)(in_ECX + 0x1c) = 0;
      **(undefined4 **)(in_ECX + 0x2c) = _Dst;
    }
    uVar3 = *(uint *)(in_ECX + 0x3c);
    if ((uVar3 & 1) != 0) {
      FUN_0040d000(_Src,uVar5);
      uVar3 = *(uint *)(in_ECX + 0x3c);
    }
    *(uint *)(in_ECX + 0x3c) = uVar3 | 1;
    pcVar1 = std::basic_streambuf<char,std::char_traits<char>_>::_Pninc(in_ECX);
    *pcVar1 = (char)param_1;
    return param_1;
  }
  return 0;
}

