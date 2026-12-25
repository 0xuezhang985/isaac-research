/* Static decompiler output; not original source. Address 0x00aaa4a0 */

int FUN_00aaa4a0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  if (in_ECX[3] != 0) {
    FUN_00aaaf50();
  }
  puVar2 = *(undefined4 **)*in_ECX;
  iVar4 = 0;
  while (iVar3 = iVar4, puVar2 != (undefined4 *)*in_ECX) {
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    iVar4 = iVar3 + 1;
    if (*(char *)(*piVar1 + 8) == '\0') {
      iVar4 = iVar3;
    }
  }
  FUN_00aaae20();
  return iVar3;
}

