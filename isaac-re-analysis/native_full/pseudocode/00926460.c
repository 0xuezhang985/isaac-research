/* Static decompiler output; not original source. Address 0x00926460 */

void FUN_00926460(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_009262b0(param_1);
  iVar1 = DAT_00c7169c;
  piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  if ((*piVar2 != 0) && (*(char *)(iVar1 + 0x2a3a4) != '\0')) {
    FUN_00928ee0();
    return;
  }
  FUN_009294f0();
  return;
}

