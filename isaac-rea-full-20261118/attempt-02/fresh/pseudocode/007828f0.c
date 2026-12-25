/* Static decompiler output; not original source. Address 0x007828f0 */

char * FUN_007828f0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x13c0);
  if ((((iVar1 != 10) && (iVar1 != 0x1f)) && (iVar1 != 0x27)) &&
     ((iVar1 != 0x28 && (iVar1 != 0x11)))) {
    iVar3 = FUN_00930a70(0x2a5);
    if (iVar3 != 1) {
      iVar3 = FUN_00930ae0(0x65);
      if (iVar3 != 1) {
        cVar2 = FUN_00930680(0x70);
        if (((cVar2 == '\0') &&
            ((*(int *)(in_ECX + 0x2c) != 1 || (*(int *)(in_ECX + 0x1aec) != 0x3b)))) &&
           (*(char *)(in_ECX + 0x20a9) == '\0')) {
          if (iVar1 == 0x23) {
            return "ForgottenDeath";
          }
          pcVar4 = "HoleDeath";
          if (*(int *)(in_ECX + 0x3fc) == 0) {
            pcVar4 = "Death";
          }
          return pcVar4;
        }
      }
    }
  }
  return "LostDeath";
}

