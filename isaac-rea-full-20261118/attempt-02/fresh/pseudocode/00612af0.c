/* Static decompiler output; not original source. Address 0x00612af0 */

undefined1 FUN_00612af0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = *(int *)(in_ECX + 0x410);
  iVar3 = *(int *)(iVar1 + 0x13dc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar1 + 0x13e0);
  }
  if (*(int *)(iVar1 + 0x13c0) == 0x20) {
    cVar2 = FUN_007706e0(0x26b,0);
    if ((((cVar2 != '\0') && (iVar3 != 0)) && (*(int *)(iVar3 + 0x30) == 0xf)) &&
       ((*(char *)(in_ECX + 0xd74) != '\0' && (*(char *)(in_ECX + 0xd76) == '\0')))) {
      return 1;
    }
  }
  return 0;
}

