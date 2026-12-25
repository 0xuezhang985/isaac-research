/* Static decompiler output; not original source. Address 0x00676020 */

void FUN_00676020(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2c);
  if ((iVar1 != 0x2e) &&
     (((iVar1 != 0x2f && (iVar1 != 0x31)) ||
      ((0.001 < *(float *)(in_ECX + 0x418) && (*(char *)(in_ECX + 0x7e9) == '\0')))))) {
    if ((((iVar1 == 0xd) || (iVar1 == 0x17)) && (cVar2 = FUN_00456750(0x4f), cVar2 != '\0')) &&
       ((*(float *)(in_ECX + 0x418) <= 0.001 || (*(char *)(in_ECX + 0x7e9) != '\0')))) {
      return;
    }
    return;
  }
  return;
}

