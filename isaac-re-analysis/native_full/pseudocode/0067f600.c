/* Static decompiler output; not original source. Address 0x0067f600 */

undefined4 FUN_0067f600(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x14);
  cVar2 = FUN_0040cae0(&DAT_00b64fe8,4);
  if ((cVar2 == '\0') && (cVar2 = FUN_0040cae0(&DAT_00b64ff0,4), cVar2 == '\0')) {
    if (0xf < uVar1) {
      in_ECX = *(char **)in_ECX;
    }
    iVar3 = atoi(in_ECX);
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 1;
}

