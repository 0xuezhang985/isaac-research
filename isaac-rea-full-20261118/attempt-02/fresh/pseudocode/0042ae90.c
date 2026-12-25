/* Static decompiler output; not original source. Address 0x0042ae90 */

bool FUN_0042ae90(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar1 = FUN_009b9480();
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = FUN_009b9310(uVar3);
      if (((*(char *)(iVar2 + 0x173) == '\0') && (*(char *)(iVar2 + 0x20a9) == '\0')) &&
         ((*(int *)(iVar2 + 0x3bc) == 0 || (*(int *)(*(int *)(iVar2 + 0x3bc) + 0x28) != 1)))) {
        uVar4 = uVar4 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return uVar4 < 2;
}

