/* Static decompiler output; not original source. Address 0x00a5f1c0 */

char * FUN_00a5f1c0(void)

{
  int iVar1;
  int in_ECX;
  longlong lVar2;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    return "???";
  }
  lVar2 = __aullshr();
  if (lVar2 != 0xfefefefe) {
    return *(char **)(iVar1 + 0x10);
  }
  return "localhost";
}

