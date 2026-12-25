/* Static decompiler output; not original source. Address 0x007ad5a0 */

void FUN_007ad5a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  
  if (*(char *)(in_ECX + 0x20a9) == '\0') {
    iVar1 = FUN_0072fd10(param_1);
    piVar3 = (int *)(in_ECX + 0x122c);
    iVar4 = 0xf;
    do {
      if ((-1 < *piVar3) &&
         (iVar2 = *piVar3 * 0x130 + *(int *)(in_ECX + 0x1220), *(int *)(iVar2 + 0x114) == iVar1)) {
        *(undefined1 *)(iVar2 + 0x11c) = 0;
      }
      piVar3 = piVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

