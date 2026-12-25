/* Static decompiler output; not original source. Address 0x00758c20 */

void FUN_00758c20(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x20a9) != '\0') {
    FUN_007d93b0();
    return;
  }
  iVar1 = FUN_007cafe0();
  if (iVar1 != 3) {
    iVar1 = FUN_007cafe0();
    if (iVar1 != 2) {
      if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
        FUN_007588a0(param_1,0);
        FUN_00758a70(param_1,0,0);
        return;
      }
      param_1 = param_1 + *(int *)(in_ECX + 0x1348);
      iVar1 = 0;
      if (0 < param_1) {
        iVar1 = param_1;
      }
      *(int *)(in_ECX + 0x1348) = iVar1;
      if (1 < iVar1) {
        FUN_00758bd0();
        FUN_007588a0(*(int *)(in_ECX + 0x1348) - (*(int *)(in_ECX + 0x1348) >> 0x1f) & 0xfffffffe,0)
        ;
        FUN_00758a70(*(int *)(in_ECX + 0x1348) - (*(int *)(in_ECX + 0x1348) >> 0x1f) & 0xfffffffe,0,
                     0);
        uVar2 = *(uint *)(in_ECX + 0x1348) & 0x80000001;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
        }
        *(uint *)(in_ECX + 0x1348) = uVar2;
      }
    }
  }
  return;
}

