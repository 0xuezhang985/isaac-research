/* Static decompiler output; not original source. Address 0x00709400 */

int FUN_00709400(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  cVar1 = *(char *)(*(int *)(in_ECX + 8) + 0xd);
  iVar2 = *(int *)(in_ECX + 8);
  while (iVar3 = iVar2, cVar1 == '\0') {
    iVar2 = *(int *)(iVar3 + 8);
    cVar1 = *(char *)(iVar2 + 0xd);
    in_ECX = iVar3;
  }
  return in_ECX;
}

