/* Static decompiler output; not original source. Address 0x00665c60 */

bool FUN_00665c60(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  iVar1 = param_1;
  FUN_004288a0(local_10,&param_1);
  if ((*(char *)(local_8 + 0xd) == '\0') && (*(int *)(local_8 + 0x10) <= iVar1)) {
    return local_8 != *(int *)(in_ECX + 0x1bbd8);
  }
  return false;
}

