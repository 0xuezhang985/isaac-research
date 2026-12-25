/* Static decompiler output; not original source. Address 0x009612e0 */

int FUN_009612e0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = *(char *)(in_ECX + 0x4e7);
  while (((cVar1 != '\0' && (iVar2 = *(int *)(in_ECX + 0x3bc), iVar2 != 0)) &&
         (*(int *)(iVar2 + 0x28) == 8))) {
    cVar1 = *(char *)(iVar2 + 0x4e7);
    in_ECX = iVar2;
  }
  return in_ECX + 0x4d8;
}

