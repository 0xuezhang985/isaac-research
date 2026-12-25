/* Static decompiler output; not original source. Address 0x009f3c80 */

void FUN_009f3c80(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x28) == 1) {
      return;
    }
    if (((*(int *)(iVar1 + 0x28) == 3) && (*(int *)(iVar1 + 0x410) != 0)) &&
       (cVar2 = FUN_007706e0(0xf7,0), cVar2 != '\0')) {
      return;
    }
  }
  return;
}

