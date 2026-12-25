/* Static decompiler output; not original source. Address 0x00929660 */

void FUN_00929660(char param_1)

{
  int iVar1;
  int *piVar2;
  char *in_ECX;
  
  if ((*in_ECX != '\0') && (in_ECX[0xf8c] != '\0')) {
    *in_ECX = '\0';
    if (param_1 != '\0') {
      FUN_009292c0();
    }
    iVar1 = DAT_00c7169c;
    piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
    if ((*piVar2 != 0) && (*(char *)(iVar1 + 0x2a3a4) != '\0')) {
      FUN_00928ee0();
      return;
    }
    FUN_009294f0();
  }
  return;
}

