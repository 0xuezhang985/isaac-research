/* Static decompiler output; not original source. Address 0x006b8410 */

bool FUN_006b8410(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 4) != 0) && (iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x10), iVar1 != 0)) {
    return (*(uint *)(iVar1 + 0x4c) & param_1) != 0;
  }
  return false;
}

