/* Static decompiler output; not original source. Address 0x00685e00 */

bool FUN_00685e00(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 local_14 [8];
  int local_c;
  
  FUN_0040cf50(param_1);
  iVar1 = FUN_009e9db0();
  param_1 = iVar1;
  FUN_004288a0(local_14,&param_1);
  if ((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) <= iVar1)) {
    return local_c != *(int *)(in_ECX + 0x54);
  }
  return false;
}

