/* Static decompiler output; not original source. Address 0x009f3360 */

undefined4 FUN_009f3360(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 != 0) &&
     ((*(int *)(iVar1 + 0x28) == 1 ||
      ((*(int *)(iVar1 + 0x28) == 3 && (*(int *)(iVar1 + 0x410) != 0)))))) {
    if (*(float *)(in_ECX + 0x28) == DAT_00c7b640) {
      if (*(float *)(in_ECX + 0x2c) == DAT_00c7b644) {
        cVar2 = FUN_007706e0(0x1d1,0);
        if (cVar2 == '\0') {
          cVar2 = FUN_007706e0(0x18a,0);
          if (cVar2 == '\0') {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

