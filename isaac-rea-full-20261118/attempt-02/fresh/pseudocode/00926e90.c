/* Static decompiler output; not original source. Address 0x00926e90 */

undefined4 FUN_00926e90(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  char *in_ECX;
  
  cVar2 = FUN_00926f10(*(undefined4 *)(in_ECX + 4));
  if (cVar2 == '\0') {
    return 0;
  }
  FUN_00927d20();
  FUN_00929820();
  FUN_0092a350();
  if ((*in_ECX != '\0') && (in_ECX[0xf8c] != '\0')) {
    *in_ECX = '\0';
    FUN_009292c0();
    iVar1 = DAT_00c7169c;
    piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
    if ((*piVar3 != 0) && (*(char *)(iVar1 + 0x2a3a4) != '\0')) {
      FUN_00928ee0();
      return 1;
    }
    FUN_009294f0();
  }
  return 1;
}

