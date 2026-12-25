/* Static decompiler output; not original source. Address 0x007d1810 */

bool FUN_007d1810(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x184);
  if ((((iVar1 != 0) && (iVar1 != 3)) && (iVar1 != 1)) && (iVar1 != 2)) {
    cVar2 = FUN_00823be0(in_ECX + 0x33c,in_ECX,0);
    return cVar2 == '\0';
  }
  return false;
}

