/* Static decompiler output; not original source. Address 0x0095fd40 */

undefined4 FUN_0095fd40(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x5c) + 4);
  if (iVar1 == 0) {
    return 1;
  }
  if (*(char *)(iVar1 + 0x74) != '\0') {
    iVar2 = FUN_00aaa450();
    if (iVar2 == 0) {
      return 1;
    }
    if (*(float *)(iVar1 + 0x58) <= *(float *)(iVar2 + 4)) {
      return 1;
    }
  }
  return 0;
}

