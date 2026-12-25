/* Static decompiler output; not original source. Address 0x009e82b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_009e82b0(void)

{
  int iVar1;
  size_t sVar2;
  int *in_ECX;
  size_t _Count;
  char *local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((in_ECX[0xe] == 0) || (*(char *)((int)in_ECX + 0x3d) == '\0')) {
    return true;
  }
  iVar1 = (**(code **)(*in_ECX + 0xc))(0xffffffff);
  if (iVar1 == -1) {
    return false;
  }
  iVar1 = std::codecvt<char,char,_Mbstatet>::unshift
                    ((codecvt<char,char,_Mbstatet> *)in_ECX[0xe],(_Mbstatet *)(in_ECX + 0x10),
                     local_28,(char *)&local_8,&local_2c);
  if (iVar1 == 0) {
    *(undefined1 *)((int)in_ECX + 0x3d) = 0;
  }
  else if (iVar1 != 1) {
    if (iVar1 != 3) {
      return false;
    }
    *(undefined1 *)((int)in_ECX + 0x3d) = 0;
    return true;
  }
  _Count = (int)local_2c - (int)local_28;
  if ((_Count != 0) && (sVar2 = fwrite(local_28,1,_Count,(FILE *)in_ECX[0x13]), _Count != sVar2)) {
    return false;
  }
  return *(char *)((int)in_ECX + 0x3d) == '\0';
}

