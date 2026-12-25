/* Static decompiler output; not original source. Address 0x0095dee0 */

undefined4 FUN_0095dee0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if ((*in_ECX != 1) || (iVar1 = in_ECX[0x204], iVar1 == 0)) {
    return 0;
  }
  if (*(char *)(iVar1 + 0x74) != '\0') {
    iVar2 = FUN_00aaa450();
    if (iVar2 == 0) {
      return 0;
    }
    if (*(float *)(iVar1 + 0x58) <= *(float *)(iVar2 + 4)) {
      return 0;
    }
  }
  return 1;
}

